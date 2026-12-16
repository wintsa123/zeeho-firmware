// 功能：构造 delete_stored_link_key 消息，在发送分支投递到调度队列。
// 名称：dm_hci_delete_stored_link_key
// 地址：0x28a764
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_delete_stored_link_key(undefined4 *param_1,undefined1 param_2,undefined4 *param_3)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x10);
  puVar2 = memset(__s,0,0x10);
  *puVar2 = 0xc12;
  if (param_1 != (undefined4 *)0x0) {
    uVar3 = param_1[1];
    *(undefined4 *)(puVar2 + 2) = *param_1;
    *(undefined4 *)(puVar2 + 4) = uVar3;
  }
  *(undefined1 *)(puVar2 + 6) = param_2;
  if (param_3 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4);
      return;
    }
  }
  else {
    *param_3 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
