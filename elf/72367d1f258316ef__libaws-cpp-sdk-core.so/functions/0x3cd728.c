// 功能：释放 std::string→std::reference_wrapper<Aws::Config::Profile::SsoSession const> 的桶数组：若桶数大于 1（非内嵌单桶）则用节点分配器 rebind 版本 deallocate(n) 归还，否则不动作。
// 名称：_M_deallocate_buckets
// 地址：0x3cd728
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, true> >
   >::_M_deallocate_buckets(std::__detail::_Hash_node_base**, unsigned int) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>>
::_M_deallocate_buckets
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>>
           *this,_Hash_node_base **param_1,uint param_2)

{
  allocator aaStack_10 [4];
  _Hash_node_base **local_c;

  local_c = (_Hash_node_base **)
            pointer_traits<std::__detail::_Hash_node_base**>::pointer_to(param_1);
  _M_node_allocator(this);
  allocator<std::__detail::_Hash_node_base*>::
  allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>>
            (aaStack_10);
  allocator_traits<std::allocator<std::__detail::_Hash_node_base*>>::deallocate
            (aaStack_10,local_c,param_2);
  allocator<std::__detail::_Hash_node_base*>::~allocator
            ((allocator<std::__detail::_Hash_node_base*> *)aaStack_10);
  return;
}
