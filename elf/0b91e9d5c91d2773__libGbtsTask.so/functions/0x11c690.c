// 功能：设置 send_streaming_by_sbc。
// 名称：set_send_streaming_by_sbc
// 地址：0x11c690
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void set_send_streaming_by_sbc(undefined1 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","set_send_streaming_by_sbc");
  }
  g_playstate_by_sbc = param_1;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
