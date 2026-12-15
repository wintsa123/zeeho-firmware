// 功能：构造 set_csb_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_set_csb_req
// 地址：0x2898ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_set_csb_req(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined2 param_4,
                       undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined4 *param_8)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined1 *)(puVar2 + 2) = param_1;
  *(undefined1 *)((int)puVar2 + 5) = param_2;
  *(undefined1 *)(puVar2 + 3) = param_3;
  puVar2[4] = param_4;
  puVar2[5] = param_5;
  puVar2[6] = param_6;
  puVar2[7] = param_7;
  *puVar2 = 0x441;
  if (param_8 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_8 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
