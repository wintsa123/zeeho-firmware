// 功能：通过过程链接表转发对 QImage::isNull 的调用。
// 名称：isNull
// 地址：0x1813c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::isNull(void)

{
  isNull();
  return;
}
