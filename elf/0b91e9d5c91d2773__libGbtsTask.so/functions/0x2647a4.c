// 功能：实现 dm_acl_deinit：清理、释放相关资源或注销对象；调用 dm_acl_is_ble、dm_acl_client_deinit_sm、dm_acl_client_deinit_l2cap、dm_acl_client_deinit_sync、dm_acl_policy_reset，操作全局量 DAT_0047f39c，根据条件分支处理，包含循环遍历。
// 名称：dm_acl_deinit
// 地址：0x2647a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_deinit(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = __stack_chk_guard;
  while (piVar1 = p_acl_list, p_acl_list != (int *)0x0) {
    uVar3 = dm_acl_is_ble(p_acl_list);
    dm_acl_client_deinit_sm(piVar1 + 0x12,uVar3);
    dm_acl_client_deinit_l2cap(p_acl_list + 0x16);
    dm_acl_client_deinit_sync(p_acl_list + 0x29);
    dm_acl_policy_reset(p_acl_list);
    CsrPmemFree(p_acl_list[0xd]);
    CsrPmemFree(p_acl_list[0xe]);
    timer_cancel(p_acl_list + 10);
    p_acl_list = (int *)*p_acl_list;
    CsrPmemFree();
  }
  dm_acl_reset_con_flags();
  iVar2 = __stack_chk_guard;
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  while (DAT_0047f39c != (int *)0x0) {
    iVar4 = *DAT_0047f39c;
    CsrPmemFree();
    DAT_0047f39c = (int *)iVar4;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
