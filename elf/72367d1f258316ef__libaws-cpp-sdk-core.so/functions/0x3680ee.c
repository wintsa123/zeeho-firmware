// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<unsigned_char_const*,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// 地址：0x3680ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > > std::copy<unsigned char const*, __gnu_cxx::__normal_iterator<unsigned char*,
   std::vector<unsigned char, std::allocator<unsigned char> > > >(unsigned char const*, unsigned
   char const*, __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

undefined4
std::
copy<unsigned_char_const*,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          (uchar *param_1,uchar *param_2,undefined4 param_3)

{
  uchar *puVar1;
  uchar *puVar2;
  undefined4 uVar3;

  puVar1 = __miter_base<unsigned_char_const*>(param_1);
  puVar2 = __miter_base<unsigned_char_const*>(param_2);
  uVar3 = __copy_move_a2<false,unsigned_char_const*,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                    (puVar1,puVar2,param_3);
  return uVar3;
}
