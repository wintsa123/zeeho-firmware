// 功能：实现 CsrBtCmDmWriteAutoFlushTimeoutReqHandler：执行同步、等待或加解锁操作；调用 block、CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmWriteAutoFlushTimeoutReqHandler
// 地址：0x1a585c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028b094) */
/* WARNING: Removing unreachable block (ram,0x0028b09e) */
/* WARNING: Removing unreachable block (ram,0x001a588e) */

void CsrBtCmDmWriteAutoFlushTimeoutReqHandler(int *param_1)

{
  undefined2 uVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *param_1;
  *(undefined2 *)(param_1 + 4) = CSR_BT_CM_IFACEQUEUE;
  iVar2 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(iVar5 + 0xc);
  __s = (void *)CsrPmemAlloc(0x14);
  puVar3 = memset(__s,0,0x14);
  *puVar3 = 0xe28;
  uVar4 = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(puVar3 + 6) = uVar4;
  puVar3[8] = uVar1;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4);
  return;
}
