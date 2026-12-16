// 功能：allocator_traits<StlAllocator<uchar>>::_S_destroy：转调 new_allocator<unsigned char>::destroy 销毁单个 uchar 元素（无实际操作）。
// 名称：_S_destroy<Aws::Crt::StlAllocator<unsigned_char>,unsigned_char>
// 地址：0x3535f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.destroy)({parm#2})) std::allocator_traits<Aws::Crt::StlAllocator<unsigned
   char> >::_S_destroy<Aws::Crt::StlAllocator<unsigned char>, unsigned
   char>(Aws::Crt::StlAllocator<unsigned char>&, unsigned char*, int) */

void std::allocator_traits<Aws::Crt::StlAllocator<unsigned_char>>::
     _S_destroy<Aws::Crt::StlAllocator<unsigned_char>,unsigned_char>
               (StlAllocator *param_1,uchar *param_2,int param_3)

{
  __gnu_cxx::new_allocator<unsigned_char>::destroy<unsigned_char>((uchar *)param_1);
  return;
}
