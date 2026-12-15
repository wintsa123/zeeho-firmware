// 功能：通过过程链接表转发对 QFileDevice::flush 的调用。
// 名称：flush
// 地址：0x41acbf2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFileDevice::flush(void)

{
  flush();
  return;
}
