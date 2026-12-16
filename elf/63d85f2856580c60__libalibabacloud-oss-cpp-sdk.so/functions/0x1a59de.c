// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<unsigned_char,unsigned_char_const&>
// 地址：0x1a59de
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<unsigned char> >::construct<unsigned char, unsigned
   char const&>(std::allocator<unsigned char>&, unsigned char*, unsigned char const&) */

void std::allocator_traits<std::allocator<unsigned_char>>::
     construct<unsigned_char,unsigned_char_const&>(allocator *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = forward<unsigned_char_const&>((type *)param_3);
  __gnu_cxx::new_allocator<unsigned_char>::construct<unsigned_char,unsigned_char_const&>
            ((new_allocator<unsigned_char> *)param_1,param_2,puVar1);
  return;
}
