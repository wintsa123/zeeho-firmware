// 功能：实现 focusOutEvent：处理相关业务逻辑；调用 QGraphicsWidget::focusOutEvent、focusPolicy、QGraphicsItem::update，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：focusOutEvent
// 地址：0x4197db18
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::focusOutEvent(QFocusEvent*) */

void QGraphicsWidget::focusOutEvent(QFocusEvent *param_1)

{
  int iVar1;
  QFocusEvent *local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = param_1;
  iVar1 = focusPolicy((QGraphicsWidget *)param_1);
  if (iVar1 != 0) {
    local_18 = (QFocusEvent *)0x0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    QGraphicsItem::update((QGraphicsItem *)(param_1 + 8),(QRectF *)&local_18);
  }
  return;
}
