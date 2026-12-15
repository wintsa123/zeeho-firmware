// 功能：实现 CsrBtHiddAppDeinit：清理、释放相关资源或注销对象；调用 scAppDeinitInstanceData、CsrSchedMessageGet、CsrBtSdFreeUpstreamMessageContents、CsrBtScFreeUpstreamMessageContents、CsrBtCmFreeUpstreamMessageContents，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHiddAppDeinit
// 地址：0x1050a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddAppDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  ushort local_22;
  undefined4 local_20;
  int local_1c;

  iVar2 = *param_1;
  local_22 = 0;
  local_20 = 0;
  local_1c = __stack_chk_guard;
  scAppDeinitInstanceData(iVar2 + 0x20);
  while (iVar1 = CsrSchedMessageGet(&local_22,&local_20), iVar1 != 0) {
    if (local_22 == 0x11e) {
      CsrBtSdFreeUpstreamMessageContents(0x11e,local_20);
    }
    else if (local_22 < 0x11f) {
      if (local_22 == 0x102) {
        CsrBtScFreeUpstreamMessageContents(0x102,local_20);
      }
      else if (local_22 == 0x104) {
        CsrBtCmFreeUpstreamMessageContents(0x104,local_20);
      }
    }
    else if (local_22 == 0x120) {
      CsrBtHiddFreeUpstreamMessageContents(0x120,local_20);
    }
    else if (local_22 == 0x601) {
      CsrBccmdFreeUpstreamMessageContents(0x601,local_20);
    }
    CsrPmemFree(local_20);
  }
  CsrPmemFree(iVar2);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
