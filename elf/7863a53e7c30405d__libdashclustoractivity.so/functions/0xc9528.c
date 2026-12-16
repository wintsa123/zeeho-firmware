// 功能：DashTheme01：更新 CallLog。
// 名称：updateCallLog
// 地址：0xc9528
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::updateCallLog(int) */

void __thiscall DashTheme01::updateCallLog(DashTheme01 *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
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
  uStack_38 = 0x381;
  local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_30 = "virtual void DashTheme01::updateCallLog(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x381);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateCallLog");
  QString::QString(aQStack_44,"===|updateCallLog: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  *(int *)(this + 0x724) = param_1;
  if (*(int *)(this + 0x6f4) == 1) {
    showCurrentToolbarContent(this,1);
  }
  return;
}
