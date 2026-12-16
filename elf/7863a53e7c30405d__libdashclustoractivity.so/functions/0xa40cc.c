// 功能：通过过程链接表转发对 QGraphicsItem::isVisible 的调用。
// 名称：isVisible
// 地址：0xa40cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QGraphicsItem::isVisible(void)

{
  isVisible();
  return;
}
