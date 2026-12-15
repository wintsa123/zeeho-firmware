// 功能：ipc_get_update_cfgword_carsubtype：打印车型子类型，调用 api_logic_carsubtypefun 并置配置字更新标志。
// 名称：ipc_get_update_cfgword_carsubtype
// 地址：0x1a5bc
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_get_update_cfgword_carsubtype(int) */

void __thiscall IpcModule::ipc_get_update_cfgword_carsubtype(IpcModule *this,int param_1)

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
  uStack_30 = 0x13c;
  local_2c = "ipcmodule.cpp";
  local_28 = "void IpcModule::ipc_get_update_cfgword_carsubtype(int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"ipc_get_update_cfgword_carsubtype");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x13c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ipc_get_update_cfgword_carsubtype cardSubType");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  if (*(Api_VeData **)(this + 0x1c) != (Api_VeData *)0x0) {
    Api_VeData::api_logic_carsubtypefun(*(Api_VeData **)(this + 0x1c),param_1);
    this[0x24] = (IpcModule)0x1;
  }
  return;
}
