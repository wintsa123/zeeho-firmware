// 功能：OTAManager：停止 OTAUpdate。
// 名称：stopOTAUpdate
// 地址：0x1393cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00139468) */
/* CarbitECSDK::OTAManager::stopOTAUpdate() */

void __thiscall CarbitECSDK::OTAManager::stopOTAUpdate(OTAManager *this)

{
  pthread_mutex_t *__mutex;
  int iVar1;
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  *this_00;

  ecLog(1,1,"DEBUG","[OTAManager]stopOTAUpdate: begin");
  __mutex = (pthread_mutex_t *)(this + 0x90);
  iVar1 = pthread_mutex_lock(__mutex);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::NetworkOTA>::sOnceFlag,
             Singleton<CarbitECSDK::NetworkOTA>::createInstance);
  NetworkOTA::interrupt(Singleton<CarbitECSDK::NetworkOTA>::sInstance);
  stopOTAThreads(this);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x154));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  this_00 = (_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
             *)(this + 0x148);
  std::__cxx11::
  _List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
  ::_M_clear(this_00);
  *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
    **)(this + 0x148) = this_00;
  *(_List_base<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>,std::allocator<std::pair<int,std::vector<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>,std::allocator<std::shared_ptr<CarbitECSDK::OTAManager::OTAResult>>>>>>
    **)(this + 0x14c) = this_00;
  *(undefined4 *)(this + 0x150) = 0;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x154));
  ecLog(1,2,"INFO","[OTAManager]stopOTAUpdate: end");
  if (__mutex == (pthread_mutex_t *)0x0) {
    return;
  }
  pthread_mutex_unlock(__mutex);
  return;
}
