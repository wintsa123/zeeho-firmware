// 功能：通过过程链接表转发对 logctrl::~logctrl 的调用。
// 名称：~logctrl
// 地址：0x2b48c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall logctrl::~logctrl(logctrl *this)

{
  ~logctrl(this);
  return;
}
