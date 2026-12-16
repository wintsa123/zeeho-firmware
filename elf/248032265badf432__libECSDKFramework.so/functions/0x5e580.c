// 功能：ECSDKFrameworkImpl：打开 WiFiService。
// 名称：openWiFiService
// 地址：0x5e580
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameworkImpl::openWiFiService() */

void __thiscall ECSDKFrameWork::ECSDKFrameworkImpl::openWiFiService(ECSDKFrameworkImpl *this)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;

  ecLog(0x10,1,"DEBUG","[ECSDKFrameworkImpl]:openWiFiService_open begin");
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (this[0x88] != (ECSDKFrameworkImpl)0x0) {
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (this[0x89] != (ECSDKFrameworkImpl)0x0) {
      pcVar3 =
      "[ECSDKFrameworkImpl]:openWiFiService_open transport is opend, need`t to openwifiservice";
      goto LAB_0003c320;
    }
  }
  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
  iVar2 = (**(code **)(*piVar1 + 0x14))();
  if (iVar2 != 0) {
    ecLog(0x10,1,"DEBUG",
          "[ECSDKFrameworkImpl]:openWiFiService_failed to open wifi service, return value: %d",iVar2
         );
    return;
  }
  pcVar3 = "[ECSDKFrameworkImpl]:openWiFiService_open wifi service successfully";
LAB_0003c320:
  ecLog(0x10,1,"DEBUG",pcVar3);
  return;
}
