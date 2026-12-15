// 功能：LicenseManager：读取 EncryptedBase64String。
// 名称：getEncryptedBase64String
// 地址：0x12dc44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::getEncryptedBase64String(int, CarbitECSDK::ECCarAuthQueryType, void
   const*, int, void*, int&) */

undefined4
CarbitECSDK::LicenseManager::getEncryptedBase64String
          (int param_1,int param_2,void *param_3,int param_4,void *param_5,int *param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int extraout_r1;
  int extraout_r1_00;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;

  ecLog(1,2,"INFO","[LicenseManager]getEncryptedBase64String channel = %d",param_1);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)mLicenseManagerMutex);
  uVar3 = mLicenseManagerList._0_4_;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  piVar4 = (int *)(mLicenseManagerList._0_4_ + param_2 * 0x1c);
  iVar1 = piVar4[1];
  __aeabi_uidivmod(param_1,iVar1);
  piVar6 = *(int **)(*(int *)(uVar3 + param_2 * 0x1c) + extraout_r1 * 4);
  if (piVar6 != (int *)0x0) {
    iVar8 = ((int *)*piVar6)[1];
    piVar7 = (int *)*piVar6;
    do {
      if (param_1 == iVar8) {
        if (*piVar6 != 0) {
          puVar2 = (undefined4 *)
                   std::__detail::
                   _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                   ::operator[](piVar4);
          uVar3 = getEncryptedBase64String
                            ((LicenseManager *)*puVar2,param_3,param_4,param_5,param_6);
          goto LAB_0012dcfa;
        }
        break;
      }
      piVar5 = (int *)*piVar7;
      if (piVar5 == (int *)0x0) break;
      iVar8 = piVar5[1];
      __aeabi_uidivmod(iVar8,iVar1);
      piVar6 = piVar7;
      piVar7 = piVar5;
    } while (extraout_r1 == extraout_r1_00);
  }
  ecLog(1,3,&DAT_0029ecec,
        "[LicenseManager]getEncryptedBase64String channel = %d, queryType = %d: not license object",
        param_1,param_2);
  uVar3 = 0xfffffffe;
LAB_0012dcfa:
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseManagerMutex);
  return uVar3;
}
