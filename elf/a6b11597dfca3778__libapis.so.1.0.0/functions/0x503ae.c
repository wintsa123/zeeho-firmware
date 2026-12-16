// 功能：析构 WifiApP2pInfo 对象。
// 名称：~WifiApP2pInfo
// 地址：0x503ae
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::WifiApP2pInfo::~WifiApP2pInfo() */

WifiApP2pInfo * __thiscall WifiControl::WifiApP2pInfo::~WifiApP2pInfo(WifiApP2pInfo *this)

{
  QString::~QString((QString *)(this + 4));
  QString::~QString((QString *)this);
  return this;
}
