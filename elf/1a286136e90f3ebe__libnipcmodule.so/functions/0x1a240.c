// 功能：ipc_get_fuel：打印油量调试日志，把油量写入 Api_VeData 并发出 m_signal_fuel 信号。
// 名称：ipc_get_fuel
// 地址：0x1a240
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_get_fuel(int) */

void __thiscall IpcModule::ipc_get_fuel(IpcModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0xcd;
  local_2c = "ipcmodule.cpp";
  local_28 = "void IpcModule::ipc_get_fuel(int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"ipc_get_fuel");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xcd);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ipc_get_fuel :");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  Api_VeData::setFuel(*(Api_VeData **)(this + 0x1c),param_1);
  m_signal_fuel(this,param_1);
  return;
}
