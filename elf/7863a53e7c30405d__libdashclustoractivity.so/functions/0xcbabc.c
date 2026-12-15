// 功能：DashTheme01：更新 PhoneConnected。
// 名称：updatePhoneConnected
// 地址：0xcbabc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updatePhoneConnected() */

void __thiscall DashTheme01::updatePhoneConnected(DashTheme01 *this)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x32b;
  local_2c = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_28 = "virtual void DashTheme01::updatePhoneConnected()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_3c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_38);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x32b);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updatePhoneConnected");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|DashTheme01::updatePhoneConnected");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_38);
  QString::~QString(aQStack_3c);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  BaseTheme::updatePhoneConnected((BaseTheme *)this);
  this[0x721] = (DashTheme01)0x1;
  *(undefined4 *)(this + 0x74c) = 1;
  if (*(int *)(this + 0x6f4) - 1U < 2) {
    showCurrentToolbarContent(this,*(int *)(this + 0x6f4));
  }
  return;
}
