// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::operator+= 的调用。
// 名称：operator+=
// 地址：0x15c0b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>::operator+=
          (__normal_iterator<char_const*,std::vector<char,std::allocator<char>>> *this,int param_1)

{
  operator+=(this,param_1);
  return;
}
