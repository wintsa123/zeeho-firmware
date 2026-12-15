// 功能：处理 ScAcceptAuthoriseExt。
// 名称：handleScAcceptAuthoriseExt
// 地址：0x13e68c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleScAcceptAuthoriseExt(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (param_4 == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"\nAllow local ");
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"\nAllow peer ");
    }
  }
  if (param_2 == 2) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,
                          "initiated l2cap connection to service %o from device %s (%04X:%02X:%06X/%X) on PSM 0x%02X [Y/N]: "
                          ,*(undefined2 *)(param_1 + 0x6e),param_1 + 0x92,
                          *(undefined2 *)(param_1 + 0x7e),*(undefined1 *)(param_1 + 0x7c),
                          *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x68),param_3);
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,
                          "initiated rfcomm connection to service %o from device %s (%04X:%02X:%06X/%X) on local server channel 0x%02X [Y/N]: "
                          ,*(undefined2 *)(param_1 + 0x6e),param_1 + 0x92,
                          *(undefined2 *)(param_1 + 0x7e),*(undefined1 *)(param_1 + 0x7c),
                          *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x68),param_3);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
