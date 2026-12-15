// 功能：__normal_iterator<DocumentView*> 差值运算：两指针相减后右移 2 位，得到 DocumentView 元素个数。
// 名称：operator-
// 地址：0x348ac6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char*, std::__cxx11::string >::difference_type
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >
   const&, __gnu_cxx::__normal_iterator<char*, std::__cxx11::string > const&) */

int __gnu_cxx::operator-(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<char*,std::__cxx11::string>::base
                            ((__normal_iterator<char*,std::__cxx11::string> *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<char*,std::__cxx11::string>::base
                            ((__normal_iterator<char*,std::__cxx11::string> *)param_2);
  return iVar2 - *piVar1;
}
