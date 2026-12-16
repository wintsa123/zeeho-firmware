// 功能：将字符谓词与起始迭代器组合后调用区间查找，返回首个满足数值字符谓词的字符位置。
// 名称：FUN_00369e9a
// 地址：0x369e9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00369e9a(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 local_1c [3];

  local_1c[0] = param_1;
  FUN_00369f24(param_3);
  std::__iterator_category<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
            ((__normal_iterator *)local_1c);
  uVar1 = FUN_00369f48(local_1c[0],param_2);
  return uVar1;
}
