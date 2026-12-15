// 功能：构造 qos_setup_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_qos_setup_req
// 地址：0x28a958
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_qos_setup_req
               (undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x24);
  puVar2 = memset(__s,0,0x24);
  *puVar2 = 0xa07;
  uVar3 = param_1[1];
  *(undefined4 *)(puVar2 + 4) = *param_1;
  *(undefined4 *)(puVar2 + 6) = uVar3;
  *(undefined1 *)(puVar2 + 8) = param_2;
  *(undefined1 *)((int)puVar2 + 0x11) = param_3;
  *(undefined4 *)(puVar2 + 10) = param_4;
  *(undefined4 *)(puVar2 + 0xc) = param_5;
  *(undefined4 *)(puVar2 + 0xe) = param_6;
  *(undefined4 *)(puVar2 + 0x10) = param_7;
  if (param_8 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4);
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
