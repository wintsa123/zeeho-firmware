// 功能：实现 CsrBtCmDeinit：清理、释放相关资源或注销对象；调用 CsrMessageQueuePop、CsrSchedMessageGet、sdp_free_upstream_primitive、L2CA_FreePrimitive、dm_free_upstream_primitive，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmDeinit
// 地址：0x1ad5e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ushort local_32;
  short *local_30;
  int local_2c;

  iVar5 = *param_1;
  local_30 = (short *)0x0;
  local_32 = 0;
  local_2c = __stack_chk_guard;
  iVar1 = CsrMessageQueuePop(iVar5 + 0x34,&local_32,&local_30);
  while (((iVar1 != 0 || (iVar1 = CsrMessageQueuePop(iVar5 + 0x198,&local_32,&local_30), iVar1 != 0)
          ) || (iVar1 = CsrSchedMessageGet(&local_32,&local_30), iVar1 != 0))) {
    if (local_32 == 7) {
      sdp_free_upstream_primitive(local_30);
      local_30 = (short *)0x0;
    }
    else if (local_32 < 8) {
      if (local_32 == 5) {
        L2CA_FreePrimitive(local_30);
        local_30 = (short *)0x0;
      }
      else if (local_32 < 6) {
        if (local_32 == 4) {
          dm_free_upstream_primitive(local_30);
          local_30 = (short *)0x0;
        }
      }
      else {
        rfc_free_primitive(local_30);
        local_30 = (short *)0x0;
      }
    }
    else if (local_32 == 0x111) {
      if (*local_30 == 0x10f) {
        CsrMblkDestroy(*(undefined4 *)(local_30 + 10));
      }
    }
    else if (local_32 == 0x601) {
      CsrBccmdFreeUpstreamMessageContents(0x601,local_30);
    }
    else if (local_32 == 0x104) {
      if (*local_30 < 0) {
        CsrBtCmFreeUpstreamMessageContents();
      }
      else {
        CsrBtCmFreeDownstreamMessageContents();
      }
    }
    CsrPmemFree(local_30);
    iVar1 = CsrMessageQueuePop(iVar5 + 0x34,&local_32,&local_30);
  }
  CsrBtCmCallbackDeinit(iVar5);
  if (*(int *)(iVar5 + 0xa8) != 0) {
    CsrBtCmRemoveCacheParamTable(iVar5);
  }
  iVar1 = *(int *)(iVar5 + 0x154);
  while (iVar1 != 0) {
    uVar3 = (uint)*(ushort *)(iVar1 + 0x20);
    uVar6 = 0;
    iVar7 = *(int *)(iVar1 + 0x28);
    iVar2 = *(int *)(iVar1 + 0x1c);
    if (uVar3 != 0) {
      do {
        iVar4 = *(int *)(iVar2 + uVar6 * 4);
        if (iVar4 != 0) {
          CsrPmemFree(*(undefined4 *)(iVar4 + 4));
          CsrPmemFree(**(undefined4 **)(*(int *)(iVar1 + 0x1c) + uVar6 * 4));
          CsrPmemFree(*(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x1c) + uVar6 * 4) + 8));
          CsrPmemFree(*(undefined4 *)(*(int *)(iVar1 + 0x1c) + uVar6 * 4));
          iVar2 = *(int *)(iVar1 + 0x1c);
          uVar3 = (uint)*(ushort *)(iVar1 + 0x20);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar3);
    }
    CsrPmemFree();
    CsrPmemFree(*(undefined4 *)(iVar1 + 0xc));
    CsrPmemFree(*(undefined4 *)(iVar1 + 0x14));
    CsrPmemFree(*(undefined4 *)(iVar1 + 0x10));
    CsrPmemFree(iVar1);
    iVar1 = iVar7;
  }
  CsrBtCmFlushCmCacheStopTimer(iVar5);
  CsrPmemFree(*(undefined4 *)(iVar5 + 0x90));
  CsrPmemFree(*(undefined4 *)(iVar5 + 0x148));
  CsrPmemFree(*(undefined4 *)(iVar5 + 0x5d4));
  CsrCmnListDeinit(iVar5 + 0x5d8);
  CsrBtUtilBllFreeLinkedList(iVar5 + 0x594,CsrBtUtilBllPfreeWrapper);
  CsrBtUtilBllFreeLinkedList(iVar5 + 0x598,CsrBtUtilBllPfreeWrapper);
  CsrBtUtilBllFreeLinkedList(iVar5 + 0x59c,CsrBtUtilBllPfreeWrapper);
  if (*(undefined4 **)(iVar5 + 0x108) != (undefined4 *)0x0) {
    CsrPmemFree(**(undefined4 **)(iVar5 + 0x108));
    CsrPmemFree(*(undefined4 *)(*(int *)(iVar5 + 0x108) + 4));
    CsrPmemFree(*(undefined4 *)(*(int *)(iVar5 + 0x108) + 0x10));
    CsrPmemFree(*(undefined4 *)(*(int *)(iVar5 + 0x108) + 0x18));
    CsrPmemFree(*(undefined4 *)(*(int *)(iVar5 + 0x108) + 0x20));
    CsrPmemFree(*(undefined4 *)(iVar5 + 0x108));
  }
  CsrBtCmLeDeinit(iVar5);
  CsrCmnListDeinit(iVar5 + 0x5f8);
  CsrCmnListDeinit(iVar5 + 0x5a0);
  CsrMutexDestroy(iVar5 + 0x174);
  CsrPmemFree(iVar5);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
