// 功能：通过过程链接表转发对 AudioControl::setOutputSource 的调用。
// 名称：setOutputSource
// 地址：0x2a6c8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void AudioControl::setOutputSource(void)

{
  setOutputSource();
  return;
}
