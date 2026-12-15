// 功能：实现 acl_state_callback：处理相关业务逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、addr_to_str、is_a2dp_connected，使用字符串 "goc_app"，并访问全局量 DAT_0008b2c4，根据条件分支处理。
// 名称：acl_state_callback
// 地址：0x2b180
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void acl_state_callback(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_83c;
  undefined4 local_838;
  undefined4 local_834;
  undefined4 local_830;
  undefined4 local_82c;
  undefined4 local_828;
  undefined4 uStack_824;
  undefined4 uStack_820;
  int local_24;

  local_838 = 0;
  local_834 = 0;
  local_24 = __stack_chk_guard;
  local_830 = 0;
  local_82c = 0;
  local_83c = 0;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s","acl_state_callback");
  }
  if ((((param_1 != 0) && (iVar1 = addr_to_str(&local_83c,param_1), iVar1 == 0)) &&
      (iVar1 = FUN_0001e62c(), iVar1 != 0)) && (iVar1 = get_log_level(), 0 < iVar1)) {
    __android_log_print(6,"goc_app","addr err");
  }
  if (param_2 == 0) {
    iVar1 = is_a2dp_connected();
    if (iVar1 != 0) {
      FUN_0002acc4(param_1);
    }
    memset(&local_828,0,0x802);
    local_828 = 0x615b4441;
    uStack_824 = 0x3a726464;
    uStack_820 = 0x5d3231;
    FUN_00023adc(&local_828,&DAT_0008b2c4,&local_83c);
    FUN_00021644(&local_828);
    read_pair_list(send_pair_list + 1);
    FUN_00023520();
  }
  else {
    memset(&local_828,0,0x802);
    local_828 = 0x615b4341;
    uStack_824 = 0x3a726464;
    uStack_820 = 0x5d3231;
    FUN_00023adc(&local_828,&DAT_0008b2c4,&local_83c);
    FUN_00021644(&local_828);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
