// 功能：计算两个字符串字符迭代器之间的距离：分别取 base 指针后相减，返回元素个数差值。
// 名称：operator-
// 地址：0x3bb57e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype ((({parm#1}.base)())-(({parm#2}.base)()))
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > const&, __gnu_cxx::__normal_iterator<char*, std::__cxx11::string > const&)
    */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<char_const*,std::__cxx11::string>::base
                            ((__normal_iterator<char_const*,std::__cxx11::string> *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<char*,std::__cxx11::string>::base
                            ((__normal_iterator<char*,std::__cxx11::string> *)param_2);
  return iVar2 - *piVar1;
}
