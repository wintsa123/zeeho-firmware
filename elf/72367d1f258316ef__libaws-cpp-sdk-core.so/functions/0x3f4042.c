// 功能：构造 _Vector_impl 对象。
// 名称：_Vector_impl
// 地址：0x3f4042
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >::_Vector_impl::_Vector_impl(std::_Vector_base<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > >::_Vector_impl&&) */

_Vector_impl * __thiscall
std::
_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
::_Vector_impl::_Vector_impl(_Vector_impl *this,_Vector_impl *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>::_Vector_impl&>
                     (param_1);
  Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::StlAllocator
            ((StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *)this,
             (StlAllocator *)ptVar1);
  ptVar1 = move<std::_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>::_Vector_impl&>
                     (param_1);
  _Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
  ::_Vector_impl_data::_Vector_impl_data
            ((_Vector_impl_data *)(this + 4),(_Vector_impl_data *)(ptVar1 + 4));
  return this;
}
