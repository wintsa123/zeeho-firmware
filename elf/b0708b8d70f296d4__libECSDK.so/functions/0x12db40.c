// 功能：实现 postLicenseEvent：设置、写入或发送数据；调用 block、CarbitECSDK::LicenseManager::postLicenseEvent、ecLog、pthread_mutex_lock、std::__throw_system_error，使用字符串 "INFO"，并访问全局量 LAB_0012dbde，根据条件分支处理。
// 名称：postLicenseEvent
// 地址：0x12db40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012dbe2) */
/* CarbitECSDK::LicenseManager::postLicenseEvent(int const&, std::shared_ptr<CarbitECSDK::AEvent>
   const&) */

void CarbitECSDK::LicenseManager::postLicenseEvent(int *param_1,shared_ptr *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;

  ecLog(1,2,"INFO","[LicenseManager]postLicenseEvent channel = %d",*param_1);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)mLicenseManagerMutex);
  uVar1 = mLicenseManagerList._0_4_;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  iVar2 = *param_1;
  uVar6 = *(undefined4 *)(mLicenseManagerList._0_4_ + 4);
  __aeabi_uidivmod(iVar2,uVar6);
  piVar5 = *(int **)(*(int *)uVar1 + extraout_r1 * 4);
  if (piVar5 != (int *)0x0) {
    iVar8 = ((int *)*piVar5)[1];
    piVar7 = (int *)*piVar5;
    do {
      if (iVar2 == iVar8) {
        if (*piVar5 != 0) {
          puVar3 = (undefined4 *)
                   std::__detail::
                   _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                   ::operator[]((int *)uVar1);
          postLicenseEvent((LicenseManager *)*puVar3,param_2);
          goto LAB_0012dbde;
        }
        break;
      }
      piVar4 = (int *)*piVar7;
      if (piVar4 == (int *)0x0) break;
      iVar8 = piVar4[1];
      __aeabi_uidivmod(iVar8,uVar6);
      piVar5 = piVar7;
      piVar7 = piVar4;
    } while (extraout_r1 == extraout_r1_00);
  }
  ecLog(1,3,&DAT_0029ecec,"[LicenseManager]postLicenseEvent channel = %d: not license object",iVar2)
  ;
LAB_0012dbde:
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseManagerMutex);
  return;
}
