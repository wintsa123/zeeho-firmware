// 功能：实现 sm_find_by_handle：解析输入并执行相应处理流程；调用 dm_acl_find_by_handle、dm_acl_is_ble、__stack_chk_fail，根据条件分支处理。
// 名称：sm_find_by_handle
// 地址：0x269e14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_find_by_handle(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_handle();
  if ((iVar2 == 0) || (iVar3 = dm_acl_is_ble(), iVar3 == 0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(iVar2 + 0x54);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
