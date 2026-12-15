// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strcpy、FUN_00023adc、FUN_00021644、__stack_chk_fail，操作全局量 DAT_0008b2c4，根据条件分支处理。
// 名称：FUN_00027804
// 地址：0x27804
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00027804(undefined4 param_1)

{
  undefined4 __src;
  char acStack_820 [2052];
  int local_1c;

  __src = indicates._24_4_;
  local_1c = __stack_chk_guard;
  if ((indicates._24_4_ != 0) && (*(char *)indicates._24_4_ != '\0')) {
    memset(acStack_820,0,0x802);
    strcpy(acStack_820,(char *)__src);
    FUN_00023adc(acStack_820,&DAT_0008b2c4,param_1);
    FUN_00021644(acStack_820);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
