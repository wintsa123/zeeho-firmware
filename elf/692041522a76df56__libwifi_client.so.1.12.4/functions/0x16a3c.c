// 功能：WifiManager：清除 WifiManager。
// 名称：clearWifiManager
// 地址：0x16a3c
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManager::clearWifiManager() */

void network::WifiManager::clearWifiManager(void)

{
  if (gWifiManager != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*gWifiManager + -0x28) + (int)gWifiManager));
    gWifiManager = (int *)0x0;
  }
  return;
}
