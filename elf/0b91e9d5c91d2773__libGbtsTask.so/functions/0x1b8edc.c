// 功能：实现 CsrBtCmLeLockSmQueueHandler：执行同步、等待或加解锁操作；调用 CsrPmemAlloc、dm_sm_register_outgoing_req、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmLeLockSmQueueHandler
// 地址：0x1b8edc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeLockSmQueueHandler(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *param_1;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar2 = 0x874d;
  uVar3 = *(undefined4 *)(iVar5 + 8);
  uVar4 = *(undefined4 *)(iVar5 + 0xc);
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(puVar2 + 4) = uVar3;
  *(undefined4 *)(puVar2 + 6) = uVar4;
  dm_sm_register_outgoing_req(CSR_BT_CM_IFACEQUEUE,0,iVar5 + 8,2,0,0x1830,0,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(iVar5 + 2),0x104,puVar2);
  return;
}
