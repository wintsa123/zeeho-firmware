// 功能：QHeaderView：设置 DefaultAlignment。
// 名称：setDefaultAlignment
// 地址：0x4192ac0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::setDefaultAlignment(QFlags<Qt::AlignmentFlag>) */

void __thiscall QHeaderView::setDefaultAlignment(QHeaderView *this,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(int *)(iVar1 + 800) == param_2) {
    return;
  }
  *(int *)(iVar1 + 800) = param_2;
  QWidget::update(*(QWidget **)(iVar1 + 0x150));
  return;
}
