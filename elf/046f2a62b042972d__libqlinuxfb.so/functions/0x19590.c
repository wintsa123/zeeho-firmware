// 功能：通过过程链接表转发对 QImage::width 的调用。
// 名称：width
// 地址：0x19590
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::width(void)

{
  width();
  return;
}
