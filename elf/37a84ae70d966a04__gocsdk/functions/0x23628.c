// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、memset、strcpy，使用字符串 "goc_app"，根据条件分支处理。
// 名称：FUN_00023628
// 地址：0x23628
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00023628(undefined4 param_1)

{
  undefined4 __src;
  int iVar1;
  char acStack_820 [2052];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s %d","send_le_adv_power",param_1);
  }
  __src = indicates._456_4_;
  if ((indicates._456_4_ != 0) && (*(char *)indicates._456_4_ != '\0')) {
    memset(acStack_820,0,0x802);
    strcpy(acStack_820,(char *)__src);
    FUN_000232d0(acStack_820,"power",param_1);
    FUN_00021644(acStack_820);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
