// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、FUN_001738d4、FUN_0017554e，返回处理结果。
// 名称：FUN_00175446
// 地址：0x175446
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00175446(undefined4 param_1,undefined4 param_2)

{
  allocator<int> aaStack_14 [8];

  std::allocator<int>::allocator(aaStack_14);
  FUN_001738d4(param_2);
  FUN_0017554e(param_1);
  std::allocator<int>::~allocator(aaStack_14);
  return param_1;
}
