// 功能：实现 iconSize：检查条件或比较数据并返回判断结果；调用 QComboBox::iconSize、QWidget::style，根据条件分支处理，返回处理结果。
// 名称：iconSize
// 地址：0x418c96ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::iconSize() const */

void QComboBox::iconSize(void)

{
  undefined4 *in_r0;
  int *piVar1;
  undefined4 uVar2;
  QWidget *in_r1;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(in_r1 + 4);
  if ((*(int *)(iVar4 + 0x118) < 0) || (iVar3 = *(int *)(iVar4 + 0x11c), iVar3 < 0)) {
    piVar1 = (int *)QWidget::style(in_r1);
    uVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x41,0);
    *in_r0 = uVar2;
    in_r0[1] = uVar2;
  }
  else {
    *in_r0 = *(undefined4 *)(iVar4 + 0x118);
    in_r0[1] = iVar3;
  }
  return;
}
