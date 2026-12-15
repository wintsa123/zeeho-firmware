// 功能：实现 CsrBtOppsAppDeinit：清理、释放相关资源或注销对象；调用 scAppDeinitInstanceData、CsrSchedMessageGet、CsrBtScFreeUpstreamMessageContents、CsrBtOpsFreeUpstreamMessageContents、CsrPmemFree，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtOppsAppDeinit
// 地址：0x147014
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtOppsAppDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  short local_22;
  undefined4 local_20;
  int local_1c;

  iVar2 = *param_1;
  local_22 = 0;
  local_20 = 0;
  local_1c = __stack_chk_guard;
  scAppDeinitInstanceData(iVar2 + 0x148);
  while (iVar1 = CsrSchedMessageGet(&local_22,&local_20), iVar1 != 0) {
    if (local_22 == 0x102) {
      CsrBtScFreeUpstreamMessageContents(0x102,local_20);
    }
    else if (local_22 == 0x106) {
      CsrBtOpsFreeUpstreamMessageContents(0x106,local_20);
    }
    CsrPmemFree(local_20);
  }
  if (*(int *)(iVar2 + 0xa8) != 0) {
    CsrPmemFree(*(undefined4 *)(*(int *)(iVar2 + 0xa8) + 0x18));
    CsrPmemFree(*(undefined4 *)(iVar2 + 0xa8));
    *(undefined4 *)(iVar2 + 0xa8) = 0;
  }
  CsrPmemFree(*(undefined4 *)(iVar2 + 0xb0));
  CsrPmemFree(*(undefined4 *)(iVar2 + 0xa8));
  CsrPmemFree(iVar2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
