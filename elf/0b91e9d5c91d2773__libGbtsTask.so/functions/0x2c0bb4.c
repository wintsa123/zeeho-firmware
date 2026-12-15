// 功能：设置 downContactPic。
// 名称：set_downContactPic
// 地址：0x2c0bb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_downContactPic(int param_1)

{
  undefined4 local_14;
  undefined4 uStack_10;
  int local_c;

  local_c = __stack_chk_guard;
  if (param_1 == -1) {
    param_1 = *(int *)(profile_config_logcal_setting + 0x198);
  }
  else {
    *(int *)(profile_config_logcal_setting + 0x198) = param_1;
  }
  if (param_1 == 1) {
    local_14 = 0x1000008f;
    uStack_10 = 0;
    pbap_set_filter(&local_14,0,&DAT_00433bbc,&local_c);
  }
  else {
    local_14 = 0x10000087;
    uStack_10 = 0;
    pbap_set_filter(&local_14,0,&DAT_00433bc4,&local_c);
  }
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
