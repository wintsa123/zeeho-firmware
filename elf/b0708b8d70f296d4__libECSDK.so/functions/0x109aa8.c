// 功能：实现 _M_assign<std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,s…：查询、读取或获取所需数据；调用 _M_assign、lambda、_lambda、__throw_bad_alloc、operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_assign<std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_assign(std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>const&)::{lambda(std::__detail::_Hash_node<std::pair<int_const,int>,false>const*)#1}>
// 地址：0x109aa8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* void std::_Hashtable<int, std::pair<int const, int>, std::allocator<std::pair<int const, int> >,
   std::__detail::_Select1st, std::equal_to<int>, std::hash<int>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_assign<std::_Hashtable<int,
   std::pair<int const, int>, std::allocator<std::pair<int const, int> >, std::__detail::_Select1st,
   std::equal_to<int>, std::hash<int>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >::_M_assign(std::_Hashtable<int,
   std::pair<int const, int>, std::allocator<std::pair<int const, int> >, std::__detail::_Select1st,
   std::equal_to<int>, std::hash<int>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true> >
   const&)::{lambda(std::__detail::_Hash_node<std::pair<int const, int>, false>
   const*)#1}>(std::_Hashtable<int, std::pair<int const, int>, std::allocator<std::pair<int const,
   int> >, std::__detail::_Select1st, std::equal_to<int>, std::hash<int>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true> >
   const&, std::_Hashtable<int, std::pair<int const, int>, std::allocator<std::pair<int const, int>
   >, std::__detail::_Select1st, std::equal_to<int>, std::hash<int>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true>
   >::_M_assign(std::_Hashtable<int, std::pair<int const, int>, std::allocator<std::pair<int const,
   int> >, std::__detail::_Select1st, std::equal_to<int>, std::hash<int>,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<false, false, true> >
   const&)::{lambda(std::__detail::_Hash_node<std::pair<int const, int>, false> const*)#1} const&)
    */

void std::
     _Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
     ::
     _M_assign<std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>::_M_assign(std::_Hashtable<int,std::pair<int_const,int>,std::allocator<std::pair<int_const,int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>const&)::_lambda(std::__detail::_Hash_node<std::pair<int_const,int>,false>const*)_1_>
               (_Hashtable *param_1,
               _lambda_std____detail___Hash_node<std::pair<int_const,int>,false>_const___1_ *param_2
               )

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  _Hashtable *__s;
  int iVar5;
  int extraout_r1;
  undefined4 uVar6;
  int extraout_r1_00;
  int *piVar7;
  uint uVar8;

  if (*(int *)param_1 == 0) {
    uVar8 = *(uint *)(param_1 + 4);
    if (uVar8 == 1) {
      __s = param_1 + 0x18;
      *(undefined4 *)__s = 0;
    }
    else {
      if (0x3fffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
        __throw_bad_alloc();
      }
      __s = operator_new(uVar8 << 2);
      memset(__s,0,uVar8 << 2);
    }
    *(_Hashtable **)param_1 = __s;
  }
  piVar7 = *(int **)(param_2 + 8);
  if (piVar7 != (int *)0x0) {
    puVar1 = operator_new(0xc);
    iVar2 = piVar7[1];
    iVar5 = piVar7[2];
    *(undefined4 **)(param_1 + 8) = puVar1;
    *puVar1 = 0;
    puVar1[1] = iVar2;
    puVar1[2] = iVar5;
    __aeabi_uidivmod(iVar2,*(undefined4 *)(param_1 + 4));
    *(_Hashtable **)(*(int *)param_1 + extraout_r1 * 4) = param_1 + 8;
    for (piVar7 = (int *)*piVar7; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      puVar3 = operator_new(0xc);
      uVar4 = piVar7[1];
      uVar6 = piVar7[2];
      *puVar3 = 0;
      puVar3[1] = uVar4;
      puVar3[2] = uVar6;
      *puVar1 = puVar3;
      __aeabi_uidivmod(puVar3[1],*(undefined4 *)(param_1 + 4));
      if (*(int *)(*(int *)param_1 + extraout_r1_00 * 4) == 0) {
        *(undefined4 **)(*(int *)param_1 + extraout_r1_00 * 4) = puVar1;
      }
      puVar1 = puVar3;
    }
  }
  return;
}
