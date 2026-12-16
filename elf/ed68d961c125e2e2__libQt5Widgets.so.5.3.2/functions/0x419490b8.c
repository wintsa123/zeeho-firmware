// 功能：QListWidget：关闭 PersistentEditor。
// 名称：closePersistentEditor
// 地址：0x419490b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::closePersistentEditor(QListWidgetItem*) */

void __thiscall QListWidget::closePersistentEditor(QListWidget *this,QListWidgetItem *param_1)

{
  undefined4 uVar1;
  QModelIndex aQStack_20 [20];

  uVar1 = FUN_4194af5c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  FUN_41948f12(aQStack_20,uVar1,param_1);
  QAbstractItemView::closePersistentEditor((QAbstractItemView *)this,aQStack_20);
  return;
}
