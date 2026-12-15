// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::operator+ 的调用。
// 名称：operator+
// 地址：0x2ee95c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::
__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
operator+(__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
          *this,int param_1)

{
  operator+(this,param_1);
  return;
}
