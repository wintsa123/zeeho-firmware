// 功能：构造 set_event_filter 消息，在发送分支投递到调度队列。
// 名称：dm_hci_set_event_filter
// 地址：0x28a164
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_set_event_filter
               (undefined1 param_1,undefined1 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x14);
  puVar2 = memset(__s,0,0x14);
  *(undefined1 *)((int)puVar2 + 5) = param_2;
  *(undefined1 *)(puVar2 + 2) = param_1;
  *puVar2 = 0xc05;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  *(undefined4 *)(puVar2 + 4) = *param_3;
  *(undefined4 *)(puVar2 + 6) = uVar3;
  *(undefined4 *)(puVar2 + 8) = uVar4;
  if (param_4 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_4 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
