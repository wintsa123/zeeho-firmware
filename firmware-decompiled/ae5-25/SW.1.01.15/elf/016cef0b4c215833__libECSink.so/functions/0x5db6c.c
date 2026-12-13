// 功能：ECSink：关闭 WifiEcService。
// 名称：closeWifiEcService
// 地址：0x5db6c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECSink::closeWifiEcService() */

void __thiscall ECSink::closeWifiEcService(ECSink *this)

{
  ECIntegration::closeWifiEcService(*(ECIntegration **)this);
  return;
}
