// 功能：通过过程链接表转发对 QCursor::pixmap 的调用。
// 名称：pixmap
// 地址：0x19964
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QCursor::pixmap(void)

{
  pixmap();
  return;
}
