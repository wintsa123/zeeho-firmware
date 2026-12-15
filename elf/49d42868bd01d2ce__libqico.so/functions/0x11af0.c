// 功能：通过过程链接表转发对 QImage::hasAlphaChannel 的调用。
// 名称：hasAlphaChannel
// 地址：0x11af0
// 组件：libqico.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::hasAlphaChannel(void)

{
  hasAlphaChannel();
  return;
}
