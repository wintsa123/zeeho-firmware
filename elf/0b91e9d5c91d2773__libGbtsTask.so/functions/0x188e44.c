// 功能：实现 CsrBtScDeinit：清理、释放相关资源或注销对象；调用 CsrMessageQueuePop、CsrSchedMessageGet、CsrBtCmFreeUpstreamMessageContents、dm_free_upstream_primitive、CsrBtSdFreeUpstreamMessageContents，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtScDeinit
// 地址：0x188e44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDeinit(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  ushort local_2a;
  undefined4 local_28;
  int local_24;

  iVar3 = *param_1;
  local_2a = 0;
  local_28 = 0;
  local_24 = __stack_chk_guard;
  do {
    while (((iVar1 = CsrMessageQueuePop(iVar3 + 0x24,&local_2a,&local_28), iVar1 == 1 ||
            (iVar1 = CsrMessageQueuePop(iVar3 + 0x28,&local_2a,&local_28), iVar1 == 1)) ||
           (iVar1 = CsrSchedMessageGet(&local_2a,&local_28), iVar1 == 1))) {
      if (local_2a == 0x104) {
        CsrBtCmFreeUpstreamMessageContents(0x104,local_28);
      }
      else if (local_2a < 0x105) {
        if (local_2a == 4) {
          dm_free_upstream_primitive(local_28);
          local_28 = 0;
        }
      }
      else if (local_2a == 0x11e) {
        CsrBtSdFreeUpstreamMessageContents(0x11e,local_28);
        CsrBtSdPrivateFreeUpstreamMessageContents(local_2a,local_28);
      }
      else if (local_2a == 0x131) {
        CsrBtGattFreeUpstreamMessageContents(0x131,local_28);
        CsrBtGattPrivateFreeUpstreamMessageContents(local_2a,local_28);
      }
      CsrPmemFree(local_28);
    }
  } while (iVar1 != 0);
  CsrBtScStopBondTimer(iVar3);
  CsrBtScStopBondableTimer(iVar3);
  iVar1 = *(int *)(iVar3 + 0x34);
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    CsrPmemFree();
  }
  iVar1 = *(int *)(iVar3 + 0x38);
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 4);
    CsrPmemFree();
  }
  CsrPmemFree(*(undefined4 *)(iVar3 + 0x154));
  CsrPmemFree(*(undefined4 *)(iVar3 + 0x158));
  CsrPmemFree(*(undefined4 *)(iVar3 + 0x15c));
  piVar2 = *(int **)(iVar3 + 0x1ac);
  while (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    CsrPmemFree();
    *(int **)(iVar3 + 0x1ac) = piVar2;
  }
  CsrPmemFree(iVar3);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
