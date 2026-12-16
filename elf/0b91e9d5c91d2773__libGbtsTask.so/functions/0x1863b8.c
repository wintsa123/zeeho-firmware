// 功能：实现 CsrBtScPairingSuccessUpdateDeviceReset：设置、写入或发送数据；调用 CsrBtScPairingSuccessUpdateDevice、__stack_chk_fail、CsrBtScResetInstData，根据条件分支处理。
// 名称：CsrBtScPairingSuccessUpdateDeviceReset
// 地址：0x1863b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScPairingSuccessUpdateDeviceReset(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtScPairingSuccessUpdateDevice();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtScResetInstData(param_1);
  return;
}
