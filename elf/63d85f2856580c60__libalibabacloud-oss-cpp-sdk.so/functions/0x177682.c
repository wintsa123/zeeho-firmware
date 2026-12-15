// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、FUN_00173b14、FUN_00177654，返回处理结果。
// 名称：FUN_00177682
// 地址：0x177682
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

allocator * FUN_00177682(allocator *param_1,undefined4 param_2)

{
  undefined4 uVar1;

  std::allocator<int>::allocator(param_1);
  uVar1 = FUN_00173b14(param_2);
  FUN_00177654(param_1,uVar1);
  return param_1;
}
