// 功能：发送 hci_le_set_advertising_enable。
// 名称：send_hci_le_set_advertising_enable
// 地址：0x2cbc1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_hci_le_set_advertising_enable(undefined4 param_1)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined1 *)CsrPmemAlloc(4);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"send_hci_le_set_advertising_enable enable:%d",param_1);
  }
  *puVar2 = 10;
  puVar2[2] = 1;
  puVar2[3] = (char)param_1;
  puVar2[1] = 0x20;
  uVar4 = CsrHciCommandReq_struct(4,puVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar4);
  return;
}
