// 功能：basic_string：复制指定数量的元素。
// 名称：_S_copy
// 地址：0x3538a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_S_copy(char*, char const*, unsigned int) */

void std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_S_copy
               (char *param_1,char *param_2,uint param_3)

{
  if (param_3 == 1) {
    char_traits<char>::assign(param_1,param_2);
  }
  else {
    char_traits<char>::copy(param_1,param_2,param_3);
  }
  return;
}
