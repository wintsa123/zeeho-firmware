// 功能：QPainter：绘制 Ellipse。
// 名称：drawEllipse
// 地址：0x41b8bf32
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawEllipse(QRect const&) */

void QPainter::drawEllipse(QRect *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QPainterPath aQStack_3c [4];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  QRectF aQStack_28 [20];

  iVar3 = *(int *)param_1;
  if (*(int *)(iVar3 + 0x58) != 0) {
    QRect::normalized();
    piVar1 = *(int **)(iVar3 + 0x60);
    if (piVar1 == (int *)0x0) {
      FUN_41b88ca8(iVar3,*(undefined4 *)(iVar3 + 8));
      iVar2 = *(int *)(*(int *)(iVar3 + 8) + 0xfc);
      if (iVar2 != 0) {
        if ((iVar2 != 1) ||
           (iVar2 = QTransform::type((QTransform *)(*(int *)(iVar3 + 8) + 0x6c)), iVar2 != 1)) {
          QPainterPath::QPainterPath(aQStack_3c);
          FUN_41afc2d0(aQStack_28,&local_38);
          QPainterPath::addEllipse(aQStack_3c,aQStack_28);
          FUN_41b8aef0(iVar3,aQStack_3c,3);
          QPainterPath::~QPainterPath(aQStack_3c);
          return;
        }
        iVar4 = *(int *)(iVar3 + 8);
        iVar2 = FUN_41ad8038(*(undefined4 *)(iVar4 + 0x7c));
        iVar4 = FUN_41ad8038(*(undefined4 *)(iVar4 + 0x80));
        local_38 = local_38 + iVar2;
        local_34 = local_34 + iVar4;
        local_30 = iVar2 + local_30;
        local_2c = iVar4 + local_2c;
      }
      piVar1 = *(int **)(iVar3 + 0x58);
    }
    (**(code **)(*piVar1 + 0x28))(piVar1,&local_38);
  }
  return;
}
