// 功能：设置 serial_bandrate。
// 名称：set_serial_bandrate
// 地址：0x2c0280
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_serial_bandrate(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != -1) {
    *(int *)(profile_config_logcal_setting + 0x1cc) = param_1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
