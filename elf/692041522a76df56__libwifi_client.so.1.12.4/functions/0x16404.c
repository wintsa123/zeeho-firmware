// 功能：析构 WifiManagerItf 对象。
// 名称：~WifiManagerItf
// 地址：0x16404
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* virtual thunk to network::WifiManagerItf::~WifiManagerItf() */

void __thiscall network::WifiManagerItf::~WifiManagerItf(WifiManagerItf *this)

{
  ~WifiManagerItf(this + *(int *)(*(int *)this + -0xc));
  return;
}
