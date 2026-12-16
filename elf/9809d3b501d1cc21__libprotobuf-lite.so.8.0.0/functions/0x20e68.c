// 功能：实现 _M_rehash：处理相关业务逻辑；调用 std::__throw_bad_alloc、__cxa_begin_catch、__cxa_rethrow、__cxa_end_catch、__cxa_end_cleanup，操作全局量 LAB_00020edc，根据条件分支处理，包含循环遍历。
// 名称：_M_rehash
// 地址：0x20e68
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::pair<google::protobuf::MessageLite const*, int>,
   std::pair<std::pair<google::protobuf::MessageLite const*, int> const,
   google::protobuf::internal::ExtensionInfo>,
   std::allocator<std::pair<std::pair<google::protobuf::MessageLite const*, int> const,
   google::protobuf::internal::ExtensionInfo> >, std::__detail::_Select1st,
   std::equal_to<std::pair<google::protobuf::MessageLite const*, int> >,
   google::protobuf::hash<std::pair<google::protobuf::MessageLite const*, int> >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::_M_rehash(unsigned int, unsigned int const&) */

_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
* __thiscall
std::
_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::_M_rehash(_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            *this,uint param_1,uint *param_2)

{
  _Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *p_Var1;
  _Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *p_Var2;
  _Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *extraout_r0;
  int extraout_r1;
  int iVar3;
  int *piVar4;
  int *piVar5;

  if (param_1 == 1) {
    p_Var1 = this + 0x18;
    *(undefined4 *)p_Var1 = 0;
  }
  else {
    if (0x1fffffff < param_1) {
      std::__throw_bad_alloc();
      __cxa_begin_catch();
      *(uint *)(this + 0x14) = *param_2;
      __cxa_rethrow();
      __cxa_end_catch();
      p_Var1 = (_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                *)__cxa_end_cleanup();
      return p_Var1;
    }
    p_Var1 = operator_new(param_1 << 2);
    memset(p_Var1,0,param_1 << 2);
  }
  piVar4 = *(int **)(this + 8);
  *(undefined4 *)(this + 8) = 0;
  if (piVar4 != (int *)0x0) {
    iVar3 = 0;
    do {
      while( true ) {
        __aeabi_uidivmod(piVar4[7],param_1);
        piVar5 = (int *)*piVar4;
        if (*(int **)(p_Var1 + extraout_r1 * 4) == (int *)0x0) break;
        *piVar4 = **(int **)(p_Var1 + extraout_r1 * 4);
        **(undefined4 **)(p_Var1 + extraout_r1 * 4) = piVar4;
joined_r0x00020f06:
        piVar4 = piVar5;
        if (piVar5 == (int *)0x0) goto LAB_00020edc;
      }
      *piVar4 = *(int *)(this + 8);
      *(int **)(this + 8) = piVar4;
      *(_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        **)(p_Var1 + extraout_r1 * 4) = this + 8;
      if (*piVar4 != 0) {
        *(int **)(p_Var1 + iVar3 * 4) = piVar4;
        iVar3 = extraout_r1;
        goto joined_r0x00020f06;
      }
      iVar3 = extraout_r1;
      piVar4 = piVar5;
    } while (piVar5 != (int *)0x0);
  }
LAB_00020edc:
  p_Var2 = *(_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
             **)this;
  if (p_Var2 != this + 0x18) {
    operator_delete(p_Var2);
    p_Var2 = extraout_r0;
  }
  *(_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    **)this = p_Var1;
  *(uint *)(this + 4) = param_1;
  return p_Var2;
}
