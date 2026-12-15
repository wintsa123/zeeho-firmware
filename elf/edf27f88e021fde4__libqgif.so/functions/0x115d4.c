// 功能：通过过程链接表转发对 QImage::bits 的调用。
// 名称：bits
// 地址：0x115d4
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::bits(void)

{
  bits();
  return;
}
