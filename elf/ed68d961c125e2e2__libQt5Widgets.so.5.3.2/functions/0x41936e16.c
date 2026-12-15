// 功能：实现 sortByColumn：复制、移动或整理数据；调用 QTableView::sortByColumn、QHeaderView::sortIndicatorOrder，根据条件分支处理，返回处理结果，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：sortByColumn
// 地址：0x41936e16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::sortByColumn(int) */

void __thiscall QTableView::sortByColumn(QTableView *this,int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == -1) {
    return;
  }
  piVar2 = *(int **)(*(int *)(this + 4) + 0x18c);
  UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x9c);
  uVar1 = QHeaderView::sortIndicatorOrder(*(QHeaderView **)(*(int *)(this + 4) + 700));
                    /* WARNING: Could not recover jumptable at 0x41936e3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(piVar2,param_1,uVar1);
  return;
}
