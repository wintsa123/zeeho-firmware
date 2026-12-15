// 功能：构造 StlAllocator 对象。
// 名称：StlAllocator
// 地址：0x3f45ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >::StlAllocator(Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   > const&) */

StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> * __thiscall
Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::StlAllocator
          (StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *this,
          StlAllocator *param_1)

{
  std::allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::allocator
            ((allocator *)this);
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
