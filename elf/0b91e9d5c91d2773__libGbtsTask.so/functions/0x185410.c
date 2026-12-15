// 功能：实现 CsrBtScDmSmLinkKeyIndRemoteAuthRespBondingS：处理相关业务逻辑；调用 CsrBtScStopBondTimer、CsrBtScAclPresent、CsrBtScBondReqCancelHandlerAllowReset、CsrBtScNotifyUpperBondIndSimple、CsrBtScPairingSuccessUpdateDeviceReset，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScDmSmLinkKeyIndRemoteAuthRespBondingS
// 地址：0x185410
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDmSmLinkKeyIndRemoteAuthRespBondingS(undefined2 *param_1)

{
  int iVar1;
  undefined1 auStack_18 [4];
  int local_14;

  local_14 = __stack_chk_guard;
  CsrBtScStopBondTimer();
  iVar1 = CsrBtScAclPresent(param_1,*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x26),
                            auStack_18);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x43) == '\0') {
      CsrBtScBondReqCancelHandlerAllowReset(param_1);
    }
    else {
      CsrBtScNotifyUpperBondIndSimple(param_1,*param_1,0,0,*(undefined1 *)(param_1 + 0x42));
      CsrBtScPairingSuccessUpdateDeviceReset(param_1);
    }
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
