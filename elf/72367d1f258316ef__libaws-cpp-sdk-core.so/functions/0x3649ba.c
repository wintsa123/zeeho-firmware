// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<false,unsigned_char_const*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
// 地址：0x3649ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> > >
   std::__copy_move_a<false, unsigned char const*, std::back_insert_iterator<std::vector<unsigned
   char, std::allocator<unsigned char> > > >(unsigned char const*, unsigned char const*,
   std::back_insert_iterator<std::vector<unsigned char, std::allocator<unsigned char> > >) */

undefined4
std::
__copy_move_a<false,unsigned_char_const*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = __copy_move<false,false,std::random_access_iterator_tag>::
          __copy_m<unsigned_char_const*,std::back_insert_iterator<std::vector<unsigned_char,std::allocator<unsigned_char>>>>
                    (param_1,param_2,param_3);
  return uVar1;
}
