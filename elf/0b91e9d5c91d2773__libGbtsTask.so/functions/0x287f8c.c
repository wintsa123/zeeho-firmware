// 功能：构造 read_encryption_key_size 消息，在发送分支投递到调度队列。
// 名称：dm_hci_read_encryption_key_size
// 地址：0x287f8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_read_encryption_key_size(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x10);
  puVar2 = memset(__s,0,0x10);
  *puVar2 = 0x1608;
  uVar3 = param_1[1];
  *(undefined4 *)(puVar2 + 4) = *param_1;
  *(undefined4 *)(puVar2 + 6) = uVar3;
  if (param_2 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4);
      return;
    }
  }
  else {
    *param_2 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
