// 功能：将调用转交给 _S_copy。
// 名称：_S_copy_chars
// 地址：0x353774
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_S_copy_chars(char*, char const*, char const*) */

void std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
     _S_copy_chars(char *param_1,char *param_2,char *param_3)

{
  _S_copy(param_1,param_2,(int)param_3 - (int)param_2);
  return;
}
