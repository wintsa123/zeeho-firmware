// 功能：实现 CsrBtScDmRestoreMessages：处理相关业务逻辑；调用 block、CsrMessageQueuePop、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtScDmRestoreMessages
// 地址：0x18b1d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0018b1fe) */

void CsrBtScDmRestoreMessages(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  short sVar3;
  undefined2 uStack_2a;
  undefined4 uStack_28;
  int iStack_24;

  uVar1 = CSR_BT_SC_IFACEQUEUE;
  iStack_24 = __stack_chk_guard;
  sVar3 = 0;
  if (*(int *)(param_1 + 0x24) == 0) {
    sVar3 = 0;
  }
  else {
    while( true ) {
      iVar2 = CsrMessageQueuePop((int *)(param_1 + 0x24),&uStack_2a,&uStack_28);
      if (iVar2 == 0) break;
      CsrSchedMessagePut(uVar1,uStack_2a,uStack_28);
      sVar3 = sVar3 + 1;
    }
  }
  if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar3);
  }
  return;
}
