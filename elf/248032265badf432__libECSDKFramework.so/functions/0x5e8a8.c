// 功能：ECSDKFrameworkImpl：关闭 WiFiService。
// 名称：closeWiFiService
// 地址：0x5e8a8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::closeWiFiService() */

void ECSDKFrameWork::ECSDKFrameworkImpl::closeWiFiService(void)

{
  int *piVar1;

  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:closeWiFiService_close begin");
  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  (**(code **)(*piVar1 + 0x18))();
  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:closeWiFiService_close wifi service successfully");
  return;
}
