// 功能：内部函数：作为内部辅助例程执行数据处理；调用 data、size、FUN_0022972c。
// 名称：FUN_002296fe
// 地址：0x2296fe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_002296fe(undefined4 param_1,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::data(param_2);
  uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::size(param_2);
  FUN_0022972c(param_1,uVar1,uVar2);
  return param_1;
}
