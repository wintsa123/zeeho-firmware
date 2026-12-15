// 功能：通过过程链接表转发对 spnetwork::SPNetworkManager::create 的调用。
// 名称：create
// 地址：0x2e664
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void spnetwork::SPNetworkManager::create(string *param_1)

{
  create(param_1);
  return;
}
