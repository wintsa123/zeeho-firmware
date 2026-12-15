// 功能：析构 WifiProxy 对象。
// 名称：~WifiProxy
// 地址：0xa4c98
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiProxy::~WifiProxy() */

WifiProxy * __thiscall WifiProxy::~WifiProxy(WifiProxy *this)

{
  ~WifiProxy(this);
  operator_delete(this,0xc);
  return this;
}
