// 功能：LicenseManager：启动 LicenseCheck。
// 名称：startLicenseCheck
// 地址：0x12dedc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::LicenseManager::startLicenseCheck(void**, void*, int const&,
   CarbitECSDK::ECCarAuthType const&, CarbitECSDK::ECCarAuthQueryType, CarbitECSDK::ECTransportType)
    */

undefined4 __thiscall
CarbitECSDK::LicenseManager::startLicenseCheck
          (LicenseManager *this,undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,
          int param_6,undefined4 param_7)

{
  string *psVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *local_2c [2];

  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar1 = (string *)ECContext::getCarUUID_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  iVar2 = *param_3;
  iVar6 = *param_4;
  uVar7 = param_1;
  iVar8 = param_6;
  ecLog(1,1,"DEBUG",
        "[LicenseManager]startLicenseCheck: carUuid=%s, pxc=%p, channel = %d, authType=%d, queryType = %d"
        ,*(undefined4 *)psVar1,param_1,iVar2,iVar6,param_6);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  iVar3 = ECContext::isCarUuidChecked(Singleton<CarbitECSDK::ECContext>::sInstance,*param_3);
  if (iVar3 != 0) {
    ecLog(1,1,"DEBUG","[LicenseManager]startLicenseCheck: %d license already checked true ,return",
          *param_3,uVar7,iVar2,iVar6,iVar8);
    return 0;
  }
  if ((param_6 == 1) && (*param_4 == 0)) {
    ecLog(1,3,&DAT_0029ecec,
          "[LicenseManager]startLicenseCheck: not support pxc quick query auth, channel = %d",
          *param_3,uVar7,iVar2,iVar6,iVar8);
    return 0;
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (this[0xa5] == (LicenseManager)0x0) {
    *(int *)(this + 0x20) = *param_4;
  }
  else {
    iVar3 = *param_4;
    ecLog(1,1,"DEBUG",
          "[LicenseManager]startUuidCheck: license thread is running,current authType=%d",iVar3,
          uVar7,iVar2,iVar6,iVar8);
    if ((*(int *)(this + 0x20) != 1) || (*param_4 != 0)) {
      *(int *)(this + 0x20) = *param_4;
      return 0;
    }
    ecLog(1,1,"DEBUG",
          "[LicenseManager]current authType is EC_CAR_AUTH_TYPE_CAR_LOCAL_NETWORK ,switch to pxc check "
          ,iVar3,uVar7,iVar2,iVar6,iVar8);
    stopLicenseCheck(this);
    *(int *)(this + 0x20) = *param_4;
  }
  *(undefined4 *)(this + 0x1c) = param_1;
  *(undefined4 *)(this + 0x28) = param_2;
  *(undefined4 *)(this + 0xc4) = param_7;
  *(int *)(this + 200) = param_6;
  std::__cxx11::string::_M_assign((string *)(this + 0xa8),psVar1);
  *(int *)(this + 0xc0) = *param_3;
  stopLicenseCheck(this);
  DataMemoryBarrier(0x1b);
  this[0xa4] = (LicenseManager)0x1;
  DataMemoryBarrier(0x1b);
  piVar4 = (int *)std::__detail::
                  _Map_base<int,std::pair<int_const,unsigned_int>,std::allocator<std::pair<int_const,unsigned_int>>,std::__detail::_Select1st,std::equal_to<int>,std::hash<int>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<false,false,true>,true>
                  ::operator[]((int *)(mLicenseCheckSerial._0_4_ + *(int *)(this + 200) * 0x1c));
  *piVar4 = *piVar4 + 1;
  puVar5 = operator_new(4);
  *puVar5 = 0;
  local_2c[0] = operator_new(0xc);
  local_2c[0][1] = (int)this;
  *local_2c[0] = (int)&PTR___State_impl_00322698;
  local_2c[0][2] = (int)licenseLoop;
  std::thread::_M_start_thread(puVar5,local_2c,pthread_create);
  if (local_2c[0] != (int *)0x0) {
    (**(code **)(*local_2c[0] + 4))();
  }
  *(undefined4 **)(this + 0xa0) = puVar5;
  ecLog(1,1,"DEBUG","[LicenseManager]startLicenseCheck: %d end",*(undefined4 *)(this + 0xc0));
  return 0;
}
