// 功能：实现 mimeData：处理相关业务逻辑；调用 QListWidget::mimeData、FUN_4194af5c、QAbstractItemModel::mimeData，读写参数对象字段，返回处理结果。
// 名称：mimeData
// 地址：0x4194a8bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::mimeData(QList<QListWidgetItem*>) const */

void QListWidget::mimeData(int param_1)

{
  QList *pQVar1;

  pQVar1 = (QList *)FUN_4194af5c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
  QAbstractItemModel::mimeData(pQVar1);
  return;
}
