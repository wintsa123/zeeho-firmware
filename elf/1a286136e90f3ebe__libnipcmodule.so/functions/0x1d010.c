// 功能：ipc_set_setItem2：把 _tStrInfo_SetIt2 打包成8字节，先调用 setItem2 处理逻辑，再经 mcucom_tx_setItem2 发送 MCU。
// 名称：ipc_set_setItem2
// 地址：0x1d010
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::ipc_set_setItem2(_tStrInfo_SetIt2) */

bool IpcModule::ipc_set_setItem2
               (IpcModule *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined1 *puVar1;
  byte *pbVar2;
  QDebug *pQVar3;
  undefined4 uVar4;
  bool bVar5;
  QDebug aQStack_68 [4];
  undefined4 local_64;
  QDebug aQStack_60 [4];
  QDebug aQStack_5c [4];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_58 [12];
  undefined4 local_4c;
  undefined4 uStack_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  undefined1 local_c;
  undefined1 uStack_b;
  char cStack_a;
  byte bStack_9;
  char local_8;
  byte local_7;
  byte local_6;
  char local_5;
  byte local_4;
  byte local_3;
  char local_2;

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((uint)avStack_58,(allocator *)0x8);
  bVar5 = *(int *)(param_1 + 0xc) != 0;
  if (bVar5) {
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,0);
    local_c = (undefined1)param_2;
    *puVar1 = local_c;
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,1);
    uStack_b = (undefined1)((uint)param_2 >> 8);
    bStack_9 = (byte)((uint)param_2 >> 0x18);
    *puVar1 = uStack_b;
    cStack_a = (char)((uint)param_2 >> 0x10);
    pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,2);
    local_8 = (char)param_3;
    *pbVar2 = bStack_9 & 0xf | cStack_a << 4;
    local_6 = (byte)((uint)param_3 >> 0x10);
    local_7 = (byte)((uint)param_3 >> 8);
    pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,3);
    local_5 = (char)((uint)param_3 >> 0x18);
    *pbVar2 = local_6 & 0xf | local_8 << 6 | (local_7 & 3) << 4;
    local_3 = (byte)((uint)param_4 >> 8);
    local_4 = (byte)param_4;
    pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,4);
    local_2 = (char)((uint)param_4 >> 0x10);
    *pbVar2 = local_3 & 3 | local_5 << 4 | (local_4 & 3) << 2;
    pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,5);
    *pbVar2 = param_5._1_1_ & 3 | local_2 << 4 | ((byte)param_5 & 3) << 2;
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,6);
    *puVar1 = 0;
    puVar1 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,7);
    *puVar1 = 0;
    param_1[0x19e] = (IpcModule)0x1;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_4c,(vector *)avStack_58
              );
    ipc_get_dataFromMCU_setItem2
              (param_1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_4c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_4c);
    param_1[0x19e] = (IpcModule)0x0;
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_4c,(vector *)avStack_58
              );
    MCUCOMModule::mcucom_tx_setItem2
              (uVar4,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_4c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_4c);
  }
  local_4c = 1;
  uStack_48 = 0x271;
  local_44 = "ipcmodule.cpp";
  local_40 = "bool IpcModule::ipc_set_setItem2(_tStrInfo_SetIt2)";
  local_3c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_68,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_60,pQVar3);
  local_64 = QTime::currentTime();
  operator<<(aQStack_5c,aQStack_60,&local_64);
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_5c,"ipc_set_setItem2");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x271);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"set setItem2:");
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,0);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,1);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,2);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,3);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,4);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,5);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,6);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  pbVar2 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(avStack_58,7);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(uint)*pbVar2);
  QDebug::operator<<(pQVar3,endl);
  QDebug::~QDebug(aQStack_5c);
  QDebug::~QDebug(aQStack_60);
  QDebug::~QDebug(aQStack_68);
  local_4c = 1;
  uStack_48 = 0x272;
  local_44 = "ipcmodule.cpp";
  local_40 = "bool IpcModule::ipc_set_setItem2(_tStrInfo_SetIt2)";
  local_3c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_68,"[QT] [ipcModule]:");
  QDebug::QDebug(aQStack_60,pQVar3);
  local_64 = QTime::currentTime();
  operator<<(aQStack_5c,aQStack_60,&local_64);
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_5c,"ipc_set_setItem2");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x272);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"ret");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,bVar5);
  QDebug::operator<<(pQVar3,endl);
  QDebug::~QDebug(aQStack_5c);
  QDebug::~QDebug(aQStack_60);
  QDebug::~QDebug(aQStack_68);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_58);
  return bVar5;
}
