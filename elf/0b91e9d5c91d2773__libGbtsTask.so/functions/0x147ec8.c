// 功能：写入 LinkSupervisionTimerValue。
// 名称：writeLinkSupervisionTimerValue
// 地址：0x147ec8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void writeLinkSupervisionTimerValue(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_3 == 32000) {
    return;
  }
  CsrBtCmWriteLinkSuperVisionTimeoutReq_struct(CSR_BT_HIDH_IFACEQUEUE,param_1,param_2,param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmMsgTransport();
  return;
}
