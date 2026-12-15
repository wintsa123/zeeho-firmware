// 功能：QAbstractScrollArea：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41905164
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::mouseReleaseEvent(QMouseEvent*) */

QAbstractScrollArea * __thiscall
QAbstractScrollArea::mouseReleaseEvent(QAbstractScrollArea *this,QMouseEvent *param_1)

{
  param_1[10] = (QMouseEvent)((byte)param_1[10] & 0xfb);
  return this;
}
