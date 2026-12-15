// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001cf80a、FUN_001d2860，返回处理结果。
// 名称：FUN_001d2a84
// 地址：0x1d2a84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d2a84(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_001cf80a(param_2);
  FUN_001d2860(param_1,uVar1);
  return 1;
}
