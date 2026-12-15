// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gap_get_local_name、FUN_00021644、memset、strcpy、FUN_00023adc，使用字符串 "ER"，根据条件分支处理。
// 名称：FUN_00027ec4
// 地址：0x27ec4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00027ec4(void)

{
  undefined4 __src;
  int iVar1;
  char acStack_820 [2052];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = gap_get_local_name();
  __src = indicates._40_4_;
  if (iVar1 == 0) {
    FUN_00021644("ER");
  }
  else if ((indicates._40_4_ != 0) && (*(char *)indicates._40_4_ != '\0')) {
    memset(acStack_820,0,0x802);
    strcpy(acStack_820,(char *)__src);
    FUN_00023adc(acStack_820,"name",iVar1);
    FUN_00021644(acStack_820);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
