// 功能：处理累计行程报文，按条件发出总里程、平均油耗、电耗、平均速度和行驶时间信号，长度异常时记录日志。
// 名称：mcucom_rx_trip_total_ODO
// 地址：0x58438
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_trip_total_ODO(std::vector<unsigned char, std::allocator<unsigned char>
   >) */

void __thiscall
MCUCOMModule::mcucom_rx_trip_total_ODO
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  uchar uVar1;
  uchar uVar2;
  uchar uVar3;
  int iVar4;
  QDebug *pQVar5;
  uchar *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  bool bVar9;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0009993c << 0x1f)) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
    std::vector<int,std::allocator<int>>::vector(0x99aa8,(allocator *)0x2);
    __cxa_guard_release(&DAT_0009993c);
    __aeabi_atexit(&DAT_00099aa8,std::vector<int,std::allocator<int>>::~vector,&DAT_0009983c);
  }
  if (*(int *)(param_2 + 4) - *(int *)param_2 == 0x18) {
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
    uVar1 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,1);
    uVar2 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,2);
    uVar3 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,3);
    iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar6);
    bVar9 = DAT_00099a90 != iVar4;
    *(int *)(this + 200) = iVar4;
    if (bVar9) {
      DAT_00099a90 = iVar4;
      MCUCOM_SIGNAL_ODO(this,iVar4);
      local_2c = 1;
      uStack_28 = 0xb6a;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_trip_total_ODO(std::vector<unsigned char>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"trip_total_ODO odo:");
      QDebug::operator<<(pQVar5,*(int *)(this + 200));
      QDebug::~QDebug(aQStack_30);
      checkFestivalEggsHandle(this,*(int *)(this + 200));
    }
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,4);
    uVar1 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,5);
    uVar2 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,6);
    uVar3 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,7);
    iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar6);
    bVar9 = DAT_00099a94 != iVar4;
    *(int *)(this + 0xcc) = iVar4;
    if (bVar9) {
      DAT_00099a94 = iVar4;
      MCUCOM_SIGNAL_ODO_AVERAGE_FUEL(this,iVar4);
      local_2c = 1;
      uStack_28 = 0xb74;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_trip_total_ODO(std::vector<unsigned char>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"trip_total_ODO average fule consume:");
      QDebug::operator<<(pQVar5,*(int *)(this + 0xcc));
      QDebug::~QDebug(aQStack_30);
    }
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,8);
    uVar1 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,9);
    uVar2 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,10);
    uVar3 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xb);
    iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar6);
    bVar9 = DAT_00099a98 != iVar4;
    *(int *)(this + 0xd0) = iVar4;
    if (bVar9) {
      DAT_00099a98 = iVar4;
      MCUCOM_SIGNAL_ODO_AVERAGE_POWER_CONSUM(this,iVar4);
      local_2c = 1;
      uStack_28 = 0xb7e;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_trip_total_ODO(std::vector<unsigned char>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"trip_total_ODO average power consume:");
      QDebug::operator<<(pQVar5,*(int *)(this + 0xd0));
      QDebug::~QDebug(aQStack_30);
    }
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xc);
    uVar1 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xd);
    uVar2 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xe);
    uVar3 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0xf);
    iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar6);
    bVar9 = DAT_00099a9c != iVar4;
    *(int *)(this + 0xd4) = iVar4;
    if (bVar9) {
      DAT_00099a9c = iVar4;
      MCUCOM_SIGNAL_ODO_AVERAGE_SPD(this,iVar4);
      local_2c = 1;
      uStack_28 = 0xb86;
      local_24 = "mcucommodule.cpp";
      local_20 = "void MCUCOMModule::mcucom_rx_trip_total_ODO(std::vector<unsigned char>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"trip_total_ODO speed:");
      QDebug::operator<<(pQVar5,*(int *)(this + 0xd4));
      QDebug::~QDebug(aQStack_30);
    }
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x10);
    uVar1 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x11);
    uVar2 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x12);
    uVar3 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x13);
    uVar7 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar6);
    *(undefined4 *)(this + 0xd8) = uVar7;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x14);
    uVar1 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x15);
    uVar2 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x16);
    uVar3 = *puVar6;
    puVar6 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0x17);
    iVar4 = combinByteToInt(this,uVar1,uVar2,uVar3,*puVar6);
    bVar9 = DAT_00099aa0 == *(int *)(this + 0xd8);
    *(int *)(this + 0xdc) = iVar4;
    if ((bVar9) && (DAT_00099aa4 == iVar4)) {
      return;
    }
    DAT_00099aa0 = *(int *)(this + 0xd8);
    DAT_00099aa4 = iVar4;
    puVar8 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99aa8);
    *puVar8 = *(undefined4 *)(this + 0xd8);
    puVar8 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x99aa8);
    *puVar8 = *(undefined4 *)(this + 0xdc);
    std::vector<int,std::allocator<int>>::vector
              ((vector<int,std::allocator<int>> *)&local_2c,(vector *)&DAT_00099aa8);
    MCUCOM_SIGNAL_ODO_DRIVE_TIME(this,(vector<int,std::allocator<int>> *)&local_2c);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)&local_2c);
    local_2c = 1;
    uStack_28 = 0xb97;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_trip_total_ODO(std::vector<unsigned char>)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"trip_total_ODO drivetime:");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,*(int *)(this + 0xd8));
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,":");
    QDebug::operator<<(pQVar5,*(int *)(this + 0xdc));
  }
  else {
    local_2c = 1;
    uStack_28 = 0xb60;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_trip_total_ODO(std::vector<unsigned char>)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[mcucommodule]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"trip_total_ODO size erro, size=");
    QDebug::operator<<(pQVar5,*(int *)(param_2 + 4) - *(int *)param_2);
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
