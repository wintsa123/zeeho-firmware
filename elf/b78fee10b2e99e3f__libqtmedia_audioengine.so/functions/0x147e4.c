// 功能：通过过程链接表转发对 QFileDevice::seek 的调用。
// 名称：seek
// 地址：0x147e4
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QFileDevice::seek(longlong param_1)

{
  seek(param_1);
  return;
}
