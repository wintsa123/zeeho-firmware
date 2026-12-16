// 功能：实现 CsrBtGattUtilCreateDbEntryFromUuid16：初始化、分配或创建对象并建立所需关联；调用 CsrBtGattUtilCreateDbEntryFromUuid128、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtGattUtilCreateDbEntryFromUuid16
// 地址：0x2e573c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUtilCreateDbEntryFromUuid16
               (undefined4 param_1,undefined4 param_2,ushort param_3,undefined4 param_4,
               undefined2 param_5,undefined2 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint local_28;
  int local_24;

  local_34 = 0x5f9b34fb;
  uStack_30 = 0x80000080;
  uStack_2c = 0x1000;
  local_24 = __stack_chk_guard;
  local_28 = (uint)param_3;
  CsrBtGattUtilCreateDbEntryFromUuid128
            (param_1,param_2,&local_34,param_4,param_5,param_6,param_7,param_8);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
