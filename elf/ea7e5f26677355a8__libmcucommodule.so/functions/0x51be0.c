// 功能：处理胎压传感器匹配，关联信号 MCUCOM_SIGNAL_TIRE_MATCH。
// 名称：mcucom_rx_tire_match
// 地址：0x51be0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_tire_match(int, int) */

void __thiscall MCUCOMModule::mcucom_rx_tire_match(MCUCOMModule *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  QDebug *pQVar3;
  int *piVar4;
  QDebug aQStack_30 [4];
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00099928 << 0x1f)) && (iVar1 = __cxa_guard_acquire(), iVar1 != 0)) {
    std::vector<int,std::allocator<int>>::vector(0x999f8,(allocator *)0x2);
    __cxa_guard_release(&DAT_00099928);
    __aeabi_atexit(&DAT_000999f8,std::vector<int,std::allocator<int>>::~vector,&DAT_0009983c);
  }
  if (param_1 == 1) {
    local_2c[1] = 0x1340;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_tire_match(int, int)";
    local_1c = "default";
    local_2c[0] = param_1;
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"mcucom_rxdata.tireInfo.front_tire_match");
    QDebug::operator<<(pQVar3,param_2);
    QDebug::~QDebug(aQStack_30);
    *(int *)(this + 0x164) = param_2;
  }
  else if (param_1 == 4) {
    local_2c[0] = 1;
    local_2c[1] = 0x1344;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_tire_match(int, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"mcucom_rxdata.tireInfo.rear_tire_match");
    QDebug::operator<<(pQVar3,param_2);
    QDebug::~QDebug(aQStack_30);
    *(int *)(this + 0x168) = param_2;
  }
  if ((*(int *)(this + 0x164) != DAT_000999f4) || (DAT_000999f0 != *(int *)(this + 0x168))) {
    DAT_000999f0 = *(int *)(this + 0x168);
    DAT_000999f4 = *(int *)(this + 0x164);
    puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x999f8);
    *puVar2 = *(undefined4 *)(this + 0x164);
    puVar2 = (undefined4 *)std::vector<int,std::allocator<int>>::at(0x999f8);
    *puVar2 = *(undefined4 *)(this + 0x168);
    std::vector<int,std::allocator<int>>::vector
              ((vector<int,std::allocator<int>> *)local_2c,(vector *)&DAT_000999f8);
    MCUCOM_SIGNAL_TIRE_MATCH(this,(vector<int,std::allocator<int>> *)local_2c);
    std::_Vector_base<int,std::allocator<int>>::~_Vector_base
              ((_Vector_base<int,std::allocator<int>> *)local_2c);
    local_2c[0] = 1;
    local_2c[1] = 0x1353;
    local_24 = "mcucommodule.cpp";
    local_20 = "void MCUCOMModule::mcucom_rx_tire_match(int, int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"front_tire_match:");
    piVar4 = (int *)std::vector<int,std::allocator<int>>::at(0x999f8);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*piVar4);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"rear_tire_match:");
    piVar4 = (int *)std::vector<int,std::allocator<int>>::at(0x999f8);
    QDebug::operator<<(pQVar3,*piVar4);
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
