// 功能：MCU 通信 mcucom_ATE_Resp_btVersion960（版本） 中可见提交字节型车辆属性。
// 名称：mcucom_ATE_Resp_btVersion960
// 地址：0x4c294
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ATE_Resp_btVersion960(QString) */

void __thiscall MCUCOMModule::mcucom_ATE_Resp_btVersion960(MCUCOMModule *this,QString *param_2)

{
  byte *pbVar1;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xf64;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::mcucom_ATE_Resp_btVersion960(QString)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xf64);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BT960Version:");
  QDebug::operator<<(pQVar2,param_2);
  QDebug::~QDebug(aQStack_30);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00099954 << 0x1f)) && (iVar3 = __cxa_guard_acquire(), iVar3 != 0)) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(0x99b08,(allocator *)0x20);
    __cxa_guard_release(&DAT_00099954);
    __aeabi_atexit(&DAT_00099b08,std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector,
                   &DAT_0009983c);
  }
  QString::toUtf8_helper((QString *)&local_34);
  iVar3 = 0;
  do {
    pbVar1 = DAT_00099b08;
    iVar4 = *(int *)(local_34 + 4);
    if (iVar4 < iVar3) {
      DAT_00099b08[iVar3] = 0;
      uVar5 = local_34;
    }
    else {
      uVar5 = (uint)*(byte *)(local_34 + iVar3 + *(int *)(local_34 + 0xc));
    }
    if (iVar3 <= iVar4) {
      pbVar1[iVar3] = (byte)uVar5;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x20);
  iVar3 = *(int *)(this + 0x101538);
  if (iVar3 != 0) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_2c,
               (vector *)&DAT_00099b08);
    CfcpControl::setBytesVehiclePropValue
              (iVar3,0x21709502,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_2c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_2c);
    local_2c = 1;
    uStack_28 = 0xf7a;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_ATE_Resp_btVersion960(QString)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set_btDeviceVersion=");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)*DAT_00099b08);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)DAT_00099b08[1]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)DAT_00099b08[2]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)DAT_00099b08[3]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)DAT_00099b08[4]);
    QDebug::operator<<(pQVar2,(uint)DAT_00099b08[5]);
    QDebug::~QDebug(aQStack_30);
  }
  QByteArray::~QByteArray((QByteArray *)&local_34);
  return;
}
