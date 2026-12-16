// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_00246a36
// 地址：0x246a36
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_00246a36(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte *pbVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_2;
  local_c = param_1;
  pbVar1 = (byte *)__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>
                   ::operator*((__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>
                                *)&local_10);
  return *pbVar1 < *param_3;
}
