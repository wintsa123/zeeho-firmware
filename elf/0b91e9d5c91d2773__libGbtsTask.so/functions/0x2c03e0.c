// 功能：设置 autoConnectEnable。
// 名称：set_autoConnectEnable
// 地址：0x2c03e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_autoConnectEnable(int param_1)

{
  int iVar1;
  undefined4 local_18;
  int local_14;

  local_18 = 0xffffffff;
  local_14 = __stack_chk_guard;
  iVar1 = read_autoconnect(&local_18);
  if (iVar1 == 0) {
    if (param_1 != -1) {
      *(int *)(profile_config_logcal_setting + 0xc) = param_1;
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,"factory set autoconnect:%d",param_1);
      }
    }
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"bt_conf set autoconnect:%d",local_18);
    }
    *(undefined4 *)(profile_config_logcal_setting + 0xc) = local_18;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
