// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<unsigned_char,unsigned_char_const&>
// 地址：0x3ece44
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (_S_construct({parm#1}, {parm#2}, (forward<unsigned char const&>)({parm#3})))
   std::allocator_traits<Aws::Crt::StlAllocator<unsigned char> >::construct<unsigned char, unsigned
   char const&>(Aws::Crt::StlAllocator<unsigned char>&, unsigned char*, unsigned char const&) */

void std::allocator_traits<Aws::Crt::StlAllocator<unsigned_char>>::
     construct<unsigned_char,unsigned_char_const&>
               (StlAllocator *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = forward<unsigned_char_const&>((type *)param_3);
  _S_construct<unsigned_char,unsigned_char_const&>(param_1,param_2,puVar1);
  return;
}
