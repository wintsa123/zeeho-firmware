// 功能：WifiManager：关闭 Socket。
// 名称：closeSocket
// 地址：0x1450ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::WifiManager::closeSocket(int&) */

void __thiscall CarbitECSDK::WifiManager::closeSocket(WifiManager *this,int *param_1)

{
  if (*param_1 < 1) {
    return;
  }
  shutdown(*param_1,1);
  ::close(*param_1);
  *param_1 = -1;
  return;
}
