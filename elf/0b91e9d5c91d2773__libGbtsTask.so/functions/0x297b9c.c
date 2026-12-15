// 功能：实现 CsrAmDeinit：清理、释放相关资源或注销对象；调用 CsrAmFreeOperationMessageAndQueuedMessages、CsrSchedMessageGet、CsrBccmdFreeUpstreamMessageContents、CsrAmFreeDownstreamMessageContents、CsrPmemFree，根据条件分支处理，包含循环遍历。
// 名称：CsrAmDeinit
// 地址：0x297b9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmDeinit(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;
  short local_a;

  uVar2 = *param_1;
  CsrAmFreeOperationMessageAndQueuedMessages(uVar2);
  while (iVar1 = CsrSchedMessageGet(&local_a,&local_10), iVar1 != 0) {
    if (local_a == 0x601) {
      CsrBccmdFreeUpstreamMessageContents(0x601,local_10);
    }
    else if (local_a == 0x60c) {
      if (local_10 != 0) {
        CsrAmFreeDownstreamMessageContents(0x60c);
      }
    }
    else {
      local_10 = 0;
    }
    CsrPmemFree(local_10);
  }
  CsrAmFreeStreamListAndNewSinkList(uVar2);
  CsrPmemFree(uVar2);
  return;
}
