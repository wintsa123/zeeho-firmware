// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3e2532
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >::~allocator() */

allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> * __thiscall
std::allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::~allocator
          (allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *this)

{
  __gnu_cxx::new_allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::~new_allocator
            ((new_allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *)this);
  return this;
}
