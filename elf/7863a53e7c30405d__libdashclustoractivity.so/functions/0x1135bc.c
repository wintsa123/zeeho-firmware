// 功能：GeneralDialog：设置 DialogIcon。
// 名称：setDialogIcon
// 地址：0x1135bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::setDialogIcon(QRect const&, QString const&, bool) */

void __thiscall
GeneralDialog::setDialogIcon(GeneralDialog *this,QRect *param_1,QString *param_2,bool param_3)

{
  QDebug *pQVar1;
  QWidget *pQVar2;
  QDebug aQStack_3c [4];
  undefined *local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = (undefined *)0x1;
  uStack_34 = 0x34;
  local_30 = "../../../baseview/dashdialog/generaldialog.cpp";
  local_2c = "void GeneralDialog::setDialogIcon(const QRect&, const QString&, bool)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[GeneralDialog]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x34);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setDialogIcon");
  QDebug::operator<<(pQVar1,param_2);
  pQVar2 = (QWidget *)(this + 0x20);
  QDebug::~QDebug(aQStack_3c);
  this[0xb1] = (GeneralDialog)0x1;
  QWidget::setParent(pQVar2);
  QWidget::setGeometry((QRect *)pQVar2);
  local_38 = &DAT_0019affc;
  QWidget::setStyleSheet((QString *)pQVar2);
  QString::~QString((QString *)&local_38);
  QPixmap::QPixmap((QPixmap *)&local_38,param_2,0);
  QLabel::setPixmap((QPixmap *)pQVar2);
  QPixmap::~QPixmap((QPixmap *)&local_38);
  if (param_3) {
    QWidget::show();
  }
  else {
    QWidget::hide();
  }
  return;
}
