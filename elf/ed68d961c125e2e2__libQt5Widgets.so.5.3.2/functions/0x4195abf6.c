// 功能：实现 focusOutEvent：处理相关业务逻辑；调用 QGraphicsTextItem::focusOutEvent、FUN_4195fde8、QGraphicsItem::update，读写参数对象字段，返回处理结果。
// 名称：focusOutEvent
// 地址：0x4195abf6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsTextItem::focusOutEvent(QFocusEvent*) */

void QGraphicsTextItem::focusOutEvent(QFocusEvent *param_1)

{
  QFocusEvent *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_1;
  FUN_4195fde8(*(undefined4 *)(param_1 + 0x10));
  local_18 = (QFocusEvent *)0x0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  QGraphicsItem::update((QGraphicsItem *)(param_1 + 8),(QRectF *)&local_18);
  return;
}
