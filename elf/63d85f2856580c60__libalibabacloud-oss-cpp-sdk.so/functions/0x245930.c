// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>、FUN_00246b5e，返回处理结果。
// 名称：FUN_00245930
// 地址：0x245930
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00245930(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_1c [4];

  local_1c[0] = param_1;
  std::
  __iterator_category<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
            ((__normal_iterator *)local_1c);
  uVar1 = FUN_00246b5e(local_1c[0],param_2,param_3);
  return uVar1;
}
