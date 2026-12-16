// 功能：实现 release：清理、释放相关资源或注销对象；调用 block、CarbitECSDK::ECSDKImp::release、FUN_000ec05c、StatisticsTool::StatisticsTool、operator_delete，使用字符串 "release"，并访问全局量 DAT_0029ecec，根据条件分支处理。
// 名称：release
// 地址：0xf28d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f2af6) */
/* WARNING: Removing unreachable block (ram,0x000f2b02) */
/* WARNING: Removing unreachable block (ram,0x000f2b0a) */
/* CarbitECSDK::ECSDKImp::release() */

void __thiscall CarbitECSDK::ECSDKImp::release(ECSDKImp *this)

{
  int iVar1;
  StatisticsManager *this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  PXC *this_01;
  undefined1 *local_5c [2];
  undefined1 auStack_54 [16];
  StatisticsTool aSStack_44 [32];

  local_5c[0] = auStack_54;
  FUN_000ec05c((string *)local_5c,"release","");
  StatisticsTool::StatisticsTool(aSStack_44,(string *)local_5c);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  StatisticsTool::getInfo_abi_cxx11_((StatisticsTool *)local_5c);
  ecLog(1,2,"INFO","[ECSDKImp]release begin|%s",local_5c[0]);
  if (local_5c[0] != auStack_54) {
    operator_delete(local_5c[0]);
  }
  uVar2 = *(undefined4 *)(this + 0x54);
  uVar3 = *(undefined4 *)(this + 0x58);
  ecLog(1,2,"INFO","[ECSDKImp]release: mMirror=%p, mPXC=%p",uVar2,uVar3);
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  if (this[0x5c] == (ECSDKImp)0x0) {
    ecLog(1,3,&DAT_0029ecec,"[ECSDKImp]release: please first initialize",uVar2,uVar3);
  }
  else {
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    ECContext::init(Singleton<CarbitECSDK::ECContext>::sInstance);
    LicenseManager::release(-1);
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
               Singleton<CarbitECSDK::OTAManager>::createInstance);
    OTAManager::stopOTAUpdate(Singleton<CarbitECSDK::OTAManager>::sInstance);
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x34));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    if (*(Mirror **)(this + 0x54) != (Mirror *)0x0) {
      Mirror::closeMirror(*(Mirror **)(this + 0x54));
      *(undefined4 *)(this + 0x54) = 0;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x34));
    iVar1 = pthread_mutex_lock((pthread_mutex_t *)(this + 0x1c));
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar1);
    }
    if (*(int *)(this + 0x58) != 0) {
      std::call_once<void(&)()>
                ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
                 Singleton<CarbitECSDK::ECContext>::createInstance);
      ECContext::setPXC(Singleton<CarbitECSDK::ECContext>::sInstance,(void *)0x0);
      PXC::stop(*(PXC **)(this + 0x58));
      this_01 = *(PXC **)(this + 0x58);
      if (this_01 != (PXC *)0x0) {
        PXC::~PXC(this_01);
        operator_delete(this_01);
      }
      *(undefined4 *)(this + 0x58) = 0;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1c));
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
               Singleton<CarbitECSDK::DeviceManager>::createInstance);
    DeviceManager::stop();
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
               Singleton<CarbitECSDK::EventManager>::createInstance);
    EventManager::stop(Singleton<CarbitECSDK::EventManager>::sInstance);
    (**(code **)(*(int *)(this + 0x60) + 4))();
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::NetLinkManager>::sOnceFlag,
               Singleton<CarbitECSDK::NetLinkManager>::createInstance);
    NetLinkManager::closeNetLinkService();
    (**(code **)(*(int *)this + 0x18))(this);
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::OTAManager>::sOnceFlag,
               Singleton<CarbitECSDK::OTAManager>::createInstance);
    OTAManager::setOTAListener(Singleton<CarbitECSDK::OTAManager>::sInstance,(void *)0x0);
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECCustomManager>::sOnceFlag,
               Singleton<CarbitECSDK::ECCustomManager>::createInstance);
    ECCustomManager::stopWork(Singleton<CarbitECSDK::ECCustomManager>::sInstance);
    *(undefined4 *)(this + 0x50) = 0;
    this_00 = (StatisticsManager *)StatisticsManager::getInstance();
    StatisticsManager::init(this_00);
    this[0x5c] = (ECSDKImp)0x0;
    ecLog(1,2,"INFO","[ECSDKImp]release end");
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  StatisticsTool::~StatisticsTool(aSStack_44);
  return;
}
