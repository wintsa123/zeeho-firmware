// 功能：实现 dm_sm_hci_auth_success：处理相关业务逻辑；调用 dm_acl_find_by_handle、dm_sm_current_link_key_acceptable、FUN_00264e04、__stack_chk_fail，根据条件分支处理。
// 名称：dm_sm_hci_auth_success
// 地址：0x26560c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_auth_success(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;

  iVar1 = __stack_chk_guard;
  uVar5 = dm_acl_find_by_handle();
  uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  if (iVar2 == 0) {
    iVar3 = 0;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    if (*(int *)(iVar2 + 0x50) != 0) {
      *(undefined1 *)(*(int *)(iVar2 + 0x50) + 0x28) = 0;
    }
    iVar3 = dm_sm_current_link_key_acceptable(iVar2 + 8,0);
    if ((iVar3 == 0) || (iVar3 == 2)) {
      uVar4 = 4;
    }
    else {
      uVar4 = 5;
    }
    if (iVar1 == __stack_chk_guard) {
      FUN_00264e04(iVar2,uVar4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3,uVar4);
}
