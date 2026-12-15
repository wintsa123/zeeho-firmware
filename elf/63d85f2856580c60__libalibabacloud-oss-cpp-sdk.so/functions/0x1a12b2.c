// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a14cc、FUN_001a14ea，返回处理结果。
// 名称：FUN_001a12b2
// 地址：0x1a12b2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001a12b2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001a14cc(param_2,1);
  FUN_001a14ea(param_1,param_2,uVar1);
  return param_1;
}
