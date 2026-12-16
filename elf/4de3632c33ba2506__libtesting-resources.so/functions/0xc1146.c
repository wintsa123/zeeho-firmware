// 功能：析构 _List_base 对象。
// 名称：~_List_base
// 地址：0xc1146
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::pair<char, char const*>, std::allocator<std::pair<char, char
   const*> > >::~_List_base() */

_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> * __thiscall
std::__cxx11::_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
~_List_base(_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
            *this)

{
  _M_clear(this);
  _List_impl::~_List_impl((_List_impl *)this);
  return this;
}
