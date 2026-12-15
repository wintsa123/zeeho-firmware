// 功能：向 string→string 哈希表就地插入键和值：计算哈希/桶索引，若键已存在保持原值，否则分配节点并链接，返回插入结果。
// 名称：_M_emplace<std::__cxx11::string,std::__cxx11::string>
// 地址：0x3c7c4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string const,
   std::__cxx11::string >, false, true>, bool> std::_Hashtable<std::__cxx11::string,
   std::pair<std::__cxx11::string const, std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >,
   std::__detail::_Select1st, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::_M_emplace<std::__cxx11::string, std::__cxx11::string >(std::integral_constant<bool, true>,
   std::__cxx11::string&&, std::__cxx11::string&&) */

_Node_iterator *
std::
_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::_M_emplace<std::__cxx11::string,std::__cxx11::string>
          (_Node_iterator *param_1,
          _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
          *param_2,undefined4 param_3,type *param_4,type *param_5)

{
  string *psVar1;
  string *psVar2;
  _Select1st *this;
  pair *ppVar3;
  _Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>
  a_Stack_34 [7];
  undefined1 local_2d;
  undefined4 local_2c;
  undefined1 local_25;
  _Hash_node *local_24;
  uint local_20;
  _Hash_node *local_1c;
  string *local_18;
  _Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *local_14;

  psVar1 = forward<std::__cxx11::string>(param_4);
  psVar2 = forward<std::__cxx11::string>(param_5);
  local_14 = (_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
             __detail::
             _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
             ::_M_allocate_node<std::__cxx11::string,std::__cxx11::string>(param_2,psVar1,psVar2);
  this = (_Select1st *)
         __detail::
         _Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
         ::_M_extract((_Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
                       *)param_2);
  ppVar3 = (pair *)__detail::
                   _Hash_node_value_base<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                   ::_M_v(local_14);
  local_18 = (string *)__detail::_Select1st::operator()(this,ppVar3);
  local_1c = (_Hash_node *)
             __detail::
             _Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
             ::_M_hash_code((_Hash_code_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::__detail::_Select1st,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
                             *)param_2,local_18);
  local_20 = _M_bucket_index((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                              *)param_2,local_18,(uint)local_1c);
  local_24 = (_Hash_node *)
             _M_find_node((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                           *)param_2,local_20,local_18,(uint)local_1c);
  if (local_24 == (_Hash_node *)0x0) {
    local_2c = _M_insert_unique_node((uint)param_2,local_20,local_1c,(uint)local_14);
    local_25 = 1;
    make_pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>,bool>
              (param_1,(bool *)&local_2c);
  }
  else {
    __detail::
    _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::pair<std::__cxx11::string_const,std::__cxx11::string>,true>>>
    ::_M_deallocate_node(param_2,(_Hash_node *)local_14);
    __detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>
    ::_Node_iterator(a_Stack_34,local_24);
    local_2d = 0;
    make_pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>,false,true>,bool>
              (param_1,(bool *)a_Stack_34);
  }
  return param_1;
}
