// 功能：构造 __allocated_ptr 对象。
// 名称：__allocated_ptr
// 地址：0xced1c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__allocated_ptr<std::allocator<std::_List_node<std::pair<char, char const*> > >
   >::__allocated_ptr(std::allocator<std::_List_node<std::pair<char, char const*> > >&,
   std::_List_node<std::pair<char, char const*> >*) */

__allocated_ptr<std::allocator<std::_List_node<std::pair<char,char_const*>>>> * __thiscall
std::__allocated_ptr<std::allocator<std::_List_node<std::pair<char,char_const*>>>>::__allocated_ptr
          (__allocated_ptr<std::allocator<std::_List_node<std::pair<char,char_const*>>>> *this,
          allocator *param_1,_List_node *param_2)

{
  allocator *paVar1;

  paVar1 = __addressof<std::allocator<std::_List_node<std::pair<char,char_const*>>>>(param_1);
  *(allocator **)this = paVar1;
  *(_List_node **)(this + 4) = param_2;
  return this;
}
