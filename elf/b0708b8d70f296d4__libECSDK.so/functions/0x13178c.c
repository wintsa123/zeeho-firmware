// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>
// 地址：0x13178c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::unordered_map<int, CarbitECSDK::LicenseManager*, std::hash<int>,
   std::equal_to<int>, std::allocator<std::pair<int const, CarbitECSDK::LicenseManager*> > >,
   std::allocator<std::unordered_map<int, CarbitECSDK::LicenseManager*, std::hash<int>,
   std::equal_to<int>, std::allocator<std::pair<int const, CarbitECSDK::LicenseManager*> > > >
   >::emplace_back<std::unordered_map<int, CarbitECSDK::LicenseManager*, std::hash<int>,
   std::equal_to<int>, std::allocator<std::pair<int const, CarbitECSDK::LicenseManager*> > >
   >(std::unordered_map<int, CarbitECSDK::LicenseManager*, std::hash<int>, std::equal_to<int>,
   std::allocator<std::pair<int const, CarbitECSDK::LicenseManager*> > >&&) */

void std::
     vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>
     ::
     emplace_back<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>
               (unordered_map *param_1)

{
  _Hashtable *p_Var1;
  uint uVar2;
  _Hashtable *p_Var3;
  int iVar4;
  int iVar5;
  _Hashtable *p_Var6;
  _Hashtable *p_Var7;
  uint uVar8;
  _Hashtable *p_Var9;
  _Hashtable *p_Var10;
  _Hashtable *p_Var11;

  p_Var3 = *(_Hashtable **)(param_1 + 4);
  if (p_Var3 != *(_Hashtable **)(param_1 + 8)) {
    iVar4 = 0;
    if (p_Var3 != (_Hashtable *)0x0) {
      _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
      ::_Hashtable(p_Var3);
      iVar4 = *(int *)(param_1 + 4);
    }
    *(int *)(param_1 + 4) = iVar4 + 0x1c;
    return;
  }
  iVar4 = *(int *)param_1;
  iVar5 = *(int *)(param_1 + 4) - iVar4 >> 2;
  uVar2 = iVar5 * -0x49249249;
  if (uVar2 == 0) {
    uVar8 = 1;
LAB_00131760:
    uVar8 = uVar8 * 0x1c;
LAB_0013168c:
    p_Var1 = operator_new(uVar8);
    p_Var9 = p_Var1 + uVar8;
    p_Var6 = p_Var1 + 0x1c;
  }
  else {
    uVar8 = iVar5 * 0x6db6db6e;
    if ((uVar8 < uVar2) || (0x9249249 < uVar8)) {
      uVar8 = 0xfffffffc;
      goto LAB_0013168c;
    }
    if (uVar8 != 0) goto LAB_00131760;
    p_Var6 = (_Hashtable *)&DAT_0000001c;
    p_Var9 = (_Hashtable *)0x0;
    p_Var1 = (_Hashtable *)0x0;
  }
  if (p_Var1 + ((int)p_Var3 - iVar4) != (_Hashtable *)0x0) {
    _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::_Hashtable(p_Var1 + ((int)p_Var3 - iVar4));
  }
  p_Var10 = *(_Hashtable **)param_1;
  if (p_Var10 == p_Var3) {
    p_Var11 = *(_Hashtable **)(param_1 + 4);
    if (p_Var3 == p_Var11) goto LAB_00131748;
LAB_001316fa:
    p_Var10 = p_Var6;
    p_Var7 = p_Var3;
    do {
      p_Var7 = p_Var7 + 0x1c;
      if (p_Var10 != (_Hashtable *)0x0) {
        _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        ::_Hashtable(p_Var10);
      }
      p_Var10 = p_Var10 + 0x1c;
    } while (p_Var7 != p_Var11);
    p_Var10 = p_Var3 + 0x1c;
    p_Var3 = *(_Hashtable **)(param_1 + 4);
    p_Var6 = p_Var6 + ((((uint)((int)p_Var7 - (int)p_Var10) >> 2) * 0x36db6db7 & 0x3fffffff) + 1) *
                      0x1c;
  }
  else {
    p_Var6 = p_Var10;
    p_Var11 = p_Var1;
    do {
      p_Var6 = p_Var6 + 0x1c;
      if (p_Var11 != (_Hashtable *)0x0) {
        _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
        ::_Hashtable(p_Var11);
      }
      p_Var11 = p_Var11 + 0x1c;
    } while (p_Var3 != p_Var6);
    p_Var11 = *(_Hashtable **)(param_1 + 4);
    p_Var6 = p_Var1 + ((((uint)((int)p_Var3 - (int)(p_Var10 + 0x1c)) >> 2) * 0x36db6db7 & 0x3fffffff
                       ) + 1) * 0x1c + 0x1c;
    if (p_Var11 != p_Var3) goto LAB_001316fa;
  }
  p_Var10 = *(_Hashtable **)param_1;
  if (*(_Hashtable **)param_1 != p_Var3) {
    do {
      p_Var11 = p_Var10 + 0x1c;
      _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
      ::~_Hashtable((_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                     *)p_Var10);
      p_Var10 = p_Var11;
    } while (p_Var3 != p_Var11);
    p_Var3 = *(_Hashtable **)param_1;
  }
LAB_00131748:
  if (p_Var3 != (_Hashtable *)0x0) {
    operator_delete(p_Var3);
  }
  *(_Hashtable **)param_1 = p_Var1;
  *(_Hashtable **)(param_1 + 4) = p_Var6;
  *(_Hashtable **)(param_1 + 8) = p_Var9;
  return;
}
