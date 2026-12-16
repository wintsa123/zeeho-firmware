// 功能：处理 AvAbortCfm。
// 名称：handleAvAbortCfm
// 地址：0x1184ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvAbortCfm(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  handleA2dpAbortCfm(param_2);
  iVar2 = (uint)*(byte *)(param_1 + 0x10) * 0x30 + param_1;
  *(undefined1 *)(iVar2 + 0x25) = 1;
  *(undefined1 *)(iVar2 + 0x26) = 0;
  iVar2 = param_1 + (uint)*(byte *)(iVar2 + 0x2a);
  *(undefined1 *)(iVar2 + 0xb8) = 0;
  *(undefined1 *)(iVar2 + 0xbc) = 0;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"Connection aborted\n");
  }
  iVar2 = filtersRun(param_1,3);
  if (((iVar2 == 0) && (iVar2 = ap_is_log_enable(), iVar2 != 0)) &&
     (iVar2 = get_log_level(), 1 < iVar2)) {
    if (iVar1 == __stack_chk_guard) {
      __android_log_print(4,&DAT_002fd634,"Error aborting stream (filter close error)\n");
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
