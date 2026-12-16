// 功能：MCU 通信 mcucom_ATE_Resp_btDeviceTest 中可见提交字节型车辆属性。
// 名称：mcucom_ATE_Resp_btDeviceTest
// 地址：0x4c164
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_ATE_Resp_btDeviceTest(int) */

void __thiscall MCUCOMModule::mcucom_ATE_Resp_btDeviceTest(MCUCOMModule *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xf56;
  local_24 = "mcucommodule.cpp";
  local_20 = "void MCUCOMModule::mcucom_ATE_Resp_btDeviceTest(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf56);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"resp:");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_30);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00099950 << 0x1f)) && (iVar2 = __cxa_guard_acquire(), iVar2 != 0)) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(0x99afc,(allocator *)0x4);
    __cxa_guard_release(&DAT_00099950);
    __aeabi_atexit(&DAT_00099afc,std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector,
                   &DAT_0009983c);
  }
  *DAT_00099afc = (char)param_1;
  iVar2 = *(int *)(this + 0x101538);
  if (iVar2 != 0) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_2c,
               (vector *)&DAT_00099afc);
    CfcpControl::setBytesVehiclePropValue
              (iVar2,0x21709503,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_2c);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_2c);
  }
  return;
}
