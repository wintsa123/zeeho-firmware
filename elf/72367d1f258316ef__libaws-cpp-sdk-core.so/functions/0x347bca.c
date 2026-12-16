// 功能：range find_if 的迭代器类别分发：保存区间首尾并通过 FUN_00347bf6/FUN_00347c74 进入实现。
// 名称：FUN_00347bca
// 地址：0x347bca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00347bca(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 local_1c [4];

  local_1c[0] = param_1;
  std::__iterator_category<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
            ((__normal_iterator *)local_1c);
  uVar1 = FUN_00347c74(local_1c[0],param_2,param_3);
  return uVar1;
}
