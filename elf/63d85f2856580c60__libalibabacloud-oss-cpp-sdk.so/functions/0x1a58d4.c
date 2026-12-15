// 功能：构造 __normal_iterator 对象。
// 名称：__normal_iterator
// 地址：0x1a58d4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > >::__normal_iterator(unsigned char* const&) */

__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>> *
__thiscall
__gnu_cxx::
__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>::
__normal_iterator(__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                  *this,uchar **param_1)

{
  *(uchar **)this = *param_1;
  return this;
}
