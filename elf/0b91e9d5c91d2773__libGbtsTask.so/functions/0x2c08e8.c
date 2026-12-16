// 功能：设置 default_pin_code。
// 名称：set_default_pin_code
// 地址：0x2c08e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_default_pin_code(char *param_1)

{
  int iVar1;
  char local_30 [20];
  int local_1c;

  local_30[0] = '\0';
  local_30[1] = '\0';
  local_30[2] = '\0';
  local_30[3] = '\0';
  local_30[4] = '\0';
  local_30[5] = '\0';
  local_30[6] = '\0';
  local_30[7] = '\0';
  local_1c = __stack_chk_guard;
  local_30[8] = '\0';
  local_30[9] = '\0';
  local_30[10] = '\0';
  local_30[0xb] = '\0';
  local_30[0xc] = '\0';
  local_30[0xd] = '\0';
  local_30[0xe] = '\0';
  local_30[0xf] = '\0';
  local_30[0x10] = 0;
  iVar1 = read_passkey(local_30,0x10);
  if (iVar1 == 0) {
    if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
      if (local_1c == __stack_chk_guard) {
        strcpy((char *)(profile_config_logcal_setting + 0x148),param_1);
        return;
      }
      goto LAB_002c095a;
    }
  }
  else {
    snprintf((char *)(profile_config_logcal_setting + 0x148),0x14,"%s",local_30);
  }
  if (local_1c == __stack_chk_guard) {
    return;
  }
LAB_002c095a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
