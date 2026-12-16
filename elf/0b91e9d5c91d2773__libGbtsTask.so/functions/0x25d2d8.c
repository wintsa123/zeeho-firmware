// 功能：发送 to_hci_with_handle。
// 名称：send_to_hci_with_handle
// 地址：0x25d2d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_to_hci_with_handle(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_hci_handle_and_tbdaddr(*param_1);
  if (iVar2 == 0) {
    iVar2 = dm_acl_find_by_bd_addr(param_1 + 4);
  }
  else {
    uVar3 = dm_hci_cmd_with_handle_transport(param_1);
    iVar2 = dm_acl_find_by_tbdaddr_acl_type(param_1 + 4,uVar3);
  }
  if (iVar2 != 0) {
    if (*(short *)(iVar2 + 4) != -1) {
      param_1[2] = *(short *)(iVar2 + 4);
      send_to_hci(param_1);
      uVar3 = 1;
      goto LAB_0025d318;
    }
  }
  dm_unhandled_command(param_1,2);
  FUN_0025b450(param_1);
  uVar3 = 0;
LAB_0025d318:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
