// 功能：basic_string::_M_construct_aux(char*,char*,false_type)：将迭代器构造请求转调 _M_construct<char*>。
// 名称：_M_construct_aux<char*>
// 地址：0x401052
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_construct_aux<char*>(char*, char*, std::__false_type) */

void std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::
     _M_construct_aux<char*>(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  _M_construct<char*>(param_1,param_2,param_3);
  return;
}
