// 功能：析构 SetupWifiSwitch 对象。
// 名称：~SetupWifiSwitch
// 地址：0x75dc0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupWifiSwitch::~SetupWifiSwitch() */

SetupWifiSwitch * __thiscall SetupWifiSwitch::~SetupWifiSwitch(SetupWifiSwitch *this)

{
  ~SetupWifiSwitch(this);
  operator_delete(this,0x14);
  return this;
}
