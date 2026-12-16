// 功能：设置 btDiscoverableEnable。
// 名称：set_btDiscoverableEnable
// 地址：0x2c0578
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_btDiscoverableEnable(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != -1) {
    *(int *)(profile_config_logcal_setting + 0x20) = param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
