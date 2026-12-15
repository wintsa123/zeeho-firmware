// 功能：实现 dragLeaveEvent：处理相关业务逻辑；调用 QAbstractItemView::dragLeaveEvent、stopAutoScroll、setState、QWidget::update，读写参数对象字段，返回处理结果。
// 名称：dragLeaveEvent
// 地址：0x4192462e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::dragLeaveEvent(QDragLeaveEvent*) */

void QAbstractItemView::dragLeaveEvent(QDragLeaveEvent *param_1)

{
  int iVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  iVar1 = *(int *)(param_1 + 4);
  stopAutoScroll((QAbstractItemView *)param_1);
  setState((QAbstractItemView *)param_1,0);
  local_20 = 0xffffffff;
  uStack_1c = 0xffffffff;
  local_18 = 0;
  uStack_14 = 0;
  QPersistentModelIndex::operator=((QPersistentModelIndex *)(iVar1 + 500),(QModelIndex *)&local_20);
  QWidget::update(*(QWidget **)(iVar1 + 0x150));
  return;
}
