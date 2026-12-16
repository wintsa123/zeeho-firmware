// 功能：实现 dm_sm_hci_simple_pairing_complete：处理相关业务逻辑；调用 dm_acl_find_by_bd_addr、FUN_002675b4、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_hci_simple_pairing_complete
// 地址：0x267670
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_simple_pairing_complete(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_bd_addr(param_1 + 4);
  if ((iVar2 == 0) || (*(char *)(param_1 + 2) == '\0')) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    FUN_002675b4();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
