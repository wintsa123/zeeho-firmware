// 功能：实现 horizontalHeaderItem：处理相关业务逻辑；调用 QTableWidget::horizontalHeaderItem、FUN_4194f64c、FUN_4194c296，返回处理结果。
// 名称：horizontalHeaderItem
// 地址：0x4194ce72
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::horizontalHeaderItem(int) const */

void __thiscall QTableWidget::horizontalHeaderItem(QTableWidget *this,int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  FUN_4194c296(uVar1,param_1);
  return;
}
