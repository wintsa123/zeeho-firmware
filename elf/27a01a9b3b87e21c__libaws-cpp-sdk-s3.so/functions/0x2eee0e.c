// 功能：实现 _M_deallocate_buckets：处理相关业务逻辑；调用 pointer_to、_M_node_allocator、std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>、deallocate、allocator，返回处理结果。
// 名称：_M_deallocate_buckets
// 地址：0x2eee0e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string
   const, std::__cxx11::string >, true> > >::_M_deallocate_buckets(std::__detail::_Hash_node_base**,
   unsigned int) */

void __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
::_M_deallocate_buckets
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
           *this,_Hash_node_base **param_1,uint param_2)

{
  allocator aaStack_10 [4];
  _Hash_node_base **local_c;

  local_c = (_Hash_node_base **)
            pointer_traits<std::__detail::_Hash_node_base**>::pointer_to(param_1);
  _M_node_allocator(this);
  allocator<std::__detail::_Hash_node_base*>::
  allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>
            (aaStack_10);
  allocator_traits<std::allocator<std::__detail::_Hash_node_base*>>::deallocate
            (aaStack_10,local_c,param_2);
  allocator<std::__detail::_Hash_node_base*>::~allocator
            ((allocator<std::__detail::_Hash_node_base*> *)aaStack_10);
  return;
}
