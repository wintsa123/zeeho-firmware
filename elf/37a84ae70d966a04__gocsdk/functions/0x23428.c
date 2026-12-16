// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strcpy、FUN_0001f3a0、FUN_000232d0、FUN_00021644，使用字符串 "mode"，根据条件分支处理。
// 名称：FUN_00023428
// 地址：0x23428
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00023428(void)

{
  undefined4 __src;
  int iVar1;
  char acStack_820 [2052];
  int local_1c;

  __src = indicates._428_4_;
  local_1c = __stack_chk_guard;
  if ((indicates._428_4_ != 0) && (*(char *)indicates._428_4_ != '\0')) {
    memset(acStack_820,0,0x802);
    strcpy(acStack_820,(char *)__src);
    iVar1 = FUN_0001f3a0();
    FUN_000232d0(acStack_820,"mode",iVar1 != 0);
    FUN_00021644(acStack_820);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
