#include "mainwindow.h"
#include "ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    holdTimer = new QTimer(this);

    holdTimer->setSingleShot(true);

    connect(holdTimer,SIGNAL(timeout()),this,SLOT(buttonHold()));
    //connect(ui->pushButton,SIGNAL(clicked()),this,SLOT(on_pushButton_clicked()));
    connect(ui->pushButton,SIGNAL(pressed()),this,SLOT(on_pushButton_pressed()));
    connect(ui->pushButton,SIGNAL(released()),this,SLOT(on_pushButton_released()));
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_pressed()
{
    ui->label->setText("Button Clicked");

    holdTimer->start(5000);
}


void MainWindow::on_pushButton_released()
{
    holdTimer->stop();
    ui->label->setText("Button Released");
}

void MainWindow::buttonHold()
{
    ui->label->setText("Button Pressed");
}


