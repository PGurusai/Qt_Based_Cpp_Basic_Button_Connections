#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QTimer>  // <-- ADD THIS

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;


private slots:

    void on_pushButton_pressed();

    void on_pushButton_released();

    void buttonHold();  // <-- new slot

private:
    Ui::MainWindow *ui;

    QTimer *holdTimer;
};
#endif // MAINWINDOW_H
