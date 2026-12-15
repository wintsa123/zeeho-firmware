// 功能：QAbstractItemDelegate：销毁 Editor。
// 名称：destroyEditor
// 地址：0x41943a86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemDelegate::destroyEditor(QWidget*, QModelIndex const&) const */

void QAbstractItemDelegate::destroyEditor(QWidget *param_1,QModelIndex *param_2)

{
  QObject::deleteLater();
  return;
}
