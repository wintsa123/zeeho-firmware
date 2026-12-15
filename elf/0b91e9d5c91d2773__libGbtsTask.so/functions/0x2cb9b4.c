// 功能：发送 hci_le_set_advertising_parameters。
// 名称：send_hci_le_set_advertising_parameters
// 地址：0x2cb9b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_hci_le_set_advertising_parameters
               (undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,
                        "send_hci_le_set_advertising_parameters min_interval:0x%x,max_interval:0x%x"
                        ,param_2,param_3);
  }
  puVar3 = (undefined1 *)CsrPmemAlloc(0x12);
  puVar3[5] = (char)param_3;
  puVar3[3] = (char)param_2;
  puVar3[6] = (char)((uint)param_3 >> 8);
  *puVar3 = 6;
  puVar3[1] = 0x20;
  puVar3[8] = 1;
  puVar3[7] = param_1;
  puVar3[4] = (char)((uint)param_2 >> 8);
  puVar3[2] = 0xf;
  puVar3[0x10] = 7;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[0xc] = 0;
  puVar3[0xd] = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  puVar3[0x11] = 0;
  uVar4 = CsrHciCommandReq_struct(0x12,puVar3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar4);
  return;
}
