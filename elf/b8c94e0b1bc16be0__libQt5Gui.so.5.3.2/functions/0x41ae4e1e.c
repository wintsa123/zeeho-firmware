// 功能：QWindow：设置 Geometry。
// 名称：setGeometry
// 地址：0x41ae4e1e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindow::setGeometry(QRect const&) */

void QWindow::setGeometry(QRect *param_1)

{
  int *in_r1;
  int iVar1;
  int in_r2;
  int iVar2;
  int in_r3;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  *(undefined1 *)(iVar4 + 0x84) = 0;
  geometry();
  if (((((QRect *)*in_r1 != param_1) || (in_r1[2] != in_r2)) || ((int *)in_r1[1] != in_r1)) ||
     (in_r1[3] != in_r3)) {
    geometry();
    *(undefined4 *)(iVar4 + 0x80) = 1;
    if (*(int **)(iVar4 + 0x4c) != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x41ae4e7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))();
      return;
    }
    iVar1 = in_r1[1];
    iVar2 = in_r1[2];
    iVar3 = in_r1[3];
    *(int *)(iVar4 + 100) = *in_r1;
    *(int *)(iVar4 + 0x68) = iVar1;
    *(int *)(iVar4 + 0x6c) = iVar2;
    *(int *)(iVar4 + 0x70) = iVar3;
    if (param_1 != (QRect *)*in_r1) {
      xChanged((QWindow *)param_1,*in_r1);
    }
    if (in_r1 != (int *)in_r1[1]) {
      yChanged((QWindow *)param_1,in_r1[1]);
    }
    if (in_r1[2] - *in_r1 != in_r2 - (int)param_1) {
      widthChanged((QWindow *)param_1,(in_r1[2] - *in_r1) + 1);
    }
    if (in_r3 - (int)in_r1 != in_r1[3] - in_r1[1]) {
      heightChanged((QWindow *)param_1,(in_r1[3] - in_r1[1]) + 1);
      return;
    }
  }
  return;
}
