// 功能：释放 std::string→std::string 的单个哈希节点指针：对节点对象调用分配器 destroy 并 deallocate(1) 归还内存。
// 名称：_M_deallocate_node_ptr
// 地址：0x3d25c6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> >
   >::_M_deallocate_node_ptr(std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, true>*) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
::_M_deallocate_node_ptr
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
           *this,_Hash_node *param_1)

{
  _Hash_node *p_Var1;
  allocator *paVar2;

  p_Var1 = (_Hash_node *)
           pointer_traits<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>*>
           ::pointer_to(param_1);
  paVar2 = (allocator *)_M_node_allocator(this);
  allocator_traits<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
  ::deallocate(paVar2,p_Var1,1);
  return;
}
