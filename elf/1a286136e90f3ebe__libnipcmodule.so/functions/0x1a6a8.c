// 功能：ipc_get_update_cfgword_tbox_config_list：按位拆分 TBOX 配置字节写入 this+0x194..0x197，并调用 api_logic_tbox_config_list。
// 名称：ipc_get_update_cfgword_tbox_config_list
// 地址：0x1a6a8
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_get_update_cfgword_tbox_config_list(std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall
IpcModule::ipc_get_update_cfgword_tbox_config_list
          (IpcModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  QDebug *pQVar1;
  byte *pbVar2;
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
  uStack_30 = 0x146;
  local_2c = "ipcmodule.cpp";
  local_28 = "void IpcModule::ipc_get_update_cfgword_tbox_config_list(std::vector<unsigned char>)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"ipc_get_update_cfgword_tbox_config_list");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x146);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ipc_get_update_cfgword_tbox_config_list");
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  if (*(int *)(this + 0x1c) != 0) {
    pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
    this[0x194] = SUB41((int)(uint)*pbVar2 >> 6,0);
    pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
    this[0x195] = SUB41((*pbVar2 & 0x3f) >> 4,0);
    pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
    this[0x196] = (IpcModule)(*pbVar2 & 0xf);
    pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1);
    this[0x197] = SUB41((int)(uint)*pbVar2 >> 6,0);
    Api_VeData::api_logic_tbox_config_list
              (*(undefined4 *)(this + 0x1c),*(undefined4 *)(this + 0x194),
               *(undefined4 *)(this + 0x198));
  }
  return;
}
