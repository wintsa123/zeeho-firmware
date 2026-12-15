// 功能：处理 AvStatusInd。
// 名称：handleAvStatusInd
// 地址：0x115f10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00115f34) */

void handleAvStatusInd(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable(param_2);
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"%s","handleA2dpStatusInd");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
