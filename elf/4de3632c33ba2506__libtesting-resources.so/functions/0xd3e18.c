// 功能：在 unordered_set<string> 的迭代器提示处插入右值 string，转发到带提示的哈希表插入实现并返回结点迭代器。
// 名称：_M_insert<std::__cxx11::string,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>
// 地址：0xd3e18
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_iterator<std::__cxx11::string, true, true>
   std::_Hashtable<std::__cxx11::string, std::__cxx11::string, std::allocator<std::__cxx11::string
   >, std::__detail::_Identity, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, true, true>
   >::_M_insert<std::__cxx11::string,
   std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >
   > >(std::__detail::_Node_const_iterator<std::__cxx11::string, true, true>,
   std::__cxx11::string&&,
   std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >
   > const&, std::integral_constant<bool, true>) */

undefined4
std::
_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
::
_M_insert<std::__cxx11::string,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>
          (undefined4 param_1,undefined4 param_2,type *param_3,undefined4 param_4)

{
  string *psVar1;
  undefined4 local_18 [3];

  psVar1 = forward<std::__cxx11::string>(param_3);
  _M_insert<std::__cxx11::string,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>
            (local_18,param_1,psVar1,param_4);
  return local_18[0];
}
