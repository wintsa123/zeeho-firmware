// 功能：处理保养信息，关联信号 MCUCOM_SIGNAL_MAINTANCE_MILAGE、MCUCOM_SIGNAL_MAINTANCE_DAY、MCUCOM_SIGNAL_MAINTANCE_EXPIRE 等。
// 名称：mcucom_rx_maintance_info
// 地址：0x49aac
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_maintance_info(std::vector<unsigned char, std::allocator<unsigned char>
   >) */

void __thiscall
MCUCOMModule::mcucom_rx_maintance_info
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  uchar uVar1;
  int iVar2;
  QDebug *pQVar3;
  uchar *puVar4;
  uint uVar5;
  uint uVar6;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00099938 << 0x1f)) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
    std::vector<int,std::allocator<int>>::vector(0x99a84,(allocator *)0x2);
    __cxa_guard_release(&DAT_00099938);
    __aeabi_atexit(&DAT_00099a84,std::vector<int,std::allocator<int>>::~vector,&DAT_0009983c);
  }
  if (*(int *)(param_2 + 4) - *(int *)param_2 == 4) {
    puVar4 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
    uVar1 = *puVar4;
    puVar4 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1);
    uVar5 = combinByteToUint16(this,uVar1,*puVar4);
    uVar6 = (uint)DAT_00099a7c;
    *(ushort *)(this + 0x116) = (ushort)uVar5;
    if (uVar6 != uVar5) {
      DAT_00099a7c = (ushort)uVar5;
      MCUCOM_SIGNAL_MAINTANCE_MILAGE(this,uVar5);
      local_24 = 1;
      local_20 = 0xc2e;
      local_1c = "mcucommodule.cpp";
      local_18 = "void MCUCOMModule::mcucom_rx_maintance_info(std::vector<unsigned char>)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"MaintenanceInfo, miles=");
      QDebug::operator<<(pQVar3,*(ushort *)(this + 0x116));
      QDebug::~QDebug(aQStack_28);
    }
    puVar4 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,2);
    uVar1 = *puVar4;
    puVar4 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,3);
    uVar5 = combinByteToUint16(this,uVar1,*puVar4);
    uVar6 = (uint)DAT_00099a7e;
    *(ushort *)(this + 0x118) = (ushort)uVar5;
    if (uVar6 != uVar5) {
      DAT_00099a7e = (ushort)uVar5;
      MCUCOM_SIGNAL_MAINTANCE_DAY(this,uVar5);
      local_24 = 1;
      local_20 = 0xc36;
      local_1c = "mcucommodule.cpp";
      local_18 = "void MCUCOMModule::mcucom_rx_maintance_info(std::vector<unsigned char>)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"MaintenanceInfo, days=");
      QDebug::operator<<(pQVar3,*(ushort *)(this + 0x118));
      QDebug::~QDebug(aQStack_28);
    }
    if ((*(ushort *)(this + 0x116) == 0) || (*(ushort *)(this + 0x118) == 0)) {
      if (DAT_00099a78 != 0) {
        return;
      }
      this[0xbf] = (MCUCOMModule)0x1;
      DAT_00099a78 = 1;
      MCUCOM_SIGNAL_MAINTANCE_EXPIRE(this);
      local_20 = 0xc42;
      local_24 = 1;
      local_1c = "mcucommodule.cpp";
      local_18 = "void MCUCOMModule::mcucom_rx_maintance_info(std::vector<unsigned char>)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
      QDebug::operator<<(pQVar3,"MCUCOM_SIGNAL_MAINTANCE_EXPIRE");
    }
    else {
      if ((100 < *(ushort *)(this + 0x116)) && (7 < *(ushort *)(this + 0x118))) {
        this[0xbf] = (MCUCOMModule)0x0;
        this[0xc0] = (MCUCOMModule)0x0;
        return;
      }
      if (DAT_00099a78 != 0 || DAT_00099a80 != 0) {
        return;
      }
      this[0xc0] = (MCUCOMModule)0x1;
      DAT_00099a80 = 1;
      MCUCOM_SIGNAL_MAINTANCE_SOON_EXPIRE(this);
      local_20 = 0xc4c;
      local_24 = 1;
      local_1c = "mcucommodule.cpp";
      local_18 = "void MCUCOMModule::mcucom_rx_maintance_info(std::vector<unsigned char>)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
      QDebug::operator<<(pQVar3,"MCUCOM_SIGNAL_MAINTANCE_SOON_EXPIRE");
    }
  }
  else {
    local_24 = 1;
    local_20 = 0xc24;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::mcucom_rx_maintance_info(std::vector<unsigned char>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"rx_maintance_info size erro, size=");
    QDebug::operator<<(pQVar3,*(int *)(param_2 + 4) - *(int *)param_2);
  }
  QDebug::~QDebug(aQStack_28);
  return;
}
