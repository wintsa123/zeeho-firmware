// 功能：析构 WifiControl 对象。
// 名称：~WifiControl
// 地址：0x568b8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::~WifiControl() */

WifiControl * __thiscall WifiControl::~WifiControl(WifiControl *this)

{
  ~WifiControl(this);
  operator_delete(this);
  return this;
}
