// 功能：实现 dm_policy_acl_closed：处理相关业务逻辑；调用 dm_acl_hci_role_change、__stack_chk_fail、dm_acl_policy_reset，根据条件分支处理，读写参数对象字段。
// 名称：dm_policy_acl_closed
// 地址：0x25f144
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_policy_acl_closed(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((*(ushort *)(param_1 + 0x1a) & 0x1800) != 0) {
    dm_acl_hci_role_change(param_1 + 0xc,2,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  dm_acl_policy_reset(param_1);
  return;
}
