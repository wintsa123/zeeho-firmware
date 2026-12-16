// 功能：设置 isAosp。
// 名称：set_isAosp
// 地址：0x2c01f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_isAosp(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != -1) {
    *(char *)(profile_config_logcal_setting + 0x1ac) = (char)param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
