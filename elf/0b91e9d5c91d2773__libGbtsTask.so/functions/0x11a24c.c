// 功能：实现 CsrBtAvAppDeinit：清理、释放相关资源或注销对象；调用 CsrSchedMessageGet、CsrBtAvFreeUpstreamMessageContents、CsrBccmdFreeUpstreamMessageContents、CsrBtCmFreeUpstreamMessageContents、CsrPmemFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvAppDeinit
// 地址：0x11a24c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvAppDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  short local_2a;
  undefined4 local_28;
  int local_24;

  iVar2 = *param_1;
  local_2a = 0;
  local_28 = 0;
  local_24 = __stack_chk_guard;
  while (iVar1 = CsrSchedMessageGet(&local_2a,&local_28), iVar1 != 0) {
    if (local_2a == 0x11a) {
      CsrBtAvFreeUpstreamMessageContents(0x11a,local_28);
    }
    else if (local_2a == 0x601) {
      CsrBccmdFreeUpstreamMessageContents(0x601,local_28);
    }
    else if (local_2a == 0x104) {
      CsrBtCmFreeUpstreamMessageContents(0x104,local_28);
    }
    CsrPmemFree(local_28);
  }
  CsrPmemFree(*(undefined4 *)(iVar2 + 300));
  CsrPmemFree(iVar2);
  *param_1 = 0;
  Av2Instance = iVar1;
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
