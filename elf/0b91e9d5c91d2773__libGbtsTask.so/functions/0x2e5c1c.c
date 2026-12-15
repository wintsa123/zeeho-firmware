// 功能：实现 CsrBtGattUtilCreateServerCharacConfiguration：初始化、分配或创建对象并建立所需关联；调用 CsrBtGattUtilCreateDbEntryFromUuid16、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtGattUtilCreateServerCharacConfiguration
// 地址：0x2e5c1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattUtilCreateServerCharacConfiguration
               (undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined1 local_20;
  undefined1 local_1f;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_20 = (undefined1)param_4;
  local_1f = (undefined1)((uint)param_4 >> 8);
  CsrBtGattUtilCreateDbEntryFromUuid16
            (param_1,param_2,0x2903,0xe,param_3 | 0x20,2,&local_20,param_5);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
