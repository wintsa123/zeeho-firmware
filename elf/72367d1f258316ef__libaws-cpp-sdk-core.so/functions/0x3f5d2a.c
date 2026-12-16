// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>const&>
// 地址：0x3f5d2a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* decltype (_S_construct({parm#1}, {parm#2}, (forward<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > const&>)({parm#3})))
   std::allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > >::construct<Aws::Crt::basic_string_view<char, std::char_traits<char>
   >, Aws::Crt::basic_string_view<char, std::char_traits<char> >
   const&>(Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >&,
   Aws::Crt::basic_string_view<char, std::char_traits<char> >*, Aws::Crt::basic_string_view<char,
   std::char_traits<char> > const&) */

void std::
     allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
     ::
     construct<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>const&>
               (StlAllocator *param_1,basic_string_view *param_2,basic_string_view *param_3)

{
  basic_string_view *pbVar1;

  pbVar1 = forward<Aws::Crt::basic_string_view<char,std::char_traits<char>>const&>((type *)param_3);
  _S_construct<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::basic_string_view<char,std::char_traits<char>>const&>
            (param_1,param_2,pbVar1);
  return;
}
