// 功能：构造 receive_synchronization_train_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_receive_synchronization_train_req
// 地址：0x2878a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_receive_synchronization_train_req
               (undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
               undefined4 *param_5)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x14);
  *puVar2 = 0x444;
  uVar3 = param_1[1];
  *(undefined4 *)(puVar2 + 2) = *param_1;
  *(undefined4 *)(puVar2 + 4) = uVar3;
  puVar2[6] = param_2;
  puVar2[7] = param_3;
  puVar2[8] = param_4;
  if (param_5 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_5 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
