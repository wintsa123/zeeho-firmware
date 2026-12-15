// 功能：QMainWindow：设置 IconSize。
// 名称：setIconSize
// 地址：0x418e39dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::setIconSize(QSize const&) */

void QMainWindow::setIconSize(QSize *param_1)

{
  int iVar1;
  int *piVar2;
  int *in_r1;
  byte bVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 4);
  iVar1 = *in_r1;
  if ((iVar1 < 0) || (iVar4 = in_r1[1], in_r1[1] < 0)) {
    piVar2 = (int *)QWidget::style((QWidget *)param_1);
    iVar1 = (**(code **)(*piVar2 + 0x70))(piVar2,0x3e,0,param_1);
    iVar4 = iVar1;
  }
  if ((*(int *)(iVar5 + 0x104) != iVar1) || (*(int *)(iVar5 + 0x108) != iVar4)) {
    *(int *)(iVar5 + 0x104) = iVar1;
    *(int *)(iVar5 + 0x108) = iVar4;
    iconSizeChanged((QMainWindow *)param_1,(QSize *)(iVar5 + 0x104));
  }
  if (*in_r1 < 0) {
    bVar3 = 0;
  }
  else {
    bVar3 = (byte)~(byte)((uint)in_r1[1] >> 0x18) >> 7;
  }
  *(byte *)(iVar5 + 0x10c) = bVar3;
  return;
}
