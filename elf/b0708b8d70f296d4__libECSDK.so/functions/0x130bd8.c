// 功能：LicenseManager：启动 LicenseCheck。
// 名称：startLicenseCheck
// 地址：0x130bd8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::startLicenseCheck(void**, void*, std::vector<int,
   std::allocator<int> > const&, CarbitECSDK::ECCarAuthType const&, CarbitECSDK::ECCarAuthQueryType,
   CarbitECSDK::ECTransportType) */

undefined4
CarbitECSDK::LicenseManager::startLicenseCheck
          (undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;
  LicenseManager *this;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *local_70;
  undefined4 *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c [2];

  iVar2 = pthread_mutex_lock((pthread_mutex_t *)mLicenseManagerMutex);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  if (mLicenseManagerList._0_4_ == mLicenseManagerList._4_4_) {
    local_38 = 0;
    local_2c[0] = 0;
    local_3c = 0;
    local_30 = 0;
    local_34 = 0x3f800000;
    local_40 = 1;
    local_44 = local_2c;
    std::
    vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>
    ::
    emplace_back<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>
              ((unordered_map *)mLicenseManagerList);
    std::
    _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::~_Hashtable((_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                   *)&local_44);
    local_38 = 0;
    local_2c[0] = 0;
    local_3c = 0;
    local_30 = 0;
    local_34 = 0x3f800000;
    local_40 = 1;
    local_44 = local_2c;
    std::
    vector<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>,std::allocator<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>>
    ::
    emplace_back<std::unordered_map<int,CarbitECSDK::LicenseManager*,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>>>
              ((unordered_map *)mLicenseManagerList);
    std::
    _Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::~_Hashtable((_Hashtable<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                   *)&local_44);
  }
  if (mLicenseCheckSerial._4_4_ == mLicenseCheckSerial._0_4_) {
    local_38 = 0;
    local_2c[0] = 0;
    local_3c = 0;
    local_30 = 0;
    local_34 = 0x3f800000;
    local_40 = 1;
    local_44 = local_2c;
    std::
    vector<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>,std::allocator<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>>
    ::
    emplace_back<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>
              ((unordered_map *)mLicenseCheckSerial);
    std::
    _Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::~_Hashtable((_Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                   *)&local_44);
    local_38 = 0;
    local_2c[0] = 0;
    local_3c = 0;
    local_30 = 0;
    local_34 = 0x3f800000;
    local_40 = 1;
    local_44 = local_2c;
    std::
    vector<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>,std::allocator<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>>
    ::
    emplace_back<std::unordered_map<int,unsigned_int,std::hash<int>,std::equal_to<int>,std::allocator<std::pair<int_const,unsigned_int>>>>
              ((unordered_map *)mLicenseCheckSerial);
    std::
    _Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
    ::~_Hashtable((_Hashtable<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>>
                   *)&local_44);
  }
  if (mLicenseManagerSnChannel_abi_cxx11_._4_4_ == mLicenseManagerSnChannel_abi_cxx11_._0_4_) {
    local_38 = 0;
    local_2c[0] = 0;
    local_3c = 0;
    local_30 = 0;
    local_34 = 0x3f800000;
    local_40 = 1;
    local_44 = local_2c;
    std::
    vector<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>,std::allocator<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>>
    ::
    emplace_back<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>
              ((unordered_map *)mLicenseManagerSnChannel_abi_cxx11_);
    std::
    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::~_Hashtable((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   *)&local_44);
    local_38 = 0;
    local_2c[0] = 0;
    local_3c = 0;
    local_30 = 0;
    local_34 = 0x3f800000;
    local_40 = 1;
    local_44 = local_2c;
    std::
    vector<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>,std::allocator<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>>
    ::
    emplace_back<std::unordered_map<std::__cxx11::string,int,std::hash<std::__cxx11::string>,std::equal_to<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>>
              ((unordered_map *)mLicenseManagerSnChannel_abi_cxx11_);
    std::
    _Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
    ::~_Hashtable((_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::allocator<std::pair<std::__cxx11::string_const,int>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,std::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                   *)&local_44);
  }
  piVar3 = (int *)param_3[1];
  if ((int *)*param_3 != piVar3) {
    iVar2 = param_5 * 0x1c;
    local_70 = (int *)*param_3;
    do {
      uVar1 = mLicenseManagerList._0_4_;
      piVar10 = (int *)(mLicenseManagerList._0_4_ + iVar2);
      piVar4 = local_70 + 1;
      puVar7 = (undefined4 *)*local_70;
      iVar8 = piVar10[1];
      local_44 = puVar7;
      __aeabi_uidivmod(puVar7,iVar8);
      piVar6 = *(int **)(*(int *)(uVar1 + iVar2) + extraout_r1 * 4);
      if (piVar6 != (int *)0x0) {
        puVar11 = (undefined4 *)((int *)*piVar6)[1];
        piVar9 = (int *)*piVar6;
        do {
          if (puVar7 == puVar11) {
            if (*piVar6 != 0) goto LAB_00130cac;
            break;
          }
          piVar5 = (int *)*piVar9;
          if (piVar5 == (int *)0x0) break;
          puVar11 = (undefined4 *)piVar5[1];
          __aeabi_uidivmod(puVar11,iVar8);
          piVar6 = piVar9;
          piVar9 = piVar5;
        } while (extraout_r1 == extraout_r1_00);
      }
      this = operator_new(0xd0);
      LicenseManager(this);
      puVar11 = (undefined4 *)
                std::__detail::
                _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                ::operator[]((int *)(mLicenseManagerList._0_4_ + iVar2));
      puVar7 = local_44;
      uVar1 = mLicenseCheckSerial._0_4_;
      *puVar11 = this;
      piVar10 = (int *)(uVar1 + iVar2);
      iVar8 = piVar10[1];
      __aeabi_uidivmod(local_44,iVar8);
      piVar6 = *(int **)(*(int *)(uVar1 + iVar2) + extraout_r1_01 * 4);
      if (piVar6 != (int *)0x0) {
        puVar11 = (undefined4 *)((int *)*piVar6)[1];
        piVar9 = (int *)*piVar6;
        do {
          if (puVar7 == puVar11) {
            if (*piVar6 != 0) {
              piVar10 = (int *)(mLicenseManagerList._0_4_ + iVar2);
              goto LAB_00130cac;
            }
            break;
          }
          piVar5 = (int *)*piVar9;
          if (piVar5 == (int *)0x0) break;
          puVar11 = (undefined4 *)piVar5[1];
          __aeabi_uidivmod(puVar11,iVar8);
          piVar6 = piVar9;
          piVar9 = piVar5;
        } while (extraout_r1_01 == extraout_r1_02);
      }
      puVar7 = (undefined4 *)
               std::__detail::
               _Map_base<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
               ::operator[](piVar10);
      uVar1 = mLicenseManagerList._0_4_;
      *puVar7 = 0;
      piVar10 = (int *)(uVar1 + iVar2);
LAB_00130cac:
      puVar7 = (undefined4 *)
               std::__detail::
               _Map_base<int,std::pair<int_const,CarbitECSDK::LicenseManager*>,std::allocator<std::pair<int_const,CarbitECSDK::LicenseManager*>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
               ::operator[](piVar10);
      startLicenseCheck((LicenseManager *)*puVar7,param_1,param_2,&local_44,param_4,param_5,param_6)
      ;
      local_70 = piVar4;
    } while (piVar3 != piVar4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)mLicenseManagerMutex);
  return 0;
}
