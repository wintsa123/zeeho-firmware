// 功能：通过过程链接表转发对 AudioControlPrivate::setEqGain16 的调用。
// 名称：setEqGain16
// 地址：0x2e120
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
AudioControlPrivate::setEqGain16(AudioControlPrivate *this,audio_ext_eq_parameter_t *param_1)

{
  setEqGain16(this,param_1);
  return;
}
