// 功能：尝试向 unordered_set<string> 插入右值 string：先计算哈希码和桶索引并查找已有键，不存在时分配结点插入，返回 pair(迭代器,是否插入)。
// 名称：_M_insert<std::__cxx11::string,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>
// 地址：0xd4498
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__detail::_Node_iterator<std::__cxx11::string, true, true>, bool>
   std::_Hashtable<std::__cxx11::string, std::__cxx11::string, std::allocator<std::__cxx11::string
   >, std::__detail::_Identity, std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string
   >, std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, true, true>
   >::_M_insert<std::__cxx11::string,
   std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >
   > >(std::__cxx11::string&&,
   std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >
   > const&, std::integral_constant<bool, true>, unsigned int) */

pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool> *
std::
_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
::
_M_insert<std::__cxx11::string,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>
          (pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool> *param_1,
          _Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
          *param_2,string *param_3,
          _AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>> *param_4)

{
  _Identity *this;
  string *psVar1;
  _Node_iterator<std::__cxx11::string,true,true> a_Stack_28 [7];
  undefined1 local_21;
  undefined4 local_20;
  bool local_19;
  _Hash_node *local_18;
  uint local_14;
  _Hash_node *local_10;
  string *local_c;

  this = (_Identity *)
         __detail::
         _Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
         ::_M_extract(param_2);
  local_c = __detail::_Identity::operator()(this,param_3);
  local_10 = (_Hash_node *)
             __detail::
             _Hash_code_base<std::__cxx11::string,std::__cxx11::string,std::__detail::_Identity,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,true>
             ::_M_hash_code(param_2,local_c);
  local_14 = _M_bucket_index((_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                              *)param_2,local_c,(uint)local_10);
  local_18 = (_Hash_node *)
             _M_find_node((_Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
                           *)param_2,local_14,local_c,(uint)local_10);
  if (local_18 == (_Hash_node *)0x0) {
    psVar1 = forward<std::__cxx11::string>((type *)param_3);
    local_18 = __detail::
               _AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
               operator()(param_4,psVar1);
    local_20 = _M_insert_unique_node((uint)param_2,local_14,local_10,(uint)local_18);
    local_19 = true;
    pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool>::
    pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool,true>
              (param_1,(_Node_iterator *)&local_20,&local_19);
  }
  else {
    __detail::_Node_iterator<std::__cxx11::string,true,true>::_Node_iterator(a_Stack_28,local_18);
    local_21 = 0;
    make_pair<std::__detail::_Node_iterator<std::__cxx11::string,true,true>,bool>
              (param_1,(bool *)a_Stack_28);
  }
  return param_1;
}
