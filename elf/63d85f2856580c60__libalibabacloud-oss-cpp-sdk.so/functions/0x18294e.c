// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0018324c、FUN_0018326a，返回处理结果。
// 名称：FUN_0018294e
// 地址：0x18294e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018294e(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0018324c(param_2,1);
  FUN_0018326a(param_1,param_2,uVar1);
  return param_1;
}
