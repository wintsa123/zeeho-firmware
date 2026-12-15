// 功能：通过过程链接表转发对 logctrl::sendProgress 的调用。
// 名称：sendProgress
// 地址：0x2ac14
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall logctrl::sendProgress(logctrl *this,int param_1,int param_2)

{
  sendProgress(this,param_1,param_2);
  return;
}
