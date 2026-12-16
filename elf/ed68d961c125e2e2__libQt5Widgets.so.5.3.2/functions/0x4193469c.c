// 功能：实现 rowsInserted：处理相关业务逻辑；调用 QListView::rowsInserted、FUN_4193070c、FUN_41924a50、QWidget::isVisible、QBasicTimer::start，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rowsInserted
// 地址：0x4193469c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::rowsInserted(QModelIndex const&, int, int) */

void QListView::rowsInserted(QModelIndex *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  FUN_4193070c(uVar2);
  FUN_41924a50(uVar2,0);
  iVar1 = QWidget::isVisible((QWidget *)param_1);
  if (iVar1 == 0) {
    QBasicTimer::start(*(int *)(param_1 + 4) + 0x298,(QObject *)0x0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x41923dfe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x120))(param_1,iVar1);
  return;
}
