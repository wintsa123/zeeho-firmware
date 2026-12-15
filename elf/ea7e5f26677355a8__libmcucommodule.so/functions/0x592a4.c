// 功能：MCU 通信 mcucom_tx_power_on_passwd 中可见提交字节型车辆属性。
// 名称：mcucom_tx_power_on_passwd
// 地址：0x592a4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_tx_power_on_passwd(Power_On_Passwd) */

int MCUCOMModule::mcucom_tx_power_on_passwd(int param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  QDebug *pQVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_40;
  uint local_3c;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_3c._0_2_ = (undefined2)param_3;
  uVar3 = (undefined2)local_3c;
  *(undefined4 *)(param_1 + 0xa4) = param_2;
  local_3c._0_1_ = (byte)param_3;
  *(undefined2 *)(param_1 + 0xa8) = uVar3;
  uVar9 = (param_3 & 0x1f) >> 4;
  uVar10 = (param_3 & 0x3f) >> 5;
  bVar1 = (byte)local_3c >> 7;
  DataMemoryBarrier(0x1b);
  local_40 = param_2;
  local_3c = param_3;
  if ((-1 < (int)((uint)DAT_00099944 << 0x1f)) && (iVar4 = __cxa_guard_acquire(), iVar4 != 0)) {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(0x99ac0,(allocator *)0x6);
    __cxa_guard_release(&DAT_00099944);
    __aeabi_atexit(&DAT_00099ac0,std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector,
                   &DAT_0009983c);
  }
  uVar11 = 0;
  puVar8 = &local_40;
  do {
    puVar5 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                       ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_00099ac0,uVar11)
    ;
    uVar11 = uVar11 + 1;
    *puVar5 = *(undefined1 *)puVar8;
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  } while (uVar11 != 4);
  bVar2 = (byte)local_3c & 8;
  pbVar6 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                             ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_00099ac0,4
                             );
  *pbVar6 = (byte)(uVar10 << 5) | bVar1 << 7 | (byte)(uVar9 << 4) | bVar2;
  puVar5 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                     ((vector<unsigned_char,std::allocator<unsigned_char>> *)&DAT_00099ac0,5);
  *puVar5 = 0;
  iVar4 = *(int *)(param_1 + 0x101538);
  if (iVar4 == 0) {
    iVar4 = -1;
  }
  else {
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34,
               (vector *)&DAT_00099ac0);
    CfcpControl::setBytesVehiclePropValue
              (iVar4,0x21709701,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
    iVar4 = 0;
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
  }
  local_34 = 1;
  uStack_30 = 0x18ff;
  local_2c = "mcucommodule.cpp";
  local_28 = "int MCUCOMModule::mcucom_tx_power_on_passwd(Power_On_Passwd)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar7 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"[mcucommodule]");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"power_on_passwd.verify_status");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,(uint)bVar1);
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"power_on_passwd.shutdown_notify");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,uVar10);
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,"power_on_passwd.check_passwd_success");
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,uVar9);
  pQVar7 = (QDebug *)QDebug::operator<<(pQVar7,",ret =");
  QDebug::operator<<(pQVar7,iVar4);
  QDebug::~QDebug(aQStack_38);
  return iVar4;
}
