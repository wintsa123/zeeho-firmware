// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002a709e、FUN_002a70b6，返回处理结果。
// 名称：FUN_0029eb90
// 地址：0x29eb90
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0029eb90(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_002a709e(param_1);
  uVar1 = FUN_002a70b6(uVar1);
  return uVar1;
}
