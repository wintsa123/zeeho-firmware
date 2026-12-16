// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0x3e2386
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > >
   >::~_Vector_base() */

_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
* __thiscall
std::
_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
::~_Vector_base(_Vector_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                *this)

{
  _M_deallocate(this,*(basic_string_view **)(this + 4),
                *(int *)(this + 0xc) - *(int *)(this + 4) >> 3);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
