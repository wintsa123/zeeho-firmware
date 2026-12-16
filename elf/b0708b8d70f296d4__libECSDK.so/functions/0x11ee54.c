// 功能：ECContext：判断是否为 CarUuidChecked。
// 名称：isCarUuidChecked
// 地址：0x11ee54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011eede) */
/* WARNING: Removing unreachable block (ram,0x0011eefe) */
/* CarbitECSDK::ECContext::isCarUuidChecked(int) */

undefined1 __thiscall CarbitECSDK::ECContext::isCarUuidChecked(ECContext *this,int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  int extraout_r1;
  int extraout_r1_00;
  undefined1 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;

  iVar1 = pthread_mutex_lock((pthread_mutex_t *)this);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  uVar6 = *(undefined4 *)(this + 400);
  __aeabi_uidivmod(param_1,uVar6);
  piVar5 = *(int **)(*(int *)(this + 0x18c) + extraout_r1 * 4);
  uVar4 = 0;
  if (piVar5 != (int *)0x0) {
    iVar1 = ((int *)*piVar5)[1];
    piVar7 = (int *)*piVar5;
    do {
      if (iVar1 == param_1) {
        uVar4 = 0;
        if (*piVar5 != 0) {
          puVar3 = (undefined1 *)
                   std::__detail::
                   _Map_base<int,std::pair<int_const,bool>,std::allocator<std::pair<int_const,bool>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                   ::operator[]((int *)(this + 0x18c));
          uVar4 = *puVar3;
        }
        goto LAB_0011eecc;
      }
      piVar2 = (int *)*piVar7;
      if (piVar2 == (int *)0x0) break;
      iVar1 = piVar2[1];
      __aeabi_uidivmod(iVar1,uVar6);
      piVar5 = piVar7;
      piVar7 = piVar2;
    } while (extraout_r1_00 == extraout_r1);
    uVar4 = 0;
  }
LAB_0011eecc:
  pthread_mutex_unlock((pthread_mutex_t *)this);
  return uVar4;
}
