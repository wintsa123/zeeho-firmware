// 功能：通过过程链接表转发对 QRegion::boundingRect 的调用。
// 名称：boundingRect
// 地址：0x1818c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QRegion::boundingRect(void)

{
  boundingRect();
  return;
}
