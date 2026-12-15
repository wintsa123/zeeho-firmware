// 功能：析构 ECSDKImp 对象。
// 名称：~ECSDKImp
// 地址：0xf1dd0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::~ECSDKImp() */

ECSDKImp * __thiscall CarbitECSDK::ECSDKImp::~ECSDKImp(ECSDKImp *this)

{
  *(undefined ***)this = &PTR_getVersion_00321f24;
  ecLog(1,2,"INFO","[ECSDKImp]~ECSDKImp");
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::EventManager>::sOnceFlag,
             Singleton<CarbitECSDK::EventManager>::createInstance);
  EventManager::stop(Singleton<CarbitECSDK::EventManager>::sInstance);
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::DeviceManager>::sOnceFlag,
             Singleton<CarbitECSDK::DeviceManager>::createInstance);
  DeviceManager::stop();
  LicenseManager::release(-1);
  destroyECFuncHandle(*(undefined4 *)(this + 0x60));
  ECSDK::~ECSDK((ECSDK *)this);
  return this;
}
