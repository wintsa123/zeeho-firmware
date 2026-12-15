// 功能：构造 ulp_set_advertise_enable_req 消息，在发送分支投递到调度队列。
// 名称：dm_hci_ulp_set_advertise_enable_req
// 地址：0x289ea4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_hci_ulp_set_advertise_enable_req(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","dm_hci_ulp_set_advertise_enable_req",param_1);
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 3) = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 0;
  *(char *)(puVar3 + 2) = (char)param_1;
  *puVar3 = 0x313;
  if (param_2 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar3);
      return;
    }
  }
  else {
    *param_2 = puVar3;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
