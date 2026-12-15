// 功能：ipc_get_dataFromMCU_setItem2：解析8字节 setItem2 数据并算CRC32，更新 Api_VeData 与本对象 setItem2 状态，CRC 变化时发 m_signal_setItem2。
// 名称：ipc_get_dataFromMCU_setItem2
// 地址：0x1aed0
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_get_dataFromMCU_setItem2(std::vector<unsigned char, std::allocator<unsigned char>
   >) */

void __thiscall
IpcModule::ipc_get_dataFromMCU_setItem2
          (IpcModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  uchar *puVar1;
  QDebug *pQVar2;
  uint uVar3;
  IpcModule *pIVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  int iVar7;
  uint uVar8;
  uint uVar9;
  QDebug aQStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  QDebug aQStack_54 [4];
  undefined4 local_50;
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  uchar local_44 [16];
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar9 = 0;
  local_44[0] = '\0';
  local_44[1] = '\0';
  local_44[2] = '\0';
  local_44[3] = '\0';
  local_44[4] = '\0';
  local_44[5] = '\0';
  local_44[6] = '\0';
  local_44[7] = '\0';
  DAT_000364f4 = 0;
  while( true ) {
    uVar8 = uVar9 & 0xff;
    uVar3 = *(int *)(param_2 + 4) - (int)*(uchar **)param_2;
    if (uVar3 <= uVar8) break;
    if (uVar8 < 8) {
      puVar1 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar8);
      local_44[uVar8] = *puVar1;
    }
    uVar9 = uVar9 + 1;
  }
  DAT_000364f4 = Crc_CalculateCRC32(*(uchar **)param_2,uVar3,0,'\x01');
  if (*(Api_VeData **)(this + 0x1c) != (Api_VeData *)0x0) {
    Api_VeData::api_logic_setItem2(*(Api_VeData **)(this + 0x1c),local_44);
    iVar7 = *(int *)(this + 0x1c);
    pIVar4 = this + 0x153;
    puVar5 = (undefined4 *)(iVar7 + 0x129);
    do {
      puVar6 = puVar5 + 1;
      *(undefined4 *)pIVar4 = *puVar5;
      pIVar4 = pIVar4 + 4;
      puVar5 = puVar6;
    } while (puVar6 != (undefined4 *)(iVar7 + 0x139));
    this[0x26] = (IpcModule)0x1;
  }
  m_signal_triggermatch((uchar)this);
  if ((DAT_000364f4 != DAT_000364f0) || (this[0x19e] != (IpcModule)0x0)) {
    local_44[8] = '\x01';
    local_44[9] = '\0';
    local_44[10] = '\0';
    local_44[0xb] = '\0';
    local_44[0xc] = 0x99;
    local_44[0xd] = '\x01';
    local_44[0xe] = '\0';
    local_44[0xf] = '\0';
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem2(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_4c,pQVar2);
    local_50 = QTime::currentTime();
    operator<<(aQStack_48,aQStack_4c,(QDebug *)&local_50);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"ipc_get_dataFromMCU_setItem2");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x199);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_vehsetitem2 :sum_temp");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,DAT_000364f4);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"pre_temp");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,DAT_000364f0);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_setting_update_flag[2]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)this[0x19e]);
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_4c);
    QDebug::~QDebug(aQStack_54);
    DAT_000364f0 = DAT_000364f4;
    m_signal_setItem2(this,*(undefined4 *)(this + 0x153),*(undefined4 *)(this + 0x157),
                      *(undefined4 *)(this + 0x15b),*(undefined4 *)(this + 0x15f));
    local_44[8] = '\x01';
    local_44[9] = '\0';
    local_44[10] = '\0';
    local_44[0xb] = '\0';
    local_44[0xc] = 0x9c;
    local_44[0xd] = '\x01';
    local_44[0xe] = '\0';
    local_44[0xf] = '\0';
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem2(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_5c,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_54,pQVar2);
    local_58 = QTime::currentTime();
    operator<<((QDebug *)&local_50,aQStack_54,(QDebug *)&local_58);
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"ipc_get_dataFromMCU_setItem2");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x19c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_vehsetitem2-0:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(param_2 + 4) - *(int *)param_2);
    QByteArray::QByteArray((QByteArray *)aQStack_4c,(char *)local_44,8);
    QByteArray::toHex();
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QByteArray *)aQStack_48);
    QDebug::operator<<(pQVar2,endl);
    QByteArray::~QByteArray((QByteArray *)aQStack_48);
    QByteArray::~QByteArray((QByteArray *)aQStack_4c);
    QDebug::~QDebug((QDebug *)&local_50);
    QDebug::~QDebug(aQStack_54);
    QDebug::~QDebug((QDebug *)&local_5c);
    local_44[8] = '\x01';
    local_44[9] = '\0';
    local_44[10] = '\0';
    local_44[0xb] = '\0';
    local_44[0xc] = 0x9d;
    local_44[0xd] = '\x01';
    local_44[0xe] = '\0';
    local_44[0xf] = '\0';
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem2(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT] [ipcModule]:");
    QDebug::QDebug((QDebug *)&local_58,pQVar2);
    local_5c = QTime::currentTime();
    operator<<(aQStack_54,(QDebug *)&local_58,(QDebug *)&local_5c);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"ipc_get_dataFromMCU_setItem2");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x19d);
    QDebug::QDebug((QDebug *)&local_50,pQVar2);
    operator<<(aQStack_4c,(QDebug *)&local_50,this);
    operator<<(aQStack_48,aQStack_4c,*(undefined4 *)(this + 0x1c));
    QDebug::operator<<(aQStack_48,endl);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_4c);
    QDebug::~QDebug((QDebug *)&local_50);
    QDebug::~QDebug(aQStack_54);
    QDebug::~QDebug((QDebug *)&local_58);
    QDebug::~QDebug(aQStack_60);
    local_44[8] = '\x01';
    local_44[9] = '\0';
    local_44[10] = '\0';
    local_44[0xb] = '\0';
    local_44[0xc] = 0x9e;
    local_44[0xd] = '\x01';
    local_44[0xe] = '\0';
    local_44[0xf] = '\0';
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem2(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_4c,pQVar2);
    local_50 = QTime::currentTime();
    operator<<(aQStack_48,aQStack_4c,&local_50);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"ipc_get_dataFromMCU_setItem2");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x19e);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_vehsetitem2-1: ABS/MTC/ESS/DriMode    ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)this[0x153]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)this[0x154]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)this[0x155]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)this[0x156]);
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_4c);
    QDebug::~QDebug(aQStack_54);
    local_44[8] = '\x01';
    local_44[9] = '\0';
    local_44[10] = '\0';
    local_44[0xb] = '\0';
    local_44[0xc] = 0x9f;
    local_44[0xd] = '\x01';
    local_44[0xe] = '\0';
    local_44[0xf] = '\0';
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem2(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_4c,pQVar2);
    local_50 = QTime::currentTime();
    operator<<(aQStack_48,aQStack_4c,&local_50);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"ipc_get_dataFromMCU_setItem2");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x19f);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_vehsetitem2-2: alight/QSSh/reserve4_32");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)this[0x157]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)this[0x158]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)this[0x159]);
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_4c);
    QDebug::~QDebug(aQStack_54);
    local_44[8] = '\x01';
    local_44[9] = '\0';
    local_44[10] = '\0';
    local_44[0xb] = '\0';
    local_44[0xc] = 0xa0;
    local_44[0xd] = '\x01';
    local_44[0xe] = '\0';
    local_44[0xf] = '\0';
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem2(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_4c,pQVar2);
    local_50 = QTime::currentTime();
    operator<<(aQStack_48,aQStack_4c,&local_50);
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"ipc_get_dataFromMCU_setItem2");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a0);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_vehsetitem2-3: reserve5_76/reserve5_54");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)this[0x15a]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)this[0x15b]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)this[0x15c]);
    QDebug::operator<<(pQVar2,endl);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug(aQStack_4c);
    QDebug::~QDebug(aQStack_54);
  }
  return;
}
