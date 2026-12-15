// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QProgressDialog::sizeHint、QWidget::style，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sizeHint
// 地址：0x4191ae08
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::sizeHint() const */

void QProgressDialog::sizeHint(void)

{
  int *in_r0;
  int *piVar1;
  int iVar2;
  int iVar3;
  QWidget *in_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_38;
  int iStack_34;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined1 auStack_28 [4];
  int local_24;

  iVar6 = *(int *)(in_r1 + 4);
  if (*(int **)(iVar6 + 0x154) == (int *)0x0) {
    iStack_34 = 0;
    iVar4 = 0;
  }
  else {
    (**(code **)(**(int **)(iVar6 + 0x154) + 0x38))(&local_38);
    iVar4 = local_38;
  }
  (**(code **)(**(int **)(iVar6 + 0x15c) + 0x38))(auStack_30);
  piVar1 = (int *)QWidget::style(in_r1);
  iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x3b,0);
  piVar1 = (int *)QWidget::style(in_r1);
  iVar3 = (**(code **)(*piVar1 + 0x70))(piVar1,0x3d,0);
  iVar5 = local_2c + iVar2 * 2 + iStack_34 + iVar3;
  if (*(int **)(iVar6 + 0x158) != (int *)0x0) {
    (**(code **)(**(int **)(iVar6 + 0x158) + 0x38))(auStack_28);
    iVar5 = iVar5 + iVar3 + local_24;
  }
  iVar4 = iVar2 * 2 + iVar4;
  if (iVar4 < 200) {
    iVar4 = 200;
  }
  *in_r0 = iVar4;
  in_r0[1] = iVar5;
  return;
}
