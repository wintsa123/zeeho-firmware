// 功能：通过过程链接表转发对 std::__cxx11::basic_string::_M_replace 的调用。
// 名称：_M_replace
// 地址：0x300f1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_replace
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,uint param_1
          ,uint param_2,char *param_3,uint param_4)

{
  _M_replace(this,param_1,param_2,param_3,param_4);
  return;
}
