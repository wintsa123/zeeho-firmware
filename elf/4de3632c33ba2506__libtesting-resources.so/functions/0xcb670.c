// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：_M_get_size
// 地址：0xcb670
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::pair<char, char const*>, std::allocator<std::pair<char, char
   const*> > >::_M_get_size() const */

undefined4 __thiscall
std::__cxx11::_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
_M_get_size(_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
            *this)

{
  return *(undefined4 *)(this + 8);
}
