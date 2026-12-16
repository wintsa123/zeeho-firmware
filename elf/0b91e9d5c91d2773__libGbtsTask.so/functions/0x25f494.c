// 功能：发送 hci_sniff_mode。
// 名称：send_hci_sniff_mode
// 地址：0x25f494
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_hci_sniff_mode(undefined4 *param_1,undefined2 param_2,undefined2 param_3,
                        undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrPmemAlloc(0x18,&__DT_PLTGOT);
  uVar3 = param_1[1];
  bVar4 = iVar1 != __stack_chk_guard;
  *(undefined4 *)(iVar2 + 8) = *param_1;
  *(undefined4 *)(iVar2 + 0xc) = uVar3;
  *(undefined2 *)(iVar2 + 0x10) = param_2;
  *(undefined2 *)(iVar2 + 0x12) = param_3;
  *(undefined2 *)(iVar2 + 0x14) = param_4;
  *(undefined2 *)(iVar2 + 0x16) = param_5;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  dm_acl_send_to_hci_with_handle(iVar2,0x803);
  return;
}
