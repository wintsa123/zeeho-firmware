// 功能：实现 scrollToItem：处理相关业务逻辑；调用 QTableWidget::scrollToItem、FUN_4194f64c、FUN_4194e548、QTableView::scrollTo，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：scrollToItem
// 地址：0x4194ed98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::scrollToItem(QTableWidgetItem const*, QAbstractItemView::ScrollHint) */

void QTableWidget::scrollToItem
               (QTableView *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  QTableView *pQStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (param_2 != 0) {
    pQStack_20 = param_1;
    iStack_1c = param_2;
    uStack_18 = param_3;
    uStack_14 = param_4;
    uVar1 = FUN_4194f64c(*(undefined4 *)(*(int *)(param_1 + 4) + 0x18c));
    FUN_4194e548(&pQStack_20,uVar1,param_2);
    QTableView::scrollTo(param_1,&pQStack_20,param_3);
  }
  return;
}
