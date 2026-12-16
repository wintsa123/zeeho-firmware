// 功能：实现 CsrBtBslDeinit：清理、释放相关资源或注销对象；调用 CsrSchedTimerCancel、CsrMessageQueuePop、CsrBtCmFreeUpstreamMessageContents、CsrBtBslFreeDownstreamMessageContents、CsrPmemFree，操作全局量 LAB_001baa80，根据条件分支处理，包含循环遍历。
// 名称：CsrBtBslDeinit
// 地址：0x1baa0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  short local_2a;
  undefined4 local_28;
  int local_24;

  iVar2 = *param_1;
  local_28 = 0;
  local_24 = __stack_chk_guard;
  local_2a = 0;
  CsrSchedTimerCancel(*(undefined4 *)(iVar2 + 0xd0),0,0);
  *(undefined4 *)(iVar2 + 0xd0) = 0;
  iVar1 = CsrMessageQueuePop(iVar2 + 0xb4,&local_2a,&local_28);
  if (iVar1 == 0) goto LAB_001baa80;
  do {
    do {
      if (local_2a == 0x104) {
        CsrBtCmFreeUpstreamMessageContents(0x104,local_28);
      }
      else if (local_2a == 0x112) {
        CsrBtBslFreeDownstreamMessageContents(0x112,local_28);
      }
      CsrPmemFree(local_28);
      iVar1 = CsrMessageQueuePop(iVar2 + 0xb4,&local_2a,&local_28);
    } while (iVar1 != 0);
LAB_001baa80:
    iVar1 = CsrSchedMessageGet(&local_2a,&local_28);
  } while (iVar1 != 0);
  if (*(int *)(iVar2 + 0xbc) != 0) {
    CsrPmemFree(*(undefined4 *)(*(int *)(iVar2 + 0xbc) + 8));
    CsrPmemFree(*(undefined4 *)(*(int *)(iVar2 + 0xbc) + 0xc));
    CsrPmemFree(*(undefined4 *)(*(int *)(iVar2 + 0xbc) + 0x8c));
    CsrPmemFree(*(undefined4 *)(*(int *)(iVar2 + 0xbc) + 0x94));
    CsrPmemFree(*(undefined4 *)(iVar2 + 0xbc));
  }
  CsrPmemFree(iVar2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
