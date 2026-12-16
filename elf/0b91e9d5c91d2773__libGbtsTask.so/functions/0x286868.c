// 功能：构造 write_synchronization_train_params_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_write_synchronization_train_params_req
// 地址：0x286868
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_write_synchronization_train_params_req
               (undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined1 param_4,
               undefined4 *param_5)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  puVar2[2] = param_1;
  puVar2[3] = param_2;
  *(undefined4 *)(puVar2 + 4) = param_3;
  *(undefined1 *)(puVar2 + 6) = param_4;
  *puVar2 = 0xc78;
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
