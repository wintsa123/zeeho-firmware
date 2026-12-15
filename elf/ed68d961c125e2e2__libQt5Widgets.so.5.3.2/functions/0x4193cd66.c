// 功能：实现 columnMoved：处理相关业务逻辑；调用 QTreeView::columnMoved、QWidget::update，返回处理结果。
// 名称：columnMoved
// 地址：0x4193cd66
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::columnMoved() */

void __thiscall QTreeView::columnMoved(QTreeView *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  (**(code **)(*(int *)this + 0x120))();
  QWidget::update(*(QWidget **)(iVar1 + 0x150));
  return;
}
