// 功能：通过过程链接表转发对 AudioControlPrivate::setEqGain 的调用。
// 名称：setEqGain
// 地址：0x2e4cc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
AudioControlPrivate::setEqGain(AudioControlPrivate *this,audio_eq_parameter_t *param_1)

{
  setEqGain(this,param_1);
  return;
}
