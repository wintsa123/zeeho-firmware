// 功能：ECSDKImp：读取 CustomProtocol。
// 名称：getCustomProtocol
// 地址：0xf2178
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::getCustomProtocol() */

undefined4 CarbitECSDK::ECSDKImp::getCustomProtocol(void)

{
  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECCustomManager>::sOnceFlag,
             Singleton<CarbitECSDK::ECCustomManager>::createInstance);
  return Singleton<CarbitECSDK::ECCustomManager>::sInstance;
}
