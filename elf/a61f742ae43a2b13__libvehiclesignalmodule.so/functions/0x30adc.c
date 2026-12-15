// 功能：析构 logctrl 对象。
// 名称：~logctrl
// 地址：0x30adc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::~logctrl() */

logctrl * __thiscall logctrl::~logctrl(logctrl *this)

{
  ~logctrl(this);
  operator_delete(this);
  return this;
}
