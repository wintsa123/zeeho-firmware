// 功能：发送 hci_le_set_advertising_data。
// 名称：send_hci_le_set_advertising_data
// 地址：0x2cbab4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_hci_le_set_advertising_data(undefined1 *param_1,uint param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar4;
  undefined1 *puVar3;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;

  iVar1 = __stack_chk_guard;
  uVar7 = param_2 + 4;
  puVar2 = (undefined1 *)CsrPmemAlloc(uVar7);
  puVar6 = (undefined1 *)(param_2 & 0xff);
  *puVar2 = 8;
  puVar2[1] = 0x20;
  puVar2[3] = (char)param_2;
  if (0 < (int)param_2) {
    puVar6 = puVar2 + 3;
  }
  puVar2[2] = (char)param_2 + '\x01';
  if (0 < (int)param_2) {
    puVar4 = param_1;
    do {
      puVar3 = puVar4 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = *puVar4;
      puVar4 = puVar3;
    } while (puVar3 != param_1 + param_2);
  }
  print_hex("advertising_data :",puVar2,uVar7);
  uVar5 = CsrHciCommandReq_struct(uVar7 & 0xffff,puVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5,iVar1,uVar5);
  }
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600);
  return;
}
