#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_pushButton_3_clicked();

    void on_btnSubmit_clicked();

    void on_btnReset_clicked();

    void on_comboBox_currentIndexChanged(int index);

    void on_btnExport_clicked();

    void on_comboLang_currentIndexChanged(int index);

private:
    Ui::MainWindow *ui;
    void updateLanguage(int index);
};
#endif // MAINWINDOW_H
