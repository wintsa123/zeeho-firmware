// 功能：_Map_base：按下标访问元素。
// 名称：operator[]
// 地址：0x13156c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Map_base<std::__cxx11::string, std::pair<std::__cxx11::string const, int>,
   std::allocator<std::pair<std::__cxx11::string const, int> >, std::__detail::_Select1st,
   std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>,
   true>::operator[](std::__cxx11::string const&) */

int __thiscall
std::__detail::
_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
::operator[](_Map_base<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>,true>
             *this,string *param_1)

{
  uint uVar1;
  int *piVar2;
  _Hash_node *p_Var3;
  uint extraout_r1;
  int iVar4;
  int iVar5;

  uVar1 = _Hash_bytes(*(void **)param_1,*(uint *)(param_1 + 4),0xc70f6907);
  __aeabi_uidivmod(uVar1,*(undefined4 *)(this + 4));
  piVar2 = (int *)_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                  ::_M_find_before_node
                            ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                              *)this,extraout_r1,param_1,uVar1);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    p_Var3 = operator_new(0x24);
    iVar4 = *(int *)param_1;
    iVar5 = *(int *)(param_1 + 4);
    *(undefined4 *)p_Var3 = 0;
    *(_Hash_node **)(p_Var3 + 4) = p_Var3 + 0xc;
    FUN_0012b050(p_Var3 + 4,iVar4,iVar5 + iVar4);
    *(undefined4 *)(p_Var3 + 0x1c) = 0;
    iVar4 = _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            ::_M_insert_unique_node
                      ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                        *)this,extraout_r1,uVar1,p_Var3);
    return iVar4 + 0x1c;
  }
  return *piVar2 + 0x1c;
}
