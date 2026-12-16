// 功能：发送 a2dp_disconnect_reason。
// 名称：send_a2dp_disconnect_reason
// 地址：0x22f60
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_a2dp_disconnect_reason(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc_app","%s reason:0x%x","send_a2dp_disconnect_reason",param_2);
  }
  if (param_2 == 0x80c) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    avrcp_disconnect(param_1);
    if (iVar1 == __stack_chk_guard) {
      FUN_00022368(param_1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
