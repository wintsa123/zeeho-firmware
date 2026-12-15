// 功能：设置 threePartyCallEnable。
// 名称：set_threePartyCallEnable
// 地址：0x2c0b44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_threePartyCallEnable(int param_1)

{
  int iVar1;
  int local_18;
  int local_14;

  local_18 = -1;
  local_14 = __stack_chk_guard;
  iVar1 = read_dualcall(&local_18);
  if (iVar1 == 0) {
    if (param_1 != -1) {
      *(bool *)(profile_config_logcal_setting + 0x194) = param_1 == 1;
    }
  }
  else {
    *(bool *)(profile_config_logcal_setting + 0x194) = local_18 == 1;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
