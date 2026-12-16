// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_00247ac8
// 地址：0x247ac8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_00247ac8(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined4 local_1c;
  byte *local_18;
  undefined4 local_14;

  bVar1 = *param_2;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pbVar2 = (byte *)__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::
                   operator*((__normal_iterator<char*,std::vector<char,std::allocator<char>>> *)
                             &local_1c);
  return bVar1 < *pbVar2;
}
