// 功能：通过节点分配器释放 list<pair<char,const char*>> 的一个结点存储。
// 名称：_M_put_node
// 地址：0xcb4fa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<std::pair<char, char const*>, std::allocator<std::pair<char, char
   const*> > >::_M_put_node(std::_List_node<std::pair<char, char const*> >*) */

void __thiscall
std::__cxx11::_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
_M_put_node(_List_base<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>
            *this,_List_node *param_1)

{
  allocator_traits<std::allocator<std::_List_node<std::pair<char,char_const*>>>>::deallocate
            ((allocator *)this,param_1,1);
  return;
}
