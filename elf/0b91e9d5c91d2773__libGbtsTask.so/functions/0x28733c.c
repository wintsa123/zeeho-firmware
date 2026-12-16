// 功能：构造 inquiry 消息，在发送分支投递到调度队列。
// 名称：dm_hci_inquiry
// 地址：0x28733c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_inquiry(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)(puVar2 + 1) = 0;
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)(puVar2 + 3) = 0;
  *(undefined1 *)((int)puVar2 + 7) = 0;
  *(undefined1 *)(puVar2 + 4) = 0;
  *(undefined1 *)((int)puVar2 + 9) = 0;
  *(undefined1 *)(puVar2 + 5) = 0;
  *(undefined1 *)((int)puVar2 + 0xb) = 0;
  *(undefined4 *)(puVar2 + 2) = param_1;
  *(undefined1 *)(puVar2 + 4) = param_2;
  *(undefined1 *)((int)puVar2 + 9) = param_3;
  *puVar2 = 0x401;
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
