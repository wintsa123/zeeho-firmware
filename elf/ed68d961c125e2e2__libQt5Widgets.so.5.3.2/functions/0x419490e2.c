// 功能：实现 itemWidget：处理相关业务逻辑；调用 QListWidget::itemWidget、FUN_4194af5c、FUN_41948f12、QAbstractItemView::indexWidget，返回处理结果。
// 名称：itemWidget
// 地址：0x419490e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::itemWidget(QListWidgetItem*) const */

void __thiscall QListWidget::itemWidget(QListWidget *this,QListWidgetItem *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_20 [20];

  uVar1 = FUN_4194af5c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  FUN_41948f12(auStack_20,uVar1,param_1);
  QAbstractItemView::indexWidget((QModelIndex *)this);
  return;
}
