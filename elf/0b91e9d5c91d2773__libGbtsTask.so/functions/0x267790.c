// 功能：实现 dm_sm_acl_opened：处理相关业务逻辑；调用 FUN_00264e04、dm_sm_acl_closed、__stack_chk_fail，根据条件分支处理。
// 名称：dm_sm_acl_opened
// 地址：0x267790
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_acl_opened(undefined4 param_1,char param_2)

{
  char local_19 [5];
  int local_14;

  local_14 = __stack_chk_guard;
  local_19[0] = param_2;
  if (param_2 != '\0') {
    FUN_00264e04(param_1,5,local_19);
    dm_sm_acl_closed(param_1,0x13);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
