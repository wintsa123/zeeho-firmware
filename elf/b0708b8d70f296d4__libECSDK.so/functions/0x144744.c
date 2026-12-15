// 功能：WifiManager：检查 CmdHeader。
// 名称：checkCmdHeader
// 地址：0x144744
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::WifiManager::checkCmdHeader(CarbitECSDK::CmdBase&) */

bool __thiscall CarbitECSDK::WifiManager::checkCmdHeader(WifiManager *this,CmdBase *param_1)

{
  bool bVar1;

  if (*(int *)param_1 == 0x70000010) {
    bVar1 = (*(uint *)(param_1 + 4) ^ 0x70000010) == *(uint *)(param_1 + 8);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
