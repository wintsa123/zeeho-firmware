// 功能：实现 returnReserveScoIndexToThisAddress：处理相关业务逻辑；调用 CsrBtCmRfcFindRfcConnElementFromDeviceAddrScoHandle、__stack_chk_fail，根据条件分支处理。
// 名称：returnReserveScoIndexToThisAddress
// 地址：0x19c494
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void returnReserveScoIndexToThisAddress(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_14;

  local_14 = __stack_chk_guard;
  local_20 = param_2;
  uStack_1c = param_3;
  CsrBtCmRfcFindRfcConnElementFromDeviceAddrScoHandle(param_1,&local_20,0xfffe);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
