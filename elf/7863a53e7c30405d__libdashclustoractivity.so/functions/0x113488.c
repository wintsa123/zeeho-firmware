// 功能：GeneralDialog：设置 DialogBackground。
// 名称：setDialogBackground
// 地址：0x113488
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::setDialogBackground(QRect const&, QString const&, QColor const&, bool) */

void __thiscall
GeneralDialog::setDialogBackground
          (GeneralDialog *this,QRect *param_1,QString *param_2,QColor *param_3,bool param_4)

{
  QDebug *pQVar1;
  undefined *local_48;
  QString aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_40 = 1;
  uStack_3c = 0x19;
  local_38 = "../../../baseview/dashdialog/generaldialog.cpp";
  local_34 =
  "void GeneralDialog::setDialogBackground(const QRect&, const QString&, const QColor&, bool)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[GeneralDialog]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x19);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setDialogBackground");
  QColor::name();
  QDebug::operator<<(pQVar1,aQStack_44);
  QString::~QString(aQStack_44);
  QDebug::~QDebug((QDebug *)&local_48);
  this[0xb0] = (GeneralDialog)0x1;
  QWidget::setGeometry((QRect *)this);
  QPixmap::QPixmap((QPixmap *)&local_40,param_2,0);
  QLabel::setPixmap((QPixmap *)this);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  local_48 = &DAT_0019b04c;
  QColor::name();
  QString::arg((QPixmap *)&local_40,(QDebug *)&local_48,aQStack_44,0,0x20);
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)&local_40);
  QString::~QString(aQStack_44);
  QString::~QString((QString *)&local_48);
  if (param_4) {
    QWidget::show();
  }
  else {
    QWidget::hide();
  }
  return;
}
