// 功能：通过过程链接表转发对 QAbstractScrollArea::horizontalScrollBar 的调用。
// 名称：horizontalScrollBar
// 地址：0xa9044
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractScrollArea::horizontalScrollBar(void)

{
  horizontalScrollBar();
  return;
}
