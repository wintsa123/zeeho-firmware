// 功能：实现 _M_deallocate_buckets：处理相关业务逻辑；调用 pointer_to、_M_node_allocator、std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>、deallocate、allocator，返回处理结果。
// 名称：_M_deallocate_buckets
// 地址：0x228706
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id
   const, std::thread>, false> > >::_M_deallocate_buckets(std::__detail::_Hash_node_base**, unsigned
   int) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
::_M_deallocate_buckets
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>>
           *this,_Hash_node_base **param_1,uint param_2)

{
  allocator aaStack_10 [4];
  _Hash_node_base **local_c;

  local_c = (_Hash_node_base **)
            pointer_traits<std::__detail::_Hash_node_base**>::pointer_to(param_1);
  _M_node_allocator(this);
  allocator<std::__detail::_Hash_node_base*>::
  allocator<std::__detail::_Hash_node<std::pair<std::thread::id_const,std::thread>,false>>
            (aaStack_10);
  allocator_traits<std::allocator<std::__detail::_Hash_node_base*>>::deallocate
            (aaStack_10,local_c,param_2);
  allocator<std::__detail::_Hash_node_base*>::~allocator
            ((allocator<std::__detail::_Hash_node_base*> *)aaStack_10);
  return;
}
