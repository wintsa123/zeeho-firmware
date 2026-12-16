// 功能：取得对象地址。
// 名称：__addressof<std::allocator<std::_List_node<std::pair<char,char_const*>>>>
// 地址：0xd0ba6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::allocator<std::_List_node<std::pair<char, char const*> > >*
   std::__addressof<std::allocator<std::_List_node<std::pair<char, char const*> > >
   >(std::allocator<std::_List_node<std::pair<char, char const*> > >&) */

allocator *
std::__addressof<std::allocator<std::_List_node<std::pair<char,char_const*>>>>(allocator *param_1)

{
  return param_1;
}
