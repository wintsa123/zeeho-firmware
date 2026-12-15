// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strcpy、FUN_00023c6c、FUN_000232d0、FUN_00023adc，使用字符串 "numbertype"，并访问全局量 DAT_0008b9dc，根据条件分支处理。
// 名称：FUN_00028520
// 地址：0x28520
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00028520(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 __src;
  undefined4 uVar1;
  char acStack_830 [2052];
  int local_2c;

  uVar1 = pbap_last_type;
  __src = indicates._244_4_;
  local_2c = __stack_chk_guard;
  if ((indicates._244_4_ != 0) && (*(char *)indicates._244_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    FUN_00023c6c(param_1);
    FUN_000232d0(acStack_830,"numbertype",uVar1);
    FUN_000232d0(acStack_830,"historytype",param_2);
    FUN_00023adc(acStack_830,"number",param_4);
    FUN_00023adc(acStack_830,&DAT_0008b9dc,param_5);
    FUN_00023adc(acStack_830,"name",param_3);
    FUN_00021644(acStack_830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
