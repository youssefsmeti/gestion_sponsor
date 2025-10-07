/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.7.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QProgressBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *label_24;
    QDateEdit *dateEdit_5;
    QComboBox *comboBox_3;
    QLabel *label_32;
    QPushButton *pushButton_22;
    QLineEdit *lineEdit_20;
    QGroupBox *groupBox_6;
    QTableWidget *tableWidget_2;
    QPushButton *pushButton_24;
    QPushButton *pushButton_25;
    QPushButton *pushButton_26;
    QRadioButton *radioButton_9;
    QComboBox *comboBox_2;
    QLabel *label_49;
    QLineEdit *lineEdit_19;
    QLineEdit *lineEdit_22;
    QLabel *label_23;
    QRadioButton *radioButton_7;
    QLabel *label_31;
    QDateEdit *dateEdit_6;
    QLineEdit *lineEdit_21;
    QLabel *label_29;
    QPushButton *pushButton_27;
    QLabel *label_30;
    QRadioButton *radioButton_8;
    QPushButton *pushButton_21;
    QPushButton *pushButton_23;
    QLabel *label;
    QGroupBox *groupBox;
    QLabel *label_2;
    QComboBox *comboBox;
    QLabel *label_3;
    QComboBox *comboBox_4;
    QProgressBar *progressBar;
    QLabel *label_4;
    QLabel *label_5;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1299, 791);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        label_24 = new QLabel(centralwidget);
        label_24->setObjectName("label_24");
        label_24->setGeometry(QRect(120, 90, 141, 20));
        dateEdit_5 = new QDateEdit(centralwidget);
        dateEdit_5->setObjectName("dateEdit_5");
        dateEdit_5->setGeometry(QRect(320, 140, 110, 26));
        dateEdit_5->setStyleSheet(QString::fromUtf8("font-size: 14px; font-weight: bold; color: #A5D6A7;"));
        comboBox_3 = new QComboBox(centralwidget);
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->setObjectName("comboBox_3");
        comboBox_3->setGeometry(QRect(320, 250, 111, 28));
        label_32 = new QLabel(centralwidget);
        label_32->setObjectName("label_32");
        label_32->setGeometry(QRect(120, 320, 111, 20));
        pushButton_22 = new QPushButton(centralwidget);
        pushButton_22->setObjectName("pushButton_22");
        pushButton_22->setGeometry(QRect(550, 70, 101, 29));
        lineEdit_20 = new QLineEdit(centralwidget);
        lineEdit_20->setObjectName("lineEdit_20");
        lineEdit_20->setGeometry(QRect(320, 90, 113, 21));
        groupBox_6 = new QGroupBox(centralwidget);
        groupBox_6->setObjectName("groupBox_6");
        groupBox_6->setGeometry(QRect(530, 110, 361, 301));
        tableWidget_2 = new QTableWidget(groupBox_6);
        if (tableWidget_2->columnCount() < 2)
            tableWidget_2->setColumnCount(2);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidget_2->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        tableWidget_2->setObjectName("tableWidget_2");
        tableWidget_2->setGeometry(QRect(50, 30, 251, 221));
        pushButton_24 = new QPushButton(groupBox_6);
        pushButton_24->setObjectName("pushButton_24");
        pushButton_24->setGeometry(QRect(20, 260, 91, 29));
        pushButton_25 = new QPushButton(groupBox_6);
        pushButton_25->setObjectName("pushButton_25");
        pushButton_25->setGeometry(QRect(130, 260, 90, 29));
        pushButton_26 = new QPushButton(groupBox_6);
        pushButton_26->setObjectName("pushButton_26");
        pushButton_26->setGeometry(QRect(230, 260, 101, 29));
        radioButton_9 = new QRadioButton(centralwidget);
        radioButton_9->setObjectName("radioButton_9");
        radioButton_9->setGeometry(QRect(320, 370, 131, 24));
        radioButton_9->setStyleSheet(QString::fromUtf8("font-size: 14px; font-weight: bold; color: #A5D6A7;"));
        comboBox_2 = new QComboBox(centralwidget);
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->setObjectName("comboBox_2");
        comboBox_2->setGeometry(QRect(320, 190, 111, 28));
        label_49 = new QLabel(centralwidget);
        label_49->setObjectName("label_49");
        label_49->setGeometry(QRect(120, 430, 101, 20));
        lineEdit_19 = new QLineEdit(centralwidget);
        lineEdit_19->setObjectName("lineEdit_19");
        lineEdit_19->setGeometry(QRect(320, 40, 113, 21));
        lineEdit_22 = new QLineEdit(centralwidget);
        lineEdit_22->setObjectName("lineEdit_22");
        lineEdit_22->setGeometry(QRect(670, 70, 161, 28));
        label_23 = new QLabel(centralwidget);
        label_23->setObjectName("label_23");
        label_23->setGeometry(QRect(120, 40, 141, 20));
        radioButton_7 = new QRadioButton(centralwidget);
        radioButton_7->setObjectName("radioButton_7");
        radioButton_7->setGeometry(QRect(320, 310, 101, 24));
        radioButton_7->setStyleSheet(QString::fromUtf8("font-size: 14px; font-weight: bold; color: #A5D6A7;\n"
""));
        label_31 = new QLabel(centralwidget);
        label_31->setObjectName("label_31");
        label_31->setGeometry(QRect(120, 260, 101, 20));
        dateEdit_6 = new QDateEdit(centralwidget);
        dateEdit_6->setObjectName("dateEdit_6");
        dateEdit_6->setGeometry(QRect(320, 420, 110, 29));
        lineEdit_21 = new QLineEdit(centralwidget);
        lineEdit_21->setObjectName("lineEdit_21");
        lineEdit_21->setGeometry(QRect(670, 30, 161, 28));
        label_29 = new QLabel(centralwidget);
        label_29->setObjectName("label_29");
        label_29->setGeometry(QRect(120, 140, 141, 20));
        pushButton_27 = new QPushButton(centralwidget);
        pushButton_27->setObjectName("pushButton_27");
        pushButton_27->setGeometry(QRect(560, 450, 111, 29));
        label_30 = new QLabel(centralwidget);
        label_30->setObjectName("label_30");
        label_30->setGeometry(QRect(120, 190, 111, 20));
        radioButton_8 = new QRadioButton(centralwidget);
        radioButton_8->setObjectName("radioButton_8");
        radioButton_8->setGeometry(QRect(320, 340, 161, 24));
        radioButton_8->setStyleSheet(QString::fromUtf8("font-size: 14px; font-weight: bold; color: #A5D6A7;"));
        pushButton_21 = new QPushButton(centralwidget);
        pushButton_21->setObjectName("pushButton_21");
        pushButton_21->setGeometry(QRect(180, 490, 171, 29));
        pushButton_23 = new QPushButton(centralwidget);
        pushButton_23->setObjectName("pushButton_23");
        pushButton_23->setGeometry(QRect(550, 30, 101, 29));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(640, 370, 381, 441));
        label->setPixmap(QPixmap(QString::fromUtf8("../../../../Downloads/s.png")));
        label->setScaledContents(true);
        groupBox = new QGroupBox(centralwidget);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(940, 90, 291, 291));
        label_2 = new QLabel(groupBox);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(10, 100, 131, 20));
        comboBox = new QComboBox(groupBox);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");
        comboBox->setGeometry(QRect(160, 100, 82, 28));
        label_3 = new QLabel(groupBox);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(20, 60, 111, 20));
        comboBox_4 = new QComboBox(groupBox);
        comboBox_4->addItem(QString());
        comboBox_4->addItem(QString());
        comboBox_4->addItem(QString());
        comboBox_4->addItem(QString());
        comboBox_4->addItem(QString());
        comboBox_4->setObjectName("comboBox_4");
        comboBox_4->setGeometry(QRect(160, 60, 82, 28));
        progressBar = new QProgressBar(groupBox);
        progressBar->setObjectName("progressBar");
        progressBar->setGeometry(QRect(20, 160, 231, 23));
        progressBar->setValue(24);
        label_4 = new QLabel(groupBox);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(20, 210, 191, 20));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(700, 370, 241, 381));
        label_5->setPixmap(QPixmap(QString::fromUtf8("images/s.png")));
        label_5->setScaledContents(true);
        MainWindow->setCentralWidget(centralwidget);
        label_5->raise();
        label->raise();
        label_24->raise();
        dateEdit_5->raise();
        comboBox_3->raise();
        label_32->raise();
        pushButton_22->raise();
        lineEdit_20->raise();
        groupBox_6->raise();
        radioButton_9->raise();
        comboBox_2->raise();
        label_49->raise();
        lineEdit_19->raise();
        lineEdit_22->raise();
        label_23->raise();
        radioButton_7->raise();
        label_31->raise();
        dateEdit_6->raise();
        lineEdit_21->raise();
        label_29->raise();
        pushButton_27->raise();
        label_30->raise();
        radioButton_8->raise();
        pushButton_21->raise();
        pushButton_23->raise();
        groupBox->raise();
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label_24->setText(QCoreApplication::translate("MainWindow", "Adresse Mail : ", nullptr));
        comboBox_3->setItemText(0, QCoreApplication::translate("MainWindow", "----------", nullptr));
        comboBox_3->setItemText(1, QCoreApplication::translate("MainWindow", "Service Normal", nullptr));
        comboBox_3->setItemText(2, QCoreApplication::translate("MainWindow", "Service PRO", nullptr));
        comboBox_3->setItemText(3, QCoreApplication::translate("MainWindow", "Service VIP", nullptr));

        label_32->setText(QCoreApplication::translate("MainWindow", "Type Sponsor: ", nullptr));
        pushButton_22->setText(QCoreApplication::translate("MainWindow", "Tri", nullptr));
        groupBox_6->setTitle(QCoreApplication::translate("MainWindow", "Affiche Sp", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidget_2->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "Nom Sp:", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget_2->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "Type Sp:", nullptr));
        pushButton_24->setText(QCoreApplication::translate("MainWindow", "Afficher", nullptr));
        pushButton_25->setText(QCoreApplication::translate("MainWindow", "Modifer", nullptr));
        pushButton_26->setText(QCoreApplication::translate("MainWindow", "Supprimer", nullptr));
        radioButton_9->setText(QCoreApplication::translate("MainWindow", "Particulier", nullptr));
        comboBox_2->setItemText(0, QCoreApplication::translate("MainWindow", "---------", nullptr));
        comboBox_2->setItemText(1, QCoreApplication::translate("MainWindow", "1 Ans", nullptr));
        comboBox_2->setItemText(2, QCoreApplication::translate("MainWindow", "2 Ans", nullptr));
        comboBox_2->setItemText(3, QCoreApplication::translate("MainWindow", "3 Ans", nullptr));

        label_49->setText(QCoreApplication::translate("MainWindow", "Date Sponsor:", nullptr));
        label_23->setText(QCoreApplication::translate("MainWindow", "Nom  Sponsor : ", nullptr));
        radioButton_7->setText(QCoreApplication::translate("MainWindow", "Entreprise ", nullptr));
        label_31->setText(QCoreApplication::translate("MainWindow", "Services : ", nullptr));
        label_29->setText(QCoreApplication::translate("MainWindow", "Date d Embauche : ", nullptr));
        pushButton_27->setText(QCoreApplication::translate("MainWindow", "Statu", nullptr));
        label_30->setText(QCoreApplication::translate("MainWindow", "Duree Contrat : ", nullptr));
        radioButton_8->setText(QCoreApplication::translate("MainWindow", "Auto-entrepreneur", nullptr));
        pushButton_21->setText(QCoreApplication::translate("MainWindow", "Ajouter Sponsor", nullptr));
        pushButton_23->setText(QCoreApplication::translate("MainWindow", "Recherche", nullptr));
        label->setText(QString());
        groupBox->setTitle(QCoreApplication::translate("MainWindow", "Programme de fid\303\251lit\303\251 \360\237\221\221", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Niveau de fid\303\251lit\303\251 :", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("MainWindow", "----------", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("MainWindow", "bronze  \360\237\245\211 ", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("MainWindow", "Argent  \360\237\245\210", nullptr));
        comboBox->setItemText(3, QCoreApplication::translate("MainWindow", "Or          \360\237\245\207", nullptr));
        comboBox->setItemText(4, QCoreApplication::translate("MainWindow", "Platine   \360\237\222\216", nullptr));

        label_3->setText(QCoreApplication::translate("MainWindow", "Montont de Sp :", nullptr));
        comboBox_4->setItemText(0, QCoreApplication::translate("MainWindow", "----------", nullptr));
        comboBox_4->setItemText(1, QCoreApplication::translate("MainWindow", "< 1000 DT", nullptr));
        comboBox_4->setItemText(2, QCoreApplication::translate("MainWindow", "1000\342\200\2233000 DT", nullptr));
        comboBox_4->setItemText(3, QCoreApplication::translate("MainWindow", "3000\342\200\2237000 DT", nullptr));
        comboBox_4->setItemText(4, QCoreApplication::translate("MainWindow", ">7000 DT", nullptr));

        label_4->setText(QCoreApplication::translate("MainWindow", "point de fidelit\303\251  : X / 1000", nullptr));
        label_5->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
