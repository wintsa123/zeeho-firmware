// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<unsigned_char,unsigned_char>
// 地址：0x3652aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<unsigned char> >::construct<unsigned char, unsigned
   char>(std::allocator<unsigned char>&, unsigned char*, unsigned char&&) */

void std::allocator_traits<std::allocator<unsigned_char>>::construct<unsigned_char,unsigned_char>
               (allocator *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = forward<unsigned_char>((type *)param_3);
  __gnu_cxx::new_allocator<unsigned_char>::construct<unsigned_char,unsigned_char>
            ((new_allocator<unsigned_char> *)param_1,param_2,puVar1);
  return;
}
