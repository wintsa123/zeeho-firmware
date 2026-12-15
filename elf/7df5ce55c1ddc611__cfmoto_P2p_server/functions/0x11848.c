// 功能：通过过程链接表转发对 spnetwork::SPNetworkManager::create 的调用。
// 名称：create
// 地址：0x11848
// 组件：cfmoto_P2p_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void spnetwork::SPNetworkManager::create(string *param_1)

{
  create(param_1);
  return;
}
