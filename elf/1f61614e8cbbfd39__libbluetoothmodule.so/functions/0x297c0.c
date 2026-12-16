// 功能：通过过程链接表转发对 AudioControl::setInputgain 的调用。
// 名称：setInputgain
// 地址：0x297c0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void AudioControl::setInputgain(void)

{
  setInputgain();
  return;
}
