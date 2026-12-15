// 功能：通过过程链接表转发对 WifiControl::sigWifiStateChanged 的调用。
// 名称：sigWifiStateChanged
// 地址：0x2ed80
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall WifiControl::sigWifiStateChanged(WifiControl *this,int param_1,int param_2)

{
  sigWifiStateChanged(this,param_1,param_2);
  return;
}
