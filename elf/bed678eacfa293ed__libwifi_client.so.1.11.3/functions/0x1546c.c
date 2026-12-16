// 功能：通过过程链接表转发对 network::WifiServiceInfo::~WifiServiceInfo 的调用。
// 名称：~WifiServiceInfo
// 地址：0x1546c
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

void __thiscall network::WifiServiceInfo::~WifiServiceInfo(WifiServiceInfo *this)

{
  ~WifiServiceInfo(this);
  return;
}
