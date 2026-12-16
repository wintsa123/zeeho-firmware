// 功能：通过过程链接表转发对 AudioControl::setMasterVolume 的调用。
// 名称：setMasterVolume
// 地址：0x2dc6c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall AudioControl::setMasterVolume(AudioControl *this,uchar param_1)

{
  setMasterVolume(this,param_1);
  return;
}
