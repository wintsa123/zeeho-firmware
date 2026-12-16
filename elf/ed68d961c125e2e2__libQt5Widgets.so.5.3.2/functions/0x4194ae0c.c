// 功能：实现 supportedDropActions：处理相关业务逻辑；调用 QListWidget::supportedDropActions、FUN_4194af5c、QAbstractItemModel::supportedDropActions，返回处理结果。
// 名称：supportedDropActions
// 地址：0x4194ae0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::supportedDropActions() const */

uint __thiscall QListWidget::supportedDropActions(QListWidget *this)

{
  uint uVar1;

  FUN_4194af5c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  uVar1 = QAbstractItemModel::supportedDropActions();
  return uVar1 | 2;
}
