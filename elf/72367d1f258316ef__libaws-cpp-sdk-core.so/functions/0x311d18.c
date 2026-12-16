// 功能：通过过程链接表转发对 std::__cxx11::basic_string::_M_capacity 的调用。
// 名称：_M_capacity
// 地址：0x311d18
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_capacity
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,uint param_1
          )

{
  _M_capacity(this,param_1);
  return;
}
