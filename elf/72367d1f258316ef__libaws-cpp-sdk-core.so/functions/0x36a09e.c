// 功能：将非数值字符谓词与起始迭代器交给区间查找例程，返回首个匹配的字符位置。
// 名称：FUN_0036a09e
// 地址：0x36a09e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0036a09e(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 local_1c [4];

  local_1c[0] = param_1;
  std::__iterator_category<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
            ((__normal_iterator *)local_1c);
  uVar1 = FUN_0036a148(local_1c[0],param_2,param_3);
  return uVar1;
}
