// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017a54e、FUN_0017a566，返回处理结果。
// 名称：FUN_00179e46
// 地址：0x179e46
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00179e46(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0017a54e(param_1);
  uVar1 = FUN_0017a566(uVar1);
  return uVar1;
}
