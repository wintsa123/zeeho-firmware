// 功能：通过过程链接表转发对 QTouchEvent::TouchPoint::pos 的调用。
// 名称：pos
// 地址：0xa615c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTouchEvent::TouchPoint::pos(void)

{
  pos();
  return;
}
