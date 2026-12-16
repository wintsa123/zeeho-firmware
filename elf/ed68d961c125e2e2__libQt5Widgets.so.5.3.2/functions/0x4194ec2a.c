// 功能：QTableWidget：设置 CurrentItem。
// 名称：setCurrentItem
// 地址：0x4194ec2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::setCurrentItem(QTableWidgetItem*, QFlags<QItemSelectionModel::SelectionFlag>) */

void __thiscall
QTableWidget::setCurrentItem(QTableWidget *this,undefined4 param_1,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined1 auStack_28 [20];

  iVar2 = *(int *)(this + 4);
  if ((*(int *)(iVar2 + 0x1a0) == 0) || (*(int *)(*(int *)(iVar2 + 0x1a0) + 4) == 0)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)software_udf(0xff,0x4194ec6a);
    (*pcVar4)();
  }
  piVar3 = *(int **)(iVar2 + 0x1a4);
  pcVar4 = *(code **)(*piVar3 + 0x30);
  uVar1 = FUN_4194f64c(*(undefined4 *)(iVar2 + 0x18c));
  FUN_4194e548(auStack_28,uVar1,param_1);
  (*pcVar4)(piVar3,auStack_28,param_3);
  return;
}
