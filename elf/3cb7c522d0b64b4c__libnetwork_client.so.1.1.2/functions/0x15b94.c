// 功能：析构 NetworkServiceInfo 对象。
// 名称：~NetworkServiceInfo
// 地址：0x15b94
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NetworkServiceInfo::~NetworkServiceInfo() */

NetworkServiceInfo * __thiscall
network::NetworkServiceInfo::~NetworkServiceInfo(NetworkServiceInfo *this)

{
  ~NetworkServiceInfo(this);
  operator_delete(this,0x10);
  return this;
}
