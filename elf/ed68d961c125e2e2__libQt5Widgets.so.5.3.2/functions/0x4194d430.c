// 功能：QTableWidget：设置 HorizontalHeaderItem。
// 名称：setHorizontalHeaderItem
// 地址：0x4194d430
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::setHorizontalHeaderItem(int, QTableWidgetItem*) */

void __thiscall
QTableWidget::setHorizontalHeaderItem(QTableWidget *this,int param_1,QTableWidgetItem *param_2)

{
  QTableWidgetItem *pQVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  if (param_2 == (QTableWidgetItem *)0x0) {
    piVar4 = (int *)takeHorizontalHeaderItem(this,param_1);
    if (piVar4 == (int *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x4194d45c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar4 + 4))();
    return;
  }
  iVar5 = *(int *)(this + 4);
  *(QTableWidget **)(param_2 + 0xc) = this;
  iVar5 = FUN_4194f64c(*(undefined4 *)(iVar5 + 0x18c));
  if (((param_1 < 0) || (iVar6 = *(int *)(iVar5 + 0x14), *(int *)(iVar6 + 4) <= param_1)) ||
     (pQVar1 = *(QTableWidgetItem **)(iVar6 + param_1 * 4 + *(int *)(iVar6 + 0xc)),
     pQVar1 == param_2)) {
    return;
  }
  if (pQVar1 != (QTableWidgetItem *)0x0) {
    *(undefined4 *)(pQVar1 + 0xc) = 0;
    (**(code **)(*(int *)pQVar1 + 4))();
  }
  uVar2 = QMetaObject::cast((QObject *)&staticMetaObject);
  if (param_2 != (QTableWidgetItem *)0x0) {
    *(undefined4 *)(param_2 + 0xc) = uVar2;
    *(uint *)(param_2 + 0x14) = *(uint *)(param_2 + 0x14) | 0x80;
  }
  puVar3 = (undefined4 *)FUN_4194faea(iVar5 + 0x14,param_1);
  *puVar3 = param_2;
  QAbstractItemModel::headerDataChanged(iVar5,1,param_1,param_1);
  return;
}
