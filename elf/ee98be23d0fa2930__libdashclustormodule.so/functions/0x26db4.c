// 功能：通过过程链接表转发对 AudioControl::setOutputSource 的调用。
// 名称：setOutputSource
// 地址：0x26db4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void AudioControl::setOutputSource(void)

{
  setOutputSource();
  return;
}
