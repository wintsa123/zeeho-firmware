// 功能：通过过程链接表转发对 AudioControl::setInputDestination 的调用。
// 名称：setInputDestination
// 地址：0x2fe24
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall AudioControl::setInputDestination(AudioControl *this,char *param_1,char *param_2)

{
  setInputDestination(this,param_1,param_2);
  return;
}
