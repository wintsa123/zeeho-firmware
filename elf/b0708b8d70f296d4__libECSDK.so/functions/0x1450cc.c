// 功能：WifiManager：读取 WifiPort。
// 名称：getWifiPort
// 地址：0x1450cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::WifiManager::getWifiPort() */

undefined4 __thiscall CarbitECSDK::WifiManager::getWifiPort(WifiManager *this)

{
  return *(undefined4 *)(this + 0x2c);
}
