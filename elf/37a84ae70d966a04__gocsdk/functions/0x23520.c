// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strcpy、FUN_000232d0、FUN_00021644、__stack_chk_fail，操作全局量 DAT_0008b178，根据条件分支处理。
// 名称：FUN_00023520
// 地址：0x23520
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00023520(undefined4 param_1)

{
  undefined4 __src;
  char acStack_820 [2052];
  int local_1c;

  __src = indicates._60_4_;
  local_1c = __stack_chk_guard;
  if ((indicates._60_4_ != 0) && (*(char *)indicates._60_4_ != '\0')) {
    memset(acStack_820,0,0x802);
    strcpy(acStack_820,(char *)__src);
    FUN_000232d0(acStack_820,&DAT_0008b178,param_1);
    FUN_00021644(acStack_820);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
