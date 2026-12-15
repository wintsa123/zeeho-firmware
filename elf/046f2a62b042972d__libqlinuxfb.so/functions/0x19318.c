// 功能：通过过程链接表转发对 QImage::rect 的调用。
// 名称：rect
// 地址：0x19318
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::rect(void)

{
  rect();
  return;
}
