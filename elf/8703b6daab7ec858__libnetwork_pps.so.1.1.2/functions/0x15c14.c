// 功能：析构 WifiStaEventDetail 对象。
// 名称：~WifiStaEventDetail
// 地址：0x15c14
// 组件：libnetwork_pps.so.1.1.2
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
