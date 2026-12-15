// 功能：allocator_traits<StlAllocator<string_view>>::_S_select：按 const allocator 重载选择并返回可复制分配器对象。
// 名称：_S_select<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>const>
// 地址：0x3f5da0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > const
   std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > >::_S_select<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > const>(Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > const&, ...) */

allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>> *
__thiscall
std::
allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>::
_S_select<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>const>
          (allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
           *this,StlAllocator *param_1,...)

{
  Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::StlAllocator
            ((StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *)this,param_1)
  ;
  return this;
}
