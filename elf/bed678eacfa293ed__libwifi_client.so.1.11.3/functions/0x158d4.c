// 功能：析构 WifiManagerItf 对象。
// 名称：~WifiManagerItf
// 地址：0x158d4
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WifiManagerItf::~WifiManagerItf() */

WifiManagerItf * __thiscall network::WifiManagerItf::~WifiManagerItf(WifiManagerItf *this)

{
  ~WifiManagerItf(this);
  operator_delete(this,0x14);
  return this;
}
