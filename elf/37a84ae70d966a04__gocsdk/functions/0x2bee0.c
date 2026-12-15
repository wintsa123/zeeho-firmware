// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 addr_to_str、memset、strcpy、FUN_00023c6c、FUN_000232d0，使用字符串 "status"，并访问全局量 DAT_0008b2c4，根据条件分支处理。
// 名称：FUN_0002bee0
// 地址：0x2bee0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002bee0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 __src;
  undefined1 auStack_844 [20];
  char acStack_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  addr_to_str(auStack_844,param_1);
  __src = indicates._316_4_;
  if ((indicates._316_4_ != 0) && (*(char *)indicates._316_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    FUN_00023c6c(param_1);
    FUN_000232d0(acStack_830,"status",param_2);
    FUN_00023adc(acStack_830,&DAT_0008b2c4,auStack_844);
    FUN_00023adc(acStack_830,"if_name",param_4);
    FUN_00021644(acStack_830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
