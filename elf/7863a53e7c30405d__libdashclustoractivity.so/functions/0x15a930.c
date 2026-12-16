// 功能：析构 WifiConnect 对象。
// 名称：~WifiConnect
// 地址：0x15a930
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::~WifiConnect() */

WifiConnect * __thiscall WifiConnect::~WifiConnect(WifiConnect *this)

{
  ~WifiConnect(this);
  operator_delete(this,0x1b8);
  return this;
}
