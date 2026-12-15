// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strcpy、FUN_00023c6c、FUN_00023adc、FUN_00021644，操作全局量 DAT_0008b9bc，根据条件分支处理。
// 名称：FUN_0002ba58
// 地址：0x2ba58
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002ba58(undefined4 param_1,undefined4 param_2)

{
  undefined4 __src;
  char acStack_828 [2052];
  int local_24;

  __src = indicates._276_4_;
  local_24 = __stack_chk_guard;
  if ((indicates._276_4_ != 0) && (*(char *)indicates._276_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src);
    FUN_00023c6c(param_1);
    FUN_00023adc(acStack_828,&DAT_0008b9bc,param_2);
    FUN_00021644(acStack_828);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
