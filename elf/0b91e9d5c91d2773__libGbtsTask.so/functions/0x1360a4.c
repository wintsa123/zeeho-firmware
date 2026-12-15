// 功能：处理 GapScModeInd。
// 名称：handleGapScModeInd
// 地址：0x1360a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapScModeInd(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"gocgap","%s mode:%d","handleGapScModeInd",param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
