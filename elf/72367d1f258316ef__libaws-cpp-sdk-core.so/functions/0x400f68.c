// 功能：basic_string：构造内部数据。
// 名称：_M_construct<char*>
// 地址：0x400f68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_construct<char*>(char*, char*) */

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
_M_construct<char*>(basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
                   char *param_1,char *param_2)

{
  _M_construct_aux<char*>(this,param_1,param_2);
  return;
}
