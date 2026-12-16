// 功能：_Rb_tree<string, DocumentView>::_M_get_node：调用节点分配器 allocate 申请一个红黑树节点。
// 名称：_M_get_node
// 地址：0x348932
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView>, std::_Select1st<std::pair<std::__cxx11::string const,
   Aws::Utils::DocumentView> >, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, Aws::Utils::DocumentView> > >::_M_get_node()
    */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
::_M_get_node(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>,std::_Select1st<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>
              *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)_M_get_Node_allocator(this);
  uVar2 = allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<std::__cxx11::string_const,Aws::Utils::DocumentView>>>>
          ::allocate(paVar1,1);
  return uVar2;
}
