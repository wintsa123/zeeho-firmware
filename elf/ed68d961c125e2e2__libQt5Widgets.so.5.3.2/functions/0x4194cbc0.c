// 功能：QTableWidget：设置 ItemPrototype。
// 名称：setItemPrototype
// 地址：0x4194cbc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::setItemPrototype(QTableWidgetItem const*) */

void __thiscall QTableWidget::setItemPrototype(QTableWidget *this,QTableWidgetItem *param_1)

{
  QTableWidgetItem *pQVar1;
  int iVar2;

  iVar2 = FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  pQVar1 = *(QTableWidgetItem **)(iVar2 + 8);
  if (pQVar1 != param_1) {
    if (pQVar1 != (QTableWidgetItem *)0x0) {
      (**(code **)(*(int *)pQVar1 + 4))();
    }
    *(QTableWidgetItem **)(iVar2 + 8) = param_1;
  }
  return;
}
