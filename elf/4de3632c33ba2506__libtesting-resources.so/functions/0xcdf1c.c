// 功能：按桶数为 unordered_set<string> 释放桶指针数组，先转换节点分配器再 deallocate。
// 名称：_M_deallocate_buckets
// 地址：0xcdf1c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,
   true> > >::_M_deallocate_buckets(std::__detail::_Hash_node_base**, unsigned int) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
_M_deallocate_buckets
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>
           *this,_Hash_node_base **param_1,uint param_2)

{
  allocator aaStack_10 [4];
  _Hash_node_base **local_c;

  local_c = (_Hash_node_base **)
            pointer_traits<std::__detail::_Hash_node_base**>::pointer_to(param_1);
  _M_node_allocator(this);
  allocator<std::__detail::_Hash_node_base*>::
  allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>(aaStack_10);
  allocator_traits<std::allocator<std::__detail::_Hash_node_base*>>::deallocate
            (aaStack_10,local_c,param_2);
  allocator<std::__detail::_Hash_node_base*>::~allocator
            ((allocator<std::__detail::_Hash_node_base*> *)aaStack_10);
  return;
}
