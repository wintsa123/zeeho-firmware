// 功能：通过过程链接表转发对 AudioControl::setAlterVolume 的调用。
// 名称：setAlterVolume
// 地址：0x2dbec
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall AudioControl::setAlterVolume(AudioControl *this,uchar param_1)

{
  setAlterVolume(this,param_1);
  return;
}
