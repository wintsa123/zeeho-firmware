// 功能：在指定桶的链表中查找键的前驱节点：遍历直到匹配节点，返回前驱以便删除/插入。
// 名称：_M_find_before_node
// 地址：0x3f527c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<Aws::Crt::basic_string_view<char, std::char_traits<char> >,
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
   >::_M_find_before_node(unsigned int, Aws::Crt::basic_string_view<char, std::char_traits<char> >
   const&, unsigned int) const */

_Hash_node * __thiscall
std::
_Hashtable<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>,std::__detail::_Select1st,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
::_M_find_before_node
          (_Hashtable<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,Aws::Crt::StlAllocator<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>>,std::__detail::_Select1st,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
           *this,uint param_1,basic_string_view *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  _Hash_node *p_Var3;
  uint uVar4;
  _Hash_node *local_10;
  _Hash_node *local_c;

  local_c = *(_Hash_node **)(param_1 * 4 + *(int *)(this + 4));
  if (local_c == (_Hash_node *)0x0) {
    local_c = (_Hash_node *)0x0;
  }
  else {
    local_10 = *(_Hash_node **)local_c;
    while (iVar2 = __detail::
                   _Hashtable_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,std::__detail::_Select1st,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
                   ::_M_equals((_Hashtable_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>,std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,std::__detail::_Select1st,std::equal_to<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Hashtable_traits<false,false,true>>
                                *)this,param_2,param_3,local_10), iVar2 == 0) {
      if (*(int *)local_10 == 0) {
LAB_003f52de:
        bVar1 = true;
      }
      else {
        p_Var3 = (_Hash_node *)
                 __detail::
                 _Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>
                 ::_M_next((_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>
                            *)local_10);
        uVar4 = _M_bucket_index(this,p_Var3);
        if (param_1 != uVar4) goto LAB_003f52de;
        bVar1 = false;
      }
      if (bVar1) {
        return (_Hash_node *)0x0;
      }
      local_c = local_10;
      local_10 = (_Hash_node *)
                 __detail::
                 _Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>
                 ::_M_next((_Hash_node<std::pair<Aws::Crt::basic_string_view<char,std::char_traits<char>>const,std::vector<Aws::Crt::basic_string_view<char,std::char_traits<char>>,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>>,false>
                            *)local_10);
    }
  }
  return local_c;
}
