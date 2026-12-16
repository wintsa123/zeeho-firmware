// 功能：QListWidget：设置 CurrentRow。
// 名称：setCurrentRow
// 地址：0x41948d3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListWidget::setCurrentRow(int, QFlags<QItemSelectionModel::SelectionFlag>) */

void __thiscall QListWidget::setCurrentRow(QListWidget *this,undefined4 param_1,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];

  iVar2 = *(int *)(this + 4);
  if ((*(int *)(iVar2 + 0x1a0) == 0) || (*(int *)(*(int *)(iVar2 + 0x1a0) + 4) == 0)) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)software_udf(0xff,0x41948d98);
    (*pcVar4)();
  }
  piVar3 = *(int **)(iVar2 + 0x1a4);
  pcVar4 = *(code **)(*piVar3 + 0x30);
  piVar1 = (int *)FUN_4194af5c(*(undefined4 *)(iVar2 + 0x18c));
  local_38 = 0xffffffff;
  uStack_34 = 0xffffffff;
  local_30 = 0;
  uStack_2c = 0;
  (**(code **)(*piVar1 + 0x30))(auStack_28,piVar1,param_1,0,&local_38);
  (*pcVar4)(piVar3,auStack_28,param_3);
  return;
}
