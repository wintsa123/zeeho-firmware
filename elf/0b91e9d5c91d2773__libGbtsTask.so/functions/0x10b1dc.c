// 功能：实现 CsrBtAvrcpAppDeinit：清理、释放相关资源或注销对象；调用 CsrSchedMessageGet、CsrBtAvrcpFreeUpstreamMessageContents、CsrBccmdFreeUpstreamMessageContents、CsrBtCmFreeUpstreamMessageContents、CsrPmemFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvrcpAppDeinit
// 地址：0x10b1dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpAppDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  short local_2a;
  undefined4 local_28;
  int local_24;

  iVar2 = *param_1;
  local_2a = 0;
  local_24 = __stack_chk_guard;
  local_28 = 0;
  while (iVar1 = CsrSchedMessageGet(&local_2a,&local_28), iVar1 != 0) {
    if (local_2a == 0x11b) {
      CsrBtAvrcpFreeUpstreamMessageContents(0x11b,local_28);
    }
    else if (local_2a == 0x601) {
      CsrBccmdFreeUpstreamMessageContents(0x601,local_28);
    }
    else if (local_2a == 0x104) {
      CsrBtCmFreeUpstreamMessageContents(0x104,local_28);
    }
    CsrPmemFree(local_28);
  }
  CsrBtAppAvrcpResetRxPayload(iVar2 + 0x2ec,iVar2 + 0x2f0);
  CsrBtAppAvrcpResetRxPayload(iVar2 + 0x2fc,iVar2 + 0x300);
  CsrBtAppAvrcpResetRxPayload(iVar2 + 0x2f4,iVar2 + 0x2f8);
  CsrPmemFree(iVar2);
  *param_1 = 0;
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
