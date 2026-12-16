// 功能：QTableWidget：设置 HorizontalHeaderLabels。
// 名称：setHorizontalHeaderLabels
// 地址：0x4194d460
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::setHorizontalHeaderLabels(QStringList const&) */

void __thiscall QTableWidget::setHorizontalHeaderLabels(QTableWidget *this,QStringList *param_1)

{
  int *piVar1;
  int iVar2;
  QTableWidgetItem *pQVar3;
  int iVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  piVar1 = (int *)FUN_4194f64c(*(undefined4 *)(*(int *)(this + 4) + 0x18c));
  iVar4 = 0;
  while( true ) {
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    iVar2 = (**(code **)(*piVar1 + 0x40))(piVar1,&local_38);
    if (iVar2 <= iVar4) {
      return;
    }
    if (*(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8) <= iVar4) break;
    pQVar3 = (QTableWidgetItem *)FUN_4194c296(piVar1,iVar4);
    if (pQVar3 == (QTableWidgetItem *)0x0) {
      pQVar3 = (QTableWidgetItem *)FUN_4194c6c0(piVar1);
      setHorizontalHeaderItem(this,iVar4,pQVar3);
    }
    iVar2 = *(int *)(*(int *)param_1 + 8) + iVar4;
    iVar4 = iVar4 + 1;
    FUN_4194f594(pQVar3,*(int *)param_1 + 0x10 + iVar2 * 4);
  }
  return;
}
