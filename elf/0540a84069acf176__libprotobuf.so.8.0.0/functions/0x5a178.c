// 功能：实现 _M_rehash：处理相关业务逻辑；调用 std::__throw_bad_alloc、__cxa_begin_catch、__cxa_rethrow、__cxa_end_catch、__cxa_end_cleanup，操作全局量 LAB_0005a1ec，根据条件分支处理，包含循环遍历。
// 名称：_M_rehash
// 地址：0x5a178
// 组件：libprotobuf.so.8.0.0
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

void __thiscall
std::
_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::_M_rehash(_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
            *this,uint param_1,uint *param_2)

{
  _Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
  *__s;
  int extraout_r1;
  int iVar1;
  int *piVar2;
  int *piVar3;

  if (param_1 == 1) {
    __s = this + 0x18;
    *(undefined4 *)__s = 0;
  }
  else {
    if (0x1fffffff < param_1) {
      std::__throw_bad_alloc();
      __cxa_begin_catch();
      *(uint *)(this + 0x14) = *param_2;
      __cxa_rethrow();
      __cxa_end_catch();
                    /* WARNING: Subroutine does not return */
      __cxa_end_cleanup();
    }
    __s = operator_new(param_1 << 2);
    memset(__s,0,param_1 << 2);
  }
  piVar2 = *(int **)(this + 8);
  *(undefined4 *)(this + 8) = 0;
  if (piVar2 != (int *)0x0) {
    iVar1 = 0;
    do {
      while( true ) {
        __aeabi_uidivmod(piVar2[7],param_1);
        piVar3 = (int *)*piVar2;
        if (*(int **)(__s + extraout_r1 * 4) == (int *)0x0) break;
        *piVar2 = **(int **)(__s + extraout_r1 * 4);
        **(undefined4 **)(__s + extraout_r1 * 4) = piVar2;
joined_r0x0005a216:
        piVar2 = piVar3;
        if (piVar3 == (int *)0x0) goto LAB_0005a1ec;
      }
      *piVar2 = *(int *)(this + 8);
      *(int **)(this + 8) = piVar2;
      *(_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        **)(__s + extraout_r1 * 4) = this + 8;
      if (*piVar2 != 0) {
        *(int **)(__s + iVar1 * 4) = piVar2;
        iVar1 = extraout_r1;
        goto joined_r0x0005a216;
      }
      iVar1 = extraout_r1;
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
LAB_0005a1ec:
  if (*(_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
        **)this != this + 0x18) {
    operator_delete(*(_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                      **)this);
  }
  *(_Hashtable<std::pair<google::protobuf::MessageLite_const*,int>,std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>,std::allocator<std::pair<std::pair<google::protobuf::MessageLite_const*,int>const,google::protobuf::internal::ExtensionInfo>>,std::__detail::_Select1st,std::equal_to<std::pair<google::protobuf::MessageLite_const*,int>>,google::protobuf::hash<std::pair<google::protobuf::MessageLite_const*,int>>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    **)this = __s;
  *(uint *)(this + 4) = param_1;
  return;
}
