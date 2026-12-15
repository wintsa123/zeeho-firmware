// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017a508、FUN_0017a520，返回处理结果。
// 名称：FUN_00179d2c
// 地址：0x179d2c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00179d2c(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0017a508(param_1);
  uVar1 = FUN_0017a520(uVar1);
  return uVar1;
}
