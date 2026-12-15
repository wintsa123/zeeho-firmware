// 功能：OTAManager：检查 OTAUpdate。
// 名称：checkOTAUpdate
// 地址：0x13974c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::checkOTAUpdate(char const*, char const*, char const*,
   CarbitECSDK::ECOTAUpdateCheckMode) */

undefined4 __thiscall
CarbitECSDK::OTAManager::checkOTAUpdate
          (OTAManager *this,char *param_1,char *param_2,char *param_3,undefined4 param_5)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
  *p_Var4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  OTAManager *local_28;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *local_24;

  pcVar5 = param_1;
  pcVar6 = param_2;
  pcVar7 = param_3;
  uVar3 = param_5;
  ecLog(1,2,"INFO",
        "[OTAManager]checkOTAUpdate: begin, otaConfigPath=%s, otaPackagePath=%s, language=%s, mode=%d"
        ,param_1,param_2,param_3,param_5);
  __mutex = (pthread_mutex_t *)(this + 0x90);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = isOTAChecking(this);
  if ((iVar1 == 0) && (iVar1 = isOTADownloading(this), iVar1 == 0)) {
    iVar1 = checkConfig(this,param_1,param_2);
    if (iVar1 == 0) {
      local_28 = this + 0xd8;
      local_24 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)((uint)local_24 & 0xffffff00);
      std::unique_lock<std::mutex>::lock((unique_lock<std::mutex> *)&local_28);
      p_Var4 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                *)(this + 0xcc);
      local_24 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT31(local_24._1_3_,1);
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      ::_M_clear(p_Var4);
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)(this + 0xcc) = p_Var4;
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)(this + 0xd0) = p_Var4;
      *(undefined4 *)(this + 0xd4) = 0;
      if ((char)local_24 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_28);
      }
      local_28 = this + 0x25c;
      local_24 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)((uint)local_24 & 0xffffff00);
      std::unique_lock<std::mutex>::lock((unique_lock<std::mutex> *)&local_28);
      p_Var4 = (_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
                *)(this + 0x250);
      local_24 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)CONCAT31(local_24._1_3_,1);
      std::__cxx11::
      _List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
      ::_M_clear(p_Var4);
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)(this + 0x250) = p_Var4;
      *(_List_base<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>
        **)(this + 0x254) = p_Var4;
      *(undefined4 *)(this + 600) = 0;
      if ((char)local_24 != '\0') {
        std::unique_lock<std::mutex>::unlock((unique_lock<std::mutex> *)&local_28);
      }
      puVar2 = operator_new(0x1c);
      puVar2[3] = 0;
      puVar2[1] = puVar2 + 3;
      *puVar2 = 0;
      puVar2[2] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
      local_24 = (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0;
      local_28 = (OTAManager *)puVar2;
      local_24 = operator_new(0x10);
      *(undefined4 *)(local_24 + 4) = 1;
      *(undefined4 *)(local_24 + 8) = 1;
      *(undefined4 **)(local_24 + 0xc) = puVar2;
      *(undefined ***)local_24 = &PTR___Sp_counted_ptr_0032271c;
      iVar1 = startOTAThreads(this);
      if (iVar1 == 0) {
        if (param_3 == (char *)0x0) {
          param_3 = "";
        }
        std::__cxx11::string::assign((string *)((int)local_28 + 4),param_3);
        *(undefined4 *)local_28 = param_5;
        postOTACheck(this,(shared_ptr *)&local_28);
        ecLog(1,2,"INFO","[OTAManager]checkOTAUpdate: end");
        uVar3 = 0;
      }
      else {
        stopOTAUpdate(this);
        uVar3 = 0xfffffffd;
      }
      if (local_24 != (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)0x0) {
        std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release(local_24);
      }
      goto LAB_001397b6;
    }
    ecLog(1,4,"ERROR","[OTAManager]checkOTAUpdate: failed to check config");
  }
  else {
    ecLog(1,4,"ERROR","[OTAManager]checkOTAUpdate: OTA is busy now",pcVar5,pcVar6,pcVar7,uVar3);
  }
  uVar3 = 0xfffffffd;
LAB_001397b6:
  if (__mutex == (pthread_mutex_t *)0x0) {
    return uVar3;
  }
  pthread_mutex_unlock(__mutex);
  return uVar3;
}
