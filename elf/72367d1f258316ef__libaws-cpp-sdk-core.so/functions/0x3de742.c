// 功能：从 int→std::pair<int const, std::pair<std::string, std::string > > 红黑树的重绑分配器分配一个 _Rb_tree_node<std::pair<int const, std::pair<std::string, std::string > >> 节点，返回裸节点指针（仅分配不构造）。
// 名称：_M_get_node
// 地址：0x3de742
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > >,
   std::_Select1st<std::pair<int const, std::pair<std::__cxx11::string, std::__cxx11::string > > >,
   std::less<int>, std::allocator<std::pair<int const, std::pair<std::__cxx11::string,
   std::__cxx11::string > > > >::_M_get_node() */

undefined4 __thiscall
std::
_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::_M_get_node(_Rb_tree<int,std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>,std::_Select1st<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>,std::less<int>,std::allocator<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
              *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)_M_get_Node_allocator(this);
  uVar2 = allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>>
          ::allocate(paVar1,1);
  return uVar2;
}
