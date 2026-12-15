// 功能：将 vector<string> 迭代器适配为 std::find 辅助接口。
// 名称：FUN_000b8c7c
// 地址：0xb8c7c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000b8c7c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_1c [4];

  local_1c[0] = param_1;
  std::
  __iterator_category<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
            ((__normal_iterator *)local_1c);
  uVar1 = FUN_000b8e46(local_1c[0],param_2,param_3);
  return uVar1;
}
