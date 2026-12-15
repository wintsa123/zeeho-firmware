// 功能：构造 _Hashtable 对象。
// 名称：_Hashtable
// 地址：0x131978
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const, int>,
   std::allocator<std::pair<std::__cxx11::string const, int> >, std::__detail::_Select1st,
   std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::_Hashtable(std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const, int>,
   std::allocator<std::pair<std::__cxx11::string const, int> >, std::__detail::_Select1st,
   std::equal_to<std::__cxx11::string >, std::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true> >&&) */

_Hashtable *
std::
_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::_Hashtable(_Hashtable *param_1)

{
  undefined4 uVar1;
  undefined4 *in_r1;
  undefined4 uVar2;
  int extraout_r1;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = in_r1[1];
  iVar4 = in_r1[2];
  *(undefined4 *)param_1 = *in_r1;
  *(undefined4 *)(param_1 + 0xc) = in_r1[3];
  uVar1 = in_r1[4];
  uVar2 = in_r1[5];
  *(undefined4 *)(param_1 + 4) = uVar5;
  *(int *)(param_1 + 8) = iVar4;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  puVar3 = (undefined4 *)*in_r1;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (in_r1 + 6 == puVar3) {
    uVar1 = in_r1[6];
    *(_Hashtable **)param_1 = param_1 + 0x18;
    *(undefined4 *)(param_1 + 0x18) = uVar1;
  }
  if (iVar4 != 0) {
    __aeabi_uidivmod(*(undefined4 *)(iVar4 + 0x20),uVar5);
    *(_Hashtable **)(*(int *)param_1 + extraout_r1 * 4) = param_1 + 8;
  }
  *in_r1 = in_r1 + 6;
  in_r1[5] = 0;
  in_r1[6] = 0;
  in_r1[2] = 0;
  in_r1[3] = 0;
  in_r1[1] = 1;
  return param_1;
}
