// 功能：BlueToothModuleImpl：发送 BleBroadcast。
// 名称：sendBleBroadcast
// 地址：0x3c0b4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::sendBleBroadcast() */

undefined4 __thiscall BlueToothModuleImpl::sendBleBroadcast(BlueToothModuleImpl *this)

{
  BlueToothModule *pBVar1;
  int iVar2;
  QDebug *pQVar3;
  undefined4 uVar4;
  bool bVar5;
  int local_78;
  undefined4 local_74;
  undefined2 local_70;
  QDebug aQStack_6c [8];
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  char *local_50;
  char *local_4c;
  char *local_48;
  undefined2 local_44;
  undefined1 local_42;
  undefined1 local_41;
  undefined1 local_40;
  undefined4 local_3f;
  undefined4 local_3b;
  undefined4 local_37;
  undefined1 local_33;
  undefined1 local_32;
  undefined4 local_31;
  undefined2 local_2d;

  local_74 = 0;
  local_70 = 0;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00069de0 << 0x1f)) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(0x69e00,(allocator *)0x6);
    __cxa_guard_release(&DAT_00069de0);
    __aeabi_atexit(&DAT_00069e00,std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector,
                   &DAT_00069d74);
  }
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00069ddc << 0x1f)) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(0x69df4,(allocator *)0xc);
    __cxa_guard_release(&DAT_00069ddc);
    __aeabi_atexit(&DAT_00069df4,std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector,
                   &DAT_00069d74);
  }
  pBVar1 = btmodule;
  if (btmodule[0x50] == (BlueToothModule)0x0) {
    local_44 = 0x102;
    local_64 = 0;
    local_42 = 2;
    uStack_60 = 0;
    local_5c = 0;
    local_41 = 0xd;
    local_40 = 9;
    iVar2 = BTIMPL_GetLocalName(this,(char *)&local_64,0xc);
    local_58 = 1;
    if (iVar2 == 0) {
      local_54 = 0x469;
      local_50 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_4c = "BtModuleResult BlueToothModuleImpl::sendBleBroadcast()";
      local_48 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_6c,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BlueToothModuleImpl]");
      QDebug::operator<<(pQVar3,"GetLocalName success");
      QDebug::~QDebug(aQStack_6c);
      QByteArray::QByteArray((QByteArray *)&local_78,(char *)&local_64,0xc);
      iVar2 = 0;
      do {
        *(undefined1 *)(DAT_00069df4 + iVar2) =
             *(undefined1 *)(local_78 + iVar2 + *(int *)(local_78 + 0xc));
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0xc);
      local_58 = 1;
      local_54 = 0x46f;
      local_50 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_4c = "BtModuleResult BlueToothModuleImpl::sendBleBroadcast()";
      local_48 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_6c,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BlueToothModuleImpl]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x46f);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"g_btName:");
      QDebug::operator<<(pQVar3,(QByteArray *)&local_78);
      QDebug::~QDebug(aQStack_6c);
      pBVar1 = btmodule;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_58,
                 (vector *)&DAT_00069df4);
      BlueToothModule::BTGetLocalNameToOtherModule
                (pBVar1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_58);
    }
    else {
      local_54 = 0x473;
      local_50 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_4c = "BtModuleResult BlueToothModuleImpl::sendBleBroadcast()";
      local_48 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_6c,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BlueToothModuleImpl]");
      QDebug::operator<<(pQVar3,"GetLocalName error");
      QDebug::~QDebug(aQStack_6c);
      QString::toUtf8_helper((QString *)&local_78);
      iVar2 = 0;
      do {
        *(undefined1 *)(DAT_00069df4 + iVar2) =
             *(undefined1 *)(local_78 + iVar2 + *(int *)(local_78 + 0xc));
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0xc);
      local_58 = 1;
      local_54 = 0x479;
      local_50 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_4c = "BtModuleResult BlueToothModuleImpl::sendBleBroadcast()";
      local_48 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_6c,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BlueToothModuleImpl]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x479);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"qArr:");
      QDebug::operator<<(pQVar3,(QByteArray *)&local_78);
      QDebug::~QDebug(aQStack_6c);
      pBVar1 = btmodule;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_58,
                 (vector *)&DAT_00069df4);
      BlueToothModule::BTGetLocalNameToOtherModule
                (pBVar1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_58);
    }
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_58);
    QByteArray::~QByteArray((QByteArray *)&local_78);
    local_3f = local_64;
    local_3b = uStack_60;
    local_33 = 7;
    local_37 = local_5c;
    local_32 = 0xff;
    iVar2 = BTIMPL_GetLocalAddr(this,(_BTAddr *)aQStack_6c);
    if (iVar2 == 0) {
      pQVar3 = (QDebug *)&local_74;
      iVar2 = 5;
      do {
        if (iVar2 == 5) {
          *pQVar3 = (QDebug)0xc0;
        }
        else {
          *pQVar3 = aQStack_6c[iVar2];
        }
        pQVar3 = pQVar3 + 1;
        bVar5 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar5);
    }
    else {
      local_58 = 1;
      local_54 = 0x48d;
      local_50 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_4c = "BtModuleResult BlueToothModuleImpl::sendBleBroadcast()";
      local_48 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_78,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[BlueToothModuleImpl]");
      QDebug::operator<<(pQVar3,"BTIMPL_GetLocalAddr error");
      QDebug::~QDebug((QDebug *)&local_78);
    }
    local_2d = local_70;
    local_31 = local_74;
    iVar2 = (**(code **)(*spbluetooth + 0x2e0))(spbluetooth,&local_44,0x19);
    if (iVar2 == 0) {
      btmodule[0x50] = (BlueToothModule)0x1;
      iVar2 = 0;
      pQVar3 = (QDebug *)&local_74;
      do {
        *(QDebug *)(DAT_00069e00 + iVar2) = *pQVar3;
        pBVar1 = btmodule;
        iVar2 = iVar2 + 1;
        pQVar3 = pQVar3 + 1;
      } while (iVar2 != 6);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_58,
                 (vector *)&DAT_00069e00);
      BlueToothModule::BleGattAddressInfoOtherModule
                (pBVar1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_58);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_58);
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    if (DAT_00069e0c < 10) {
      DAT_00069e0c = DAT_00069e0c + 1;
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_44,
                 (vector *)&DAT_00069e00);
      BlueToothModule::BleGattAddressInfoOtherModule
                (pBVar1,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_44);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_44);
    }
    else {
      DAT_00069e0c = 0x14;
      QTimer::stop();
    }
    uVar4 = 0;
  }
  return uVar4;
}
