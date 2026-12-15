// 功能：ipc_get_dataFromMCU_cfg：把收到的配置字节逐字节拷入16字节缓冲区并打印，调用 api_logic_cfgwordfun 更新并置标志、发 m_signal_get_keyword。
// 名称：ipc_get_dataFromMCU_cfg
// 地址：0x1a32c
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_get_dataFromMCU_cfg(std::vector<unsigned char, std::allocator<unsigned char> >) */

void __thiscall
IpcModule::ipc_get_dataFromMCU_cfg
          (IpcModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  QDebug *pQVar1;
  byte *pbVar2;
  QTextStream *pQVar3;
  uint uVar4;
  uint local_84;
  QDebug aQStack_64 [4];
  undefined4 local_60;
  undefined4 local_5c;
  QDebug aQStack_58 [4];
  QDebug aQStack_54 [4];
  QDebug aQStack_50 [4];
  byte local_4c [24];
  char *local_34;
  char *local_30;
  char *local_2c;

  local_4c[0] = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  local_4c[3] = 0;
  local_4c[0x10] = 1;
  local_4c[0x11] = 0;
  local_4c[0x12] = 0;
  local_4c[0x13] = 0;
  local_4c[0x14] = 0x23;
  local_4c[0x15] = 1;
  local_4c[0x16] = 0;
  local_4c[0x17] = 0;
  local_34 = "ipcmodule.cpp";
  local_4c[4] = 0;
  local_4c[5] = 0;
  local_4c[6] = 0;
  local_4c[7] = 0;
  local_30 = "void IpcModule::ipc_get_dataFromMCU_cfg(std::vector<unsigned char>)";
  local_4c[8] = 0;
  local_4c[9] = 0;
  local_4c[10] = 0;
  local_4c[0xb] = 0;
  local_4c[0xc] = 0;
  local_4c[0xd] = 0;
  local_4c[0xe] = 0;
  local_4c[0xf] = 0;
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_64,"[QT] [ipcModule]:");
  QDebug::QDebug((QDebug *)&local_5c,pQVar1);
  local_60 = QTime::currentTime();
  operator<<(aQStack_58,(QDebug *)&local_5c,(QDebug *)&local_60);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"ipc_get_dataFromMCU_cfg");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x123);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"p_cfg");
  QTextStream::operator<<(*(QTextStream **)pQVar1,(void *)0x0);
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  QDebug::QDebug(aQStack_54,pQVar1);
  operator<<(aQStack_50,aQStack_54,*(undefined4 *)(this + 0x1c));
  QDebug::operator<<(aQStack_50,endl);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  QDebug::~QDebug((QDebug *)&local_5c);
  QDebug::~QDebug(aQStack_64);
  for (local_84 = 0; uVar4 = local_84 & 0xff,
      uVar4 < (uint)(*(int *)(param_2 + 4) - *(int *)param_2); local_84 = local_84 + 1) {
    if (uVar4 < 0x10) {
      pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar4);
      local_4c[uVar4] = *pbVar2;
      local_4c[0x10] = 1;
      local_4c[0x11] = 0;
      local_4c[0x12] = 0;
      local_4c[0x13] = 0;
      local_4c[0x14] = 0x2a;
      local_4c[0x15] = 1;
      local_4c[0x16] = 0;
      local_4c[0x17] = 0;
      local_34 = "ipcmodule.cpp";
      local_30 = "void IpcModule::ipc_get_dataFromMCU_cfg(std::vector<unsigned char>)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_60,"[QT] [ipcModule]:");
      QDebug::QDebug(aQStack_58,pQVar1);
      local_5c = QTime::currentTime();
      operator<<(aQStack_54,aQStack_58,(QDebug *)&local_5c);
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"ipc_get_dataFromMCU_cfg");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x12a);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"i, temp, v_byte");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar4);
      QString::number((int)aQStack_50,(uint)local_4c[uVar4]);
      pQVar3 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar1,'\"');
      pQVar3 = (QTextStream *)QTextStream::operator<<(pQVar3,(QString *)aQStack_50);
      QTextStream::operator<<(pQVar3,'\"');
      pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
      pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar4);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*pbVar2);
      QDebug::operator<<(pQVar1,endl);
      QString::~QString((QString *)aQStack_50);
      QDebug::~QDebug(aQStack_54);
      QDebug::~QDebug(aQStack_58);
      QDebug::~QDebug((QDebug *)&local_60);
    }
  }
  if (*(Api_VeData **)(this + 0x1c) != (Api_VeData *)0x0) {
    Api_VeData::api_logic_cfgwordfun(*(Api_VeData **)(this + 0x1c),local_4c);
    this[0x24] = (IpcModule)0x1;
  }
  this[0x10] = (IpcModule)0x1;
  m_signal_get_keyword(this);
  return;
}
