// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
// 地址：0x309bb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::
     destroy<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(basic_string_view *param_1)

{
  destroy<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(param_1);
  return;
}
