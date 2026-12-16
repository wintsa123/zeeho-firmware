// 功能：ipc_get_ride_eggs_info_by_setitem4：读取 setItem4 快照，把 ride_eggs_notice 字节替换为入参后回写 setItem4 并打印成功日志。
// 名称：ipc_get_ride_eggs_info_by_setitem4
// 地址：0x1efe0
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_get_ride_eggs_info_by_setitem4(int) */

void __thiscall IpcModule::ipc_get_ride_eggs_info_by_setitem4(IpcModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  QDebug aQStack_54 [4];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined2 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x1c7;
  local_34 = "ipcmodule.cpp";
  local_30 = "void IpcModule::ipc_get_ride_eggs_info_by_setitem4(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_5c,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_54,pQVar1);
  local_58 = QTime::currentTime();
  operator<<((QDebug *)&local_50,aQStack_54,(QDebug *)&local_58);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"ipc_get_ride_eggs_info_by_setitem4");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1c7);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"mcucom_tx_ride_eggs_info_by_setitem4");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug((QDebug *)&local_50);
  QDebug::~QDebug(aQStack_54);
  QDebug::~QDebug((QDebug *)&local_5c);
  get_ipc_setItem4();
  uStack_48._0_3_ = CONCAT12((char)param_1,(undefined2)uStack_48);
  ipc_set_setItem4(this,local_50,uStack_4c,uStack_48,local_44,uStack_40);
  local_3c = 1;
  uStack_38 = 0x1cb;
  local_34 = "ipcmodule.cpp";
  local_30 = "void IpcModule::ipc_get_ride_eggs_info_by_setitem4(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT] [ipcModule]:");
  QDebug::QDebug((QDebug *)&local_58,pQVar1);
  local_5c = QTime::currentTime();
  operator<<(aQStack_54,(QDebug *)&local_58,(QDebug *)&local_5c);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"ipc_get_ride_eggs_info_by_setitem4");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1cb);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ipc_set_setItem4 set ride_eggs_notice success");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_54);
  QDebug::~QDebug((QDebug *)&local_58);
  QDebug::~QDebug(aQStack_60);
  return;
}
