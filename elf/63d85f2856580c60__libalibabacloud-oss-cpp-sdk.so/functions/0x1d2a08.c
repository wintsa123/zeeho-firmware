// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cf80a、FUN_001d3022、FUN_001d25c6，返回处理结果。
// 名称：FUN_001d2a08
// 地址：0x1d2a08
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d2a08(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001cf80a(param_2);
  uVar2 = FUN_001d3022(param_2);
  FUN_001d25c6(param_1,uVar1,uVar2);
  return 1;
}
