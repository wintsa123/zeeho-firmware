// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000dc8c、FUN_0000ab0c、FUN_0000dca6，返回处理结果。
// 名称：FUN_0000c110
// 地址：0xc110
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_0000c110(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  FUN_0000dc8c();
  uVar1 = FUN_0000ab0c(param_1,param_2,param_3);
  FUN_0000dca6(param_1);
  return uVar1;
}
