// 功能：发送 discover_callback。
// 名称：send_discover_callback
// 地址：0x1ba0c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* send_discover_callback(BTDeviceInfo_*) */

void send_discover_callback(BTDeviceInfo_ *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (DAT_00048fe4 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001ba3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00048fe4)(param_1,0x10b,0);
    return;
  }
  iVar2 = is_log_enable(param_1);
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(6,"goc-ipc","unkown server_callback");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
