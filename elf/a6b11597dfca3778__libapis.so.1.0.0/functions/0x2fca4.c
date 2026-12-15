// 功能：通过过程链接表转发对 WifiControl::setWifiStateChanged 的调用。
// 名称：setWifiStateChanged
// 地址：0x2fca4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall WifiControl::setWifiStateChanged(WifiControl *this,int param_1,int param_2)

{
  setWifiStateChanged(this,param_1,param_2);
  return;
}
