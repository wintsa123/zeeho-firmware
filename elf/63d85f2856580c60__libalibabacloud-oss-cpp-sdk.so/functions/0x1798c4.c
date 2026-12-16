// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017a3f0、FUN_0017a408，返回处理结果。
// 名称：FUN_001798c4
// 地址：0x1798c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001798c4(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0017a3f0(param_1);
  uVar1 = FUN_0017a408(uVar1);
  return uVar1;
}
