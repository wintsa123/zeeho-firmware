// 功能：_Map_base：按下标访问元素。
// 名称：operator[]
// 地址：0x62cf8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Map_base<int, std::pair<int const, ECSDKFrameWork::ECSDKAccessDevice*>,
   std::allocator<std::pair<int const, ECSDKFrameWork::ECSDKAccessDevice*> >,
   std::__detail::_Select1st, std::equal_to<int>, std::hash<int>, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<false, false, true>, true>::operator[](int&&) */

int std::__detail::
    _Map_base<int,std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>,std::allocator<std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
    ::operator[](int *param_1)

{
  _Hash_node *p_Var1;
  uint *in_r1;
  uint extraout_r1;
  uint extraout_r1_00;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  uVar5 = *in_r1;
  iVar6 = param_1[1];
  __aeabi_uidivmod(uVar5,iVar6);
  piVar4 = *(int **)(*param_1 + extraout_r1 * 4);
  if (piVar4 != (int *)0x0) {
    uVar7 = ((int *)*piVar4)[1];
    piVar2 = (int *)*piVar4;
    do {
      piVar3 = piVar2;
      if (uVar5 == uVar7) {
        if (*piVar4 != 0) {
          return *piVar4 + 8;
        }
        break;
      }
      piVar2 = (int *)*piVar3;
      if (piVar2 == (int *)0x0) break;
      uVar7 = piVar2[1];
      __aeabi_uidivmod(uVar7,iVar6);
      piVar4 = piVar3;
    } while (extraout_r1 == extraout_r1_00);
  }
  p_Var1 = operator_new(0xc);
  uVar7 = *in_r1;
  *(undefined4 *)p_Var1 = 0;
  *(uint *)(p_Var1 + 4) = uVar7;
  *(undefined4 *)(p_Var1 + 8) = 0;
  iVar6 = _Hashtable<int,std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>,std::allocator<std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
          ::_M_insert_unique_node
                    ((_Hashtable<int,std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>,std::allocator<std::pair<int_const,ECSDKFrameWork::ECSDKAccessDevice*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                      *)param_1,extraout_r1,uVar5,p_Var1);
  return iVar6 + 8;
}
