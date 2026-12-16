// 功能：__normal_iterator：执行递减操作。
// 名称：operator--
// 地址：0x247a38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<char*, std::vector<char, std::allocator<char> >
   >::TEMPNAMEPLACEHOLDERVALUE() */

__normal_iterator<char*,std::vector<char,std::allocator<char>>> * __thiscall
__gnu_cxx::__normal_iterator<char*,std::vector<char,std::allocator<char>>>::operator--
          (__normal_iterator<char*,std::vector<char,std::allocator<char>>> *this)

{
  *(int *)this = *(int *)this + -1;
  return this;
}
