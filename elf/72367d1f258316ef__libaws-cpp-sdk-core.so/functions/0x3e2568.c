// 功能：allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char > >> 的静态销毁入口：对 Crt string_view 指针调用分配器的 destroy，执行元素析构（空析构时仅转发到 new_allocator::destroy）。
// 名称：_S_destroy<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>>
// 地址：0x3e2568
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (({parm#1}.destroy)({parm#2}))
   std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > >::_S_destroy<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > >, Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >(Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >&,
   Aws::Crt::basic_string_view<char, std::char_traits<char> >*, int) */

void std::
     allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
     ::
     _S_destroy<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>>
               (StlAllocator *param_1,basic_string_view *param_2,int param_3)

{
  __gnu_cxx::new_allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::
  destroy<Aws::Crt::basic_string_view<char,std::char_traits<char>>>((basic_string_view *)param_1);
  return;
}
