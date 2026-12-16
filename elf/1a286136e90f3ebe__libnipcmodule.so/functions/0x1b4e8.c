// 功能：ipc_get_dataFromMCU_setItem3：解析变长 setItem3 数据并算CRC32，更新 Api_VeData 与本对象缓存，CRC 变化时发 m_signal_setItem3。
// 名称：ipc_get_dataFromMCU_setItem3
// 地址：0x1b4e8
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_get_dataFromMCU_setItem3(std::vector<unsigned char, std::allocator<unsigned char>
   >) */

void __thiscall
IpcModule::ipc_get_dataFromMCU_setItem3
          (IpcModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  int iVar1;
  uchar *puVar2;
  QDebug *pQVar3;
  uint uVar4;
  IpcModule *pIVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  byte bVar10;
  int iVar11;
  uint uVar12;
  undefined4 auStack_58 [2];
  uchar auStack_50 [4];
  QDebug aQStack_4c [4];
  undefined4 local_48;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar7 = *(int *)param_2;
  iVar11 = *(int *)(param_2 + 4);
  iVar1 = -((iVar11 - iVar7) + 7U & 0xfffffff8);
  auStack_50[iVar1] = '\0';
  puVar2 = auStack_50 + iVar1 + 1;
  for (iVar7 = (iVar11 - iVar7) + -2; -1 < iVar7; iVar7 = iVar7 + -1) {
    *puVar2 = '\0';
    puVar2 = puVar2 + 1;
  }
  DAT_000364fc = 0;
  bVar10 = 0;
  while( true ) {
    uVar12 = (uint)bVar10;
    bVar10 = bVar10 + 1;
    uVar4 = *(int *)(param_2 + 4) - (int)*(uchar **)param_2;
    if (uVar4 <= uVar12) break;
    puVar2 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar12);
    (auStack_50 + iVar1)[uVar12] = *puVar2;
  }
  DAT_000364fc = Crc_CalculateCRC32(*(uchar **)param_2,uVar4,0,'\x01');
  if (*(Api_VeData **)(this + 0x1c) != (Api_VeData *)0x0) {
    Api_VeData::api_logic_setItem3(*(Api_VeData **)(this + 0x1c),auStack_50 + iVar1);
    iVar7 = *(int *)(this + 0x1c);
    pIVar5 = this + 0x163;
    puVar8 = (undefined4 *)(iVar7 + 0x139);
    do {
      puVar9 = puVar8 + 1;
      *(undefined4 *)pIVar5 = *puVar8;
      pIVar5 = pIVar5 + 4;
      puVar8 = puVar9;
    } while (puVar9 != (undefined4 *)(iVar7 + 0x14d));
    this[0x27] = (IpcModule)0x1;
  }
  if ((DAT_000364fc != DAT_000364f8) || (this[0x19f] != (IpcModule)0x0)) {
    local_3c = 1;
    uStack_38 = 0x1b7;
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem3(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_44,pQVar3);
    local_48 = QTime::currentTime();
    operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"ipc_get_dataFromMCU_setItem3");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1b7);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"m_vehsetitem3 :sum_temp");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,DAT_000364fc);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"pre_temp");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,DAT_000364f8);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"m_setting_update_flag[3]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x19f]);
    QDebug::operator<<(pQVar3,endl);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
    uVar6 = *(undefined4 *)(this + 0x173);
    DAT_000364f8 = DAT_000364fc;
    *(undefined4 *)((int)auStack_58 + iVar1) = *(undefined4 *)(this + 0x16f);
    *(undefined4 *)((int)auStack_58 + iVar1 + 4) = uVar6;
    m_signal_setItem3(this,*(undefined4 *)(this + 0x163),*(undefined4 *)(this + 0x167),
                      *(undefined4 *)(this + 0x16b));
    local_3c = 1;
    uStack_38 = 0x1ba;
    local_34 = "ipcmodule.cpp";
    local_30 = "void IpcModule::ipc_get_dataFromMCU_setItem3(std::vector<unsigned char>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_44,pQVar3);
    local_48 = QTime::currentTime();
    operator<<(aQStack_40,aQStack_44,&local_48);
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"ipc_get_dataFromMCU_setItem3");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x1ba);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"m_vehsetitem3-1:    ");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x163]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x164]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x165]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x166]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x167]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x168]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x169]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x16a]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x16b]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x16c]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x16d]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x16e]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x16f]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x170]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x171]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x172]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x173]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x174]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x175]);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)(byte)this[0x176]);
    QDebug::operator<<(pQVar3,endl);
    QDebug::~QDebug(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    QDebug::~QDebug(aQStack_4c);
  }
  return;
}
