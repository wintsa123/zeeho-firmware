// 功能：实现 takeItem：处理相关业务逻辑；调用 QTableWidget::takeItem、FUN_4194f64c、FUN_4194e5fe，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：takeItem
// 地址：0x4194e670
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::takeItem(int, int) */

void __thiscall QTableWidget::takeItem(QTableWidget *this,int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  iVar2 = FUN_4194e5fe(uVar1,param_1,param_2);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0xc) = 0;
  }
  return;
}
