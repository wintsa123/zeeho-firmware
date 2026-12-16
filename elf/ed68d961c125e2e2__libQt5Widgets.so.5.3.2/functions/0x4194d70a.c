// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QTableWidget::clear、QAbstractItemView::selectionModel、FUN_4194f64c、FUN_4194d63a，返回处理结果。
// 名称：clear
// 地址：0x4194d70a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::clear() */

void __thiscall QTableWidget::clear(QTableWidget *this)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  piVar1 = (int *)QAbstractItemView::selectionModel((QAbstractItemView *)this);
  (**(code **)(*piVar1 + 0x3c))();
  FUN_4194f64c(*(undefined4 *)(iVar2 + 0x18c));
  FUN_4194d63a();
  return;
}
