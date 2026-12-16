// 功能：构造 truncated_page_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_truncated_page_req
// 地址：0x286e58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_truncated_page_req
               (undefined4 *param_1,undefined1 param_2,undefined2 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar2 = 0x43f;
  uVar3 = param_1[1];
  *(undefined4 *)(puVar2 + 2) = *param_1;
  *(undefined4 *)(puVar2 + 4) = uVar3;
  *(undefined1 *)(puVar2 + 6) = param_2;
  puVar2[7] = param_3;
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
