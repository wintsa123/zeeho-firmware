// 功能：通过过程链接表转发对 InfoModule::sendKey 的调用。
// 名称：sendKey
// 地址：0x420966e4
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void __thiscall InfoModule::sendKey(InfoModule *this,int param_1,bool param_2)

{
  sendKey(this,param_1,param_2);
  return;
}
