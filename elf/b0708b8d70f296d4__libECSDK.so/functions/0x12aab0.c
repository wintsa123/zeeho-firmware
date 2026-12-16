// 功能：EventManager：移除 Listener。
// 名称：removeListener
// 地址：0x12aab0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012aba2) */
/* CarbitECSDK::EventManager::removeListener(std::__cxx11::string) */

void __thiscall CarbitECSDK::EventManager::removeListener(EventManager *this,string *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  EventManager *pEVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  EventManager *pEVar5;
  undefined4 uVar6;
  int iVar7;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0xb4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar2 = std::_Hash_bytes(*(void **)param_2,*(uint *)(param_2 + 4),0xc70f6907);
  __aeabi_uidivmod(uVar2,*(undefined4 *)(this + 0xd0));
  piVar3 = (int *)std::
                  _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                  ::_M_find_before_node
                            ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                              *)(this + 0xcc),extraout_r1,param_2,uVar2);
  if ((piVar3 == (int *)0x0) || (*piVar3 == 0)) goto <EXTERNAL>_pthread_mutex_unlock;
  uVar2 = std::_Hash_bytes(*(void **)param_2,*(uint *)(param_2 + 4),0xc70f6907);
  uVar6 = *(undefined4 *)(this + 0xd0);
  __aeabi_uidivmod(uVar2,uVar6);
  pEVar4 = (EventManager *)
           std::
           _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           ::_M_find_before_node
                     ((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>,std::allocator<std::pair<std::__cxx11::string_const,std::function<bool(std::shared_ptr<CarbitECSDK::AEvent>const&)>>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                       *)(this + 0xcc),extraout_r1_00,param_2,uVar2);
  if (pEVar4 == (EventManager *)0x0) goto <EXTERNAL>_pthread_mutex_unlock;
  iVar1 = *(int *)(this + 0xcc);
  piVar3 = *(int **)pEVar4;
  iVar7 = *piVar3;
  if (pEVar4 == *(EventManager **)(iVar1 + extraout_r1_00 * 4)) {
    if (iVar7 == 0) {
      pEVar5 = pEVar4;
    }
    else {
      __aeabi_uidivmod(*(undefined4 *)(iVar7 + 0x2c),uVar6);
      if (extraout_r1_00 == extraout_r1_02) goto LAB_0012ab64;
      *(EventManager **)(iVar1 + extraout_r1_02 * 4) = pEVar4;
      pEVar5 = *(EventManager **)(iVar1 + extraout_r1_00 * 4);
    }
    if (pEVar5 == this + 0xd4) {
      *(int *)(this + 0xd4) = iVar7;
    }
    *(undefined4 *)(iVar1 + extraout_r1_00 * 4) = 0;
    iVar7 = *piVar3;
  }
  else if ((iVar7 != 0) &&
          (__aeabi_uidivmod(*(undefined4 *)(iVar7 + 0x2c),uVar6), extraout_r1_00 != extraout_r1_01))
  {
    *(EventManager **)(iVar1 + extraout_r1_01 * 4) = pEVar4;
    iVar7 = *piVar3;
  }
LAB_0012ab64:
  *(int *)pEVar4 = iVar7;
  if ((code *)piVar3[9] != (code *)0x0) {
    (*(code *)piVar3[9])(piVar3 + 7,piVar3 + 7,3);
  }
  if ((int *)piVar3[1] != piVar3 + 3) {
    operator_delete((int *)piVar3[1]);
  }
  operator_delete(piVar3);
  *(int *)(this + 0xd8) = *(int *)(this + 0xd8) + -1;
<EXTERNAL>_pthread_mutex_unlock:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xb4));
  return;
}
