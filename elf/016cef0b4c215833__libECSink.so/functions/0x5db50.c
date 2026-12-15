// 功能：ECSink：打开 WifiEcService。
// 名称：openWifiEcService
// 地址：0x5db50
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::openWifiEcService() */

undefined4 __thiscall ECSink::openWifiEcService(ECSink *this)

{
  undefined4 uVar1;

  uVar1 = ECIntegration::openWifiEcService(*(ECIntegration **)this);
  return uVar1;
}
