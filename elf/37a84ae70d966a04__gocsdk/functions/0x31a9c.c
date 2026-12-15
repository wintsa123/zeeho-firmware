// 功能：发送 av_play_status_ex_callback。
// 名称：send_av_play_status_ex_callback
// 地址：0x31a9c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_av_play_status_ex_callback(undefined4 param_1,int param_2)

{
  undefined4 __src;
  int iVar1;
  char acStack_820 [2052];
  int local_1c;

  __src = indicates._172_4_;
  local_1c = __stack_chk_guard;
  if (param_2 == 2) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc_app","not response playing when AT#VI");
    }
  }
  else if ((indicates._172_4_ != 0) && (*(char *)indicates._172_4_ != '\0')) {
    memset(acStack_820,0,0x802);
    strcpy(acStack_820,(char *)__src);
    FUN_000232d0(acStack_820,"av_state",param_2 + 1);
    FUN_00021644(acStack_820);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
