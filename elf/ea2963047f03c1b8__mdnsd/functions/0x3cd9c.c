// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd6c。
// 名称：FUN_0003cd9c
// 地址：0x3cd9c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0003cd9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0003cd6c(param_1,param_2,&uStack_8,param_4,param_1,&uStack_8);
  return;
}
