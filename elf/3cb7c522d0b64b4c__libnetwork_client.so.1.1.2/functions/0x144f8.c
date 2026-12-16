// 功能：NetworkManager：设置 NetworkMsgListener。
// 名称：setNetworkMsgListener
// 地址：0x144f8
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to
   network::NetworkManager::setNetworkMsgListener(android::sp<network::NetworkMsgListenerItf>) */

void __thiscall network::NetworkManager::setNetworkMsgListener(NetworkManager *this)

{
  setNetworkMsgListener(this + *(int *)(*(int *)this + -0x18));
  return;
}
