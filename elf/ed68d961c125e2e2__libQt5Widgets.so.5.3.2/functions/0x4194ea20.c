// 功能：QTableWidgetItem：设置 Flags。
// 名称：setFlags
// 地址：0x4194ea20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidgetItem::setFlags(QFlags<Qt::ItemFlag>) */

void __thiscall QTableWidgetItem::setFlags(QTableWidgetItem *this,undefined4 param_2)

{
  int iVar1;

  *(undefined4 *)(this + 0x14) = param_2;
  if (*(QAbstractItemView **)(this + 0xc) != (QAbstractItemView *)0x0) {
    QAbstractItemView::model(*(QAbstractItemView **)(this + 0xc));
    iVar1 = FUN_4194f64c();
    if (iVar1 != 0) {
      FUN_4194e892(iVar1,this);
      return;
    }
  }
  return;
}
