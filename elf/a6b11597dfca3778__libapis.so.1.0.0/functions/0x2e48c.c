// 功能：通过过程链接表转发对 AudioControl::setOutputFrontSource 的调用。
// 名称：setOutputFrontSource
// 地址：0x2e48c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
AudioControl::setOutputFrontSource(AudioControl *this,char *param_1,char *param_2,bool param_3)

{
  setOutputFrontSource(this,param_1,param_2,param_3);
  return;
}
