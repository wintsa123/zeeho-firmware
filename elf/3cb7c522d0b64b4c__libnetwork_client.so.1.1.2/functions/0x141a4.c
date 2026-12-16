// 功能：通过过程链接表转发对 network::NetworkManager::~NetworkManager 的调用。
// 名称：~NetworkManager
// 地址：0x141a4
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

void __thiscall network::NetworkManager::~NetworkManager(NetworkManager *this)

{
  ~NetworkManager(this);
  return;
}
