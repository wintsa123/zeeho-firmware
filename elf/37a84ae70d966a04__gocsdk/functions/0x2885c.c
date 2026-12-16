// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、builtin_strncpy、FUN_00023adc、FUN_00021644、__stack_chk_fail，使用字符串 "YR[handle][FF][subject][FF][datetime]"，根据条件分支处理。
// 名称：FUN_0002885c
// 地址：0x2885c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002885c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char local_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  memset(local_830,0,0x802);
  builtin_strncpy(local_830,"YR[handle][FF][subject][FF][datetime]",0x26);
  FUN_00023adc(local_830,"handle",param_2);
  FUN_00023adc(local_830,"subject",param_3);
  FUN_00023adc(local_830,"datetime",param_4);
  FUN_00021644(local_830);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
