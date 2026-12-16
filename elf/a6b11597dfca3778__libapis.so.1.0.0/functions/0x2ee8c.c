// 功能：通过过程链接表转发对 WifiControlPrivate::getIpAddress 的调用。
// 名称：getIpAddress
// 地址：0x2ee8c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
WifiControlPrivate::getIpAddress
          (WifiControlPrivate *this,string *param_1,bool param_2,string *param_3)

{
  getIpAddress(this,param_1,param_2,param_3);
  return;
}
