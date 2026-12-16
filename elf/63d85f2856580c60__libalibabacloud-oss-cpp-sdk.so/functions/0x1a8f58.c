// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// 地址：0x1a8f58
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > > std::__copy_move_a2<false, __gnu_cxx::__normal_iterator<unsigned char const*,
   std::vector<unsigned char, std::allocator<unsigned char> > >,
   __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > > >(__gnu_cxx::__normal_iterator<unsigned char const*, std::vector<unsigned char,
   std::allocator<unsigned char> > >, __gnu_cxx::__normal_iterator<unsigned char const*,
   std::vector<unsigned char, std::allocator<unsigned char> > >,
   __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > >) */

undefined4
std::
__copy_move_a2<false,__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uchar *puVar1;
  uchar *puVar2;
  uchar *puVar3;
  undefined4 uVar4;

  puVar1 = __niter_base<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     ();
  puVar2 = __niter_base<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                     ();
  puVar3 = __niter_base<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>();
  puVar1 = __copy_move_a<false,unsigned_char_const*,unsigned_char*>(puVar1,puVar2,puVar3);
  uVar4 = __niter_wrap<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*>
                    (param_3,puVar1);
  return uVar4;
}
