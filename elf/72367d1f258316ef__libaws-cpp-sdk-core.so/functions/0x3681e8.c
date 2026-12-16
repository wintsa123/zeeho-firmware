// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,unsigned_char_const*,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// 地址：0x3681e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > > std::__copy_move_a2<false, unsigned char const*, __gnu_cxx::__normal_iterator<unsigned
   char*, std::vector<unsigned char, std::allocator<unsigned char> > > >(unsigned char const*,
   unsigned char const*, __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char,
   std::allocator<unsigned char> > >) */

undefined4
std::
__copy_move_a2<false,unsigned_char_const*,__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          (uchar *param_1,uchar *param_2,undefined4 param_3)

{
  uchar *puVar1;
  uchar *puVar2;
  uchar *puVar3;
  undefined4 uVar4;

  puVar1 = __niter_base<unsigned_char_const*>(param_1);
  puVar2 = __niter_base<unsigned_char_const*>(param_2);
  puVar3 = __niter_base<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>();
  puVar1 = __copy_move_a<false,unsigned_char_const*,unsigned_char*>(puVar1,puVar2,puVar3);
  uVar4 = __niter_wrap<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,unsigned_char*>
                    (param_3,puVar1);
  return uVar4;
}
