// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001ce58c、FUN_001ce5a6、FUN_001cb842，返回处理结果。
// 名称：FUN_001cdfe2
// 地址：0x1cdfe2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001cdfe2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001ce58c(param_2);
  uVar1 = FUN_001ce5a6(uVar1);
  FUN_001cb842(param_1,uVar1);
  return param_1;
}
