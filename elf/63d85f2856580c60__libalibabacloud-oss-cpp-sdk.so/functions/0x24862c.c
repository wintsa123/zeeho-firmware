// 功能：实现 operator+=：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE。
// 名称：operator+=
// 地址：0x24862c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char const*, std::vector<char, std::allocator<char> >
   >::TEMPNAMEPLACEHOLDERVALUE(int) */

__normal_iterator<char_const*,std::vector<char,std::allocator<char>>> * __thiscall
__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>::operator+=
          (__normal_iterator<char_const*,std::vector<char,std::allocator<char>>> *this,int param_1)

{
  *(int *)this = *(int *)this + param_1;
  return this;
}
