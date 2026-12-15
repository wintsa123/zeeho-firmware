// 功能：哈希表分配桶数组：_Hashtable_alloc::_M_allocate_buckets 向桶指针分配器申请 n 个桶并依次清零。
// 名称：_M_allocate_buckets
// 地址：0x3f54de
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > const, std::vector<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > > >, false> > >::_M_allocate_buckets(unsigned int) */

_Hash_node_base ** __thiscall
std::__detail::
_Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>>
::_M_allocate_buckets
          (_Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>>
           *this,uint param_1)

{
  _Hash_node_base **pp_Var1;
  StlAllocator *pSVar2;
  StlAllocator<std::__detail::_Hash_node_base*> aSStack_1c [4];
  _Hash_node_base **local_18;
  _Hash_node_base **local_14;

  pSVar2 = (StlAllocator *)_M_node_allocator(this);
  Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>::
  StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>
            (aSStack_1c,pSVar2);
  local_14 = (_Hash_node_base **)
             allocator_traits<Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>>::allocate
                       ((StlAllocator *)aSStack_1c,param_1);
  local_18 = __to_address<std::__detail::_Hash_node_base*>(local_14);
  memset(local_18,0,param_1 << 2);
  pp_Var1 = local_18;
  Aws::Crt::StlAllocator<std::__detail::_Hash_node_base*>::~StlAllocator(aSStack_1c);
  return pp_Var1;
}
