// 功能：实现 pbap_connected_callback：处理相关业务逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、hfp_get_pending_status、is_hfp_connected，使用字符串 "goc_app"，并访问全局量 LAB_00023906，根据条件分支处理。
// 名称：pbap_connected_callback
// 地址：0x238b0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void pbap_connected_callback(int param_1)

{
  int iVar1;
  char local_820 [2052];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s %d","pbap_connected_callback",param_1);
  }
  iVar1 = hfp_get_pending_status();
  if ((iVar1 == 0) && (iVar1 = is_hfp_connected(), iVar1 == 0)) {
    if (param_1 != 0) {
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,"goc_app",
                            "The hfp has been disconnected,The pbap needs to be disconnected");
      }
      pbap_get_current_addr();
      pbap_disconnect();
      goto LAB_00023906;
    }
LAB_00023922:
    DAT_000c050c = 0;
  }
  else {
    if (param_1 == 0) goto LAB_00023922;
    DAT_000c050c = 1;
  }
  memset(local_820,0,0x802);
  builtin_strncpy(local_820,"PX[connected:1]",0x10);
  FUN_000232d0(local_820,"connected",param_1);
  FUN_00021644(local_820);
LAB_00023906:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
