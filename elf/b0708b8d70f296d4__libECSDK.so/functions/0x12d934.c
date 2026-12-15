// 功能：实现 release：清理、释放相关资源或注销对象；调用 CarbitECSDK::LicenseManager::release、ecLog、pthread_mutex_lock、std::__throw_system_error、stopLicenseCheck，使用字符串 "INFO"，并访问全局量 LAB_0012d98a，根据条件分支处理。
// 名称：release
// 地址：0x12d934
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::release(int) */

void CarbitECSDK::LicenseManager::release(int param_1)

{
  _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
  *this;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  LicenseManager *pLVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;

  ecLog(1,2,"INFO","[LicenseManager]release channel = %d",param_1);
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)mLicenseManagerMutex);
  uVar1 = mLicenseManagerList._4_4_;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  this = (_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
          *)mLicenseManagerList._0_4_;
  if (param_1 < 0) {
    for (; (_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
            *)uVar1 != this; this = this + 0x1c) {
      for (piVar9 = *(int **)(this + 8); piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        stopLicenseCheck((LicenseManager *)piVar9[2]);
        pLVar8 = (LicenseManager *)piVar9[2];
        if (pLVar8 != (LicenseManager *)0x0) {
          ~LicenseManager(pLVar8);
          operator_delete(pLVar8);
        }
      }
      std::
      _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
      ::clear(this);
    }
  }
  else {
    piVar9 = (int *)mLicenseManagerList._0_4_;
    if (mLicenseManagerList._4_4_ != mLicenseManagerList._0_4_) {
LAB_0012d98a:
      piVar6 = piVar9 + 7;
      iVar2 = piVar9[1];
      __aeabi_uidivmod(param_1,iVar2);
      piVar7 = *(int **)(*piVar9 + extraout_r1 * 4);
      if (piVar7 != (int *)0x0) {
        iVar12 = ((int *)*piVar7)[1];
        piVar10 = (int *)*piVar7;
        do {
          if (iVar12 == param_1) {
            if (*piVar7 != 0) {
              puVar3 = (undefined4 *)
                       std::__detail::
                       _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                       ::operator[](piVar9);
              stopLicenseCheck((LicenseManager *)*puVar3);
              puVar3 = (undefined4 *)
                       std::__detail::
                       _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                       ::operator[](piVar9);
              pLVar8 = (LicenseManager *)*puVar3;
              if (pLVar8 != (LicenseManager *)0x0) {
                ~LicenseManager(pLVar8);
                operator_delete(pLVar8);
              }
              iVar12 = piVar9[1];
              __aeabi_uidivmod(param_1,iVar12);
              iVar2 = *piVar9;
              piVar7 = *(int **)(iVar2 + extraout_r1_01 * 4);
              if (piVar7 != (int *)0x0) {
                iVar11 = ((int *)*piVar7)[1];
                piVar10 = piVar7;
                piVar5 = (int *)*piVar7;
                goto LAB_0012da4c;
              }
            }
            break;
          }
          piVar5 = (int *)*piVar10;
          if (piVar5 == (int *)0x0) break;
          iVar12 = piVar5[1];
          __aeabi_uidivmod(iVar12,iVar2);
          piVar7 = piVar10;
          piVar10 = piVar5;
        } while (extraout_r1 == extraout_r1_00);
      }
      goto LAB_0012da8a;
    }
  }
LAB_0012dac4:
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseManagerMutex);
  return;
  while( true ) {
    piVar4 = (int *)*piVar5;
    if (piVar4 == (int *)0x0) break;
    iVar11 = piVar4[1];
    __aeabi_uidivmod(iVar11,iVar12);
    piVar10 = piVar5;
    piVar5 = piVar4;
    if (extraout_r1_01 != extraout_r1_02) break;
LAB_0012da4c:
    if (param_1 == iVar11) {
      piVar5 = (int *)*piVar10;
      iVar11 = *piVar5;
      if (piVar7 == piVar10) {
        if (iVar11 == 0) {
          piVar7 = piVar10;
        }
        else {
          __aeabi_uidivmod(*(undefined4 *)(iVar11 + 4),iVar12);
          if (extraout_r1_01 == extraout_r1_04) goto LAB_0012da76;
          *(int **)(iVar2 + extraout_r1_04 * 4) = piVar10;
          piVar7 = *(int **)(iVar2 + extraout_r1_01 * 4);
        }
        if (piVar7 == piVar9 + 2) {
          piVar9[2] = iVar11;
        }
        *(undefined4 *)(iVar2 + extraout_r1_01 * 4) = 0;
        iVar11 = *piVar5;
      }
      else if ((iVar11 != 0) &&
              (__aeabi_uidivmod(*(undefined4 *)(iVar11 + 4),iVar12),
              extraout_r1_01 != extraout_r1_03)) {
        *(int **)(iVar2 + extraout_r1_03 * 4) = piVar10;
        iVar11 = *piVar5;
      }
LAB_0012da76:
      *piVar10 = iVar11;
      operator_delete(piVar5);
      piVar9[3] = piVar9[3] + -1;
      break;
    }
  }
LAB_0012da8a:
  piVar9 = piVar6;
  if ((int *)uVar1 == piVar6) goto LAB_0012dac4;
  goto LAB_0012d98a;
}
