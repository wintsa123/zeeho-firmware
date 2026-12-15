// 功能：BaseWidget：检查 WarnView。
// 名称：checkWarnView
// 地址：0x108be0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::checkWarnView() */

void __thiscall BaseWidget::checkWarnView(BaseWidget *this)

{
  QDebug *pQVar1;
  bool bVar2;
  QDebug aQStack_60 [4];
  QDateTime aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x10c9;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::checkWarnView()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x10c9);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"checkWarnView");
  QString::QString(aQStack_50,"===|checkWarnView: %1;%2;%3;%4");
  QString::arg(aQStack_4c,aQStack_50,*(undefined4 *)(this + 0xd8),0,10,0x20);
  QString::arg(aQStack_48,aQStack_4c,*(undefined4 *)(this + 0xd4),0,10,0x20);
  QString::arg(aQStack_44,aQStack_48,*(undefined4 *)(this + 0xdc),0,10,0x20);
  QString::arg(aQStack_40,aQStack_44,*(undefined4 *)(this + 0xe0),0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_58);
  QDateTime::~QDateTime(aQStack_5c);
  QDebug::~QDebug(aQStack_60);
  if ((((*(int *)(this + 0xd8) != 0) || (*(int *)(this + 0xd4) != 0)) ||
      (*(int *)(this + 0xdc) != 0)) || (bVar2 = false, *(int *)(this + 0xe0) != 0)) {
    bVar2 = true;
  }
  BaseDialog::showWarnView(*(BaseDialog **)(this + 0x48),bVar2);
  return;
}
