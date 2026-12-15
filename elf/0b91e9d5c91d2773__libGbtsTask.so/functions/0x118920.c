// 功能：处理 AvDeactivateCfm。
// 名称：handleAvDeactivateCfm
// 地址：0x118920
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvDeactivateCfm(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if ((*(short *)(param_2 + 4) == 0x14) && (*(short *)(param_2 + 2) == -0x8000)) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"AV profile deactivated...\n");
    }
    *(undefined1 *)(param_1 + 0x12) = 0;
    *(undefined1 *)(param_1 + 2) = 0;
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Error deactivating AV profile, code 0x%04x (0x%04x)...\n"
                          ,*(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4));
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
