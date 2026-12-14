// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf、fputc。
// 名称：FUN_00022bac
// 地址：0x22bac
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00022bac(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,param_1,&uStack_c);
  fputc(10,stderr);
  return;
}
