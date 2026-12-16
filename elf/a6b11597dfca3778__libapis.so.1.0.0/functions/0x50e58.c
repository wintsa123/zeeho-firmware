// 功能：析构 WifiControlPrivate 对象。
// 名称：~WifiControlPrivate
// 地址：0x50e58
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::~WifiControlPrivate() */

WifiControlPrivate * __thiscall WifiControlPrivate::~WifiControlPrivate(WifiControlPrivate *this)

{
  ~WifiControlPrivate(this);
  operator_delete(this);
  return this;
}
