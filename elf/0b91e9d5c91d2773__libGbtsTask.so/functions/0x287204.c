// 功能：构造 set_csb_receive_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_set_csb_receive_req
// 地址：0x287204
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_set_csb_receive_req
               (undefined1 param_1,undefined4 *param_2,undefined1 param_3,undefined2 param_4,
               undefined4 param_5,undefined4 param_6,undefined2 param_7,undefined1 param_8,
               undefined1 param_9,undefined2 param_10,undefined4 *param_11,undefined4 *param_12)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x2c);
  *(undefined1 *)(puVar2 + 2) = param_1;
  *puVar2 = 0x442;
  uVar3 = param_2[1];
  *(undefined4 *)(puVar2 + 4) = *param_2;
  *(undefined4 *)(puVar2 + 6) = uVar3;
  *(undefined1 *)(puVar2 + 8) = param_3;
  puVar2[9] = param_4;
  *(undefined4 *)(puVar2 + 10) = param_5;
  puVar2[0xe] = param_7;
  *(undefined1 *)(puVar2 + 0xf) = param_8;
  *(undefined4 *)(puVar2 + 0xc) = param_6;
  *(undefined1 *)((int)puVar2 + 0x1f) = param_9;
  puVar2[0x10] = param_10;
  uVar3 = *param_11;
  *(undefined4 *)(puVar2 + 0x13) = param_11[1];
  *(undefined4 *)(puVar2 + 0x11) = uVar3;
  puVar2[0x15] = *(undefined2 *)(param_11 + 2);
  if (param_12 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_12 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
