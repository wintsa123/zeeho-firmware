// 功能：析构 WifiStaEventDetail 对象。
// 名称：~WifiStaEventDetail
// 地址：0x169c8
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiStaEventDetail::~WifiStaEventDetail() */

WifiStaEventDetail * __thiscall
network::WifiStaEventDetail::~WifiStaEventDetail(WifiStaEventDetail *this)

{
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
