// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afc3e、FUN_001aceb8，返回处理结果。
// 名称：FUN_001af1a4
// 地址：0x1af1a4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001af1a4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001afc3e(param_2);
  FUN_001aceb8(param_1,uVar1);
  return param_1;
}
