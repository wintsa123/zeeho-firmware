// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf。
// 名称：FUN_0002973c
// 地址：0x2973c
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002973c(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr,param_1,&uStack_c);
  return;
}
