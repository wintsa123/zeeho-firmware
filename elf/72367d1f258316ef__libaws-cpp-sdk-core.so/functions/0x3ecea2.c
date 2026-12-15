// 功能：allocator_traits<StlAllocator<unsigned char>>::construct：在未初始化字节位置 placement new 一个 unsigned char 拷贝值。
// 名称：_S_construct<unsigned_char,unsigned_char_const&>
// 地址：0x3ecea2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::enable_if<std::__and_<std::allocator_traits<Aws::Crt::StlAllocator<unsigned char>
   >::__construct_helper<unsigned char, unsigned char const&>::type>::value, void>::type
   std::allocator_traits<Aws::Crt::StlAllocator<unsigned char> >::_S_construct<unsigned char,
   unsigned char const&>(Aws::Crt::StlAllocator<unsigned char>&, unsigned char*, unsigned char
   const&) */

void std::allocator_traits<Aws::Crt::StlAllocator<unsigned_char>>::
     _S_construct<unsigned_char,unsigned_char_const&>
               (StlAllocator *param_1,uchar *param_2,uchar *param_3)

{
  uchar *puVar1;

  puVar1 = forward<unsigned_char_const&>((type *)param_3);
  __gnu_cxx::new_allocator<unsigned_char>::construct<unsigned_char,unsigned_char_const&>
            ((new_allocator<unsigned_char> *)param_1,param_2,puVar1);
  return;
}
