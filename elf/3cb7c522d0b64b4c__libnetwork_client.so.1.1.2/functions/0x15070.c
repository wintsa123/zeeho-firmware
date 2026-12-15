// 功能：将调用转交给 startup。
// 名称：startup
// 地址：0x15070
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* virtual thunk to network::NetworkManager::startup() */

void __thiscall network::NetworkManager::startup(NetworkManager *this)

{
  startup(this + *(int *)(*(int *)this + -0x1c));
  return;
}
