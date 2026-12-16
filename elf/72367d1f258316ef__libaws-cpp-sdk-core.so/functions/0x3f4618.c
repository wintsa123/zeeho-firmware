// 功能：哈希表就地插入节点：计算键哈希并查找，按需扩容，分配包含 string_view 键与 vector<string_view> 值的节点，返回插入结果。
// 名称：_M_emplace<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>
// 地址：0x3f4618
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__detail::_Node_iterator<std::pair<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > const, std::vector<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >, Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > > > >, false, false>, bool>
   std::_Hashtable<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   std::pair<Aws::Crt::basic_string_view<char, std::char_traits<char> > const,
   std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > > >,
   Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   const, std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > > > >,
   std::__detail::_Select1st, std::equal_to<Aws::Crt::basic_string_view<char, std::char_traits<char>
   > >, std::hash<Aws::Crt::basic_string_view<char, std::char_traits<char> > >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::_M_emplace<std::pair<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > > >
   >(std::integral_constant<bool, true>, std::pair<Aws::Crt::basic_string_view<char,
   std::char_traits<char> >, std::vector<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
   Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char, std::char_traits<char> > > > >&&) */

_Node_iterator *
std::
_Hashtable<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>,std::__detail::_Select1st,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::
_M_emplace<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>
          (_Node_iterator *param_1,
          _Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>>
          *param_2,undefined4 param_3,type *param_4)

{
  pair *ppVar1;
  _Select1st *this;
  _Node_iterator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false,false>
  a_Stack_34 [7];
  undefined1 local_2d;
  undefined4 local_2c;
  undefined1 local_25;
  _Hash_node *local_24;
  uint local_20;
  _Hash_node *local_1c;
  basic_string_view *local_18;
  _Hash_node_value_base<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>
  *local_14;

  ppVar1 = forward<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>
                     (param_4);
  local_14 = (_Hash_node_value_base<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>
              *)__detail::
                _Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>>
                ::
                _M_allocate_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>
                          (param_2,ppVar1);
  this = (_Select1st *)
         __detail::
         _Hash_code_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,std::__detail::_Select1st,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
         ::_M_extract((_Hash_code_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,std::__detail::_Select1st,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                       *)param_2);
  ppVar1 = (pair *)__detail::
                   _Hash_node_value_base<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>
                   ::_M_v(local_14);
  local_18 = (basic_string_view *)__detail::_Select1st::operator()(this,ppVar1);
  local_1c = (_Hash_node *)
             __detail::
             _Hash_code_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,std::__detail::_Select1st,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
             ::_M_hash_code((_Hash_code_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,std::__detail::_Select1st,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,false>
                             *)param_2,local_18);
  local_20 = _M_bucket_index((_Hashtable<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>,std::__detail::_Select1st,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                              *)param_2,local_18,(uint)local_1c);
  local_24 = (_Hash_node *)
             _M_find_node((_Hashtable<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>,std::__detail::_Select1st,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                           *)param_2,local_20,local_18,(uint)local_1c);
  if (local_24 == (_Hash_node *)0x0) {
    local_2c = _M_insert_unique_node((uint)param_2,local_20,local_1c,(uint)local_14);
    local_25 = 1;
    make_pair<std::__detail::_Node_iterator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false,false>,bool>
              (param_1,(bool *)&local_2c);
  }
  else {
    __detail::
    _Hashtable_alloc<Aws::Crt::StlAllocator<std::__detail::_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>>>
    ::_M_deallocate_node(param_2,(_Hash_node *)local_14);
    __detail::
    _Node_iterator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false,false>
    ::_Node_iterator(a_Stack_34,local_24);
    local_2d = 0;
    make_pair<std::__detail::_Node_iterator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false,false>,bool>
              (param_1,(bool *)a_Stack_34);
  }
  return param_1;
}
