// 功能：DashTheme01::slot_MoudleConnect：模块状态变化回调，打印模块名与状态；当模块名为 easyconnect 且状态值为 2 时调用 ConnectEcModule，模块名为 ota 且状态值为 2 时调用 ConnectOtaSignal。
// 名称：slot_MoudleConnect
// 地址：0xc0074
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::slot_MoudleConnect(QString, spappframework::ModuleManager::ModuleState) */

void __thiscall DashTheme01::slot_MoudleConnect(DashTheme01 *this,QString *param_2,int param_3)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 in_stack_ffffff88;
  undefined2 uVar3;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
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

  uVar3 = (undefined2)((uint)in_stack_ffffff88 >> 0x10);
  local_3c = 1;
  uStack_38 = 0x136;
  local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_30 =
  "void DashTheme01::slot_MoudleConnect(QString, spappframework::ModuleManager::ModuleState)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x136);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MoudleConnect");
  QString::QString(aQStack_48,"===|DashTheme01::slot_MoudleConnect: name:%1, state:%2");
  QString::arg(aQStack_44,aQStack_48,param_2,0,CONCAT22(uVar3,0x20));
  QString::arg(aQStack_40,aQStack_44,param_3,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  iVar2 = QString::operator==(param_2,"easyconnect");
  if ((iVar2 != 0) && (param_3 == 2)) {
    ConnectEcModule(this);
  }
  iVar2 = QString::operator==(param_2,"ota");
  if ((iVar2 != 0) && (param_3 == 2)) {
    ConnectOtaSignal(this);
  }
  return;
}
