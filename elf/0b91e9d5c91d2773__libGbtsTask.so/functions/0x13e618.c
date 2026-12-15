// 功能：处理 ScAcceptAuthorise。
// 名称：handleScAcceptAuthorise
// 地址：0x13e618
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleScAcceptAuthorise(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634,
                        "\nAllow connection to service %o from device %s (%04X:%02X:%06X/%X) [Y/N]: "
                        ,*(undefined2 *)(param_1 + 0x6e),param_1 + 0x92,
                        *(undefined2 *)(param_1 + 0x7e),*(undefined1 *)(param_1 + 0x7c),
                        *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x68));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
