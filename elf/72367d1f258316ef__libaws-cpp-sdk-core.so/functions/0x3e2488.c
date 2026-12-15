// 功能：析构 StlAllocator 对象。
// 名称：~StlAllocator
// 地址：0x3e2488
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >::~StlAllocator() */

StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> * __thiscall
Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::~StlAllocator
          (StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *this)

{
  std::allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::~allocator
            ((allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *)this);
  return this;
}
