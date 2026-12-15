// 功能：处理 BslStatusInd。
// 名称：handleBslStatusInd
// 地址：0x1072c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleBslStatusInd(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s status:0x%X","handleBslStatusInd",
                        *(undefined1 *)(param_1 + 5));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
