// 功能：通过过程链接表转发对 QGraphicsItem::scale 的调用。
// 名称：scale
// 地址：0x4645c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QGraphicsItem::scale(void)

{
  scale();
  return;
}
