// 功能：QPainter：绘制 Lines。
// 名称：drawLines
// 地址：0x41b8c0ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawLines(QLine const*, int) */

void __thiscall QPainter::drawLines(QPainter *this,QLine *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  QLine *pQVar5;
  int iVar6;
  QPainterPath aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  QPointF aQStack_30 [8];
  undefined1 auStack_28 [12];

  iVar6 = *(int *)this;
  if ((*(int *)(iVar6 + 0x58) != 0) && (0 < param_2)) {
    piVar1 = *(int **)(iVar6 + 0x60);
    if (piVar1 == (int *)0x0) {
      FUN_41b88ca8(iVar6,*(undefined4 *)(iVar6 + 8));
      uVar4 = *(uint *)(*(int *)(iVar6 + 8) + 0xfc) & 0x50011c81;
      if (uVar4 != 0) {
        if ((uVar4 == 1) &&
           (iVar2 = QTransform::type((QTransform *)(*(int *)(iVar6 + 8) + 0x6c)), iVar2 == 1)) {
          pQVar5 = param_1 + param_2 * 0x10;
          do {
            local_38 = *(undefined4 *)param_1;
            uStack_34 = *(undefined4 *)(param_1 + 4);
            FUN_41ae3544(aQStack_30,&local_38);
            local_38 = *(undefined4 *)(param_1 + 8);
            uStack_34 = *(undefined4 *)(param_1 + 0xc);
            param_1 = param_1 + 0x10;
            FUN_41ae3544(auStack_28,&local_38);
            FUN_41b8ed44(*(undefined4 *)(*(int *)(iVar6 + 8) + 0x7c),
                         *(undefined4 *)(*(int *)(iVar6 + 8) + 0x80),aQStack_30);
            (**(code **)(**(int **)(iVar6 + 0x58) + 0x20))(*(int **)(iVar6 + 0x58),aQStack_30,1);
          } while (pQVar5 != param_1);
          return;
        }
        pQVar5 = param_1 + param_2 * 0x10;
        QPainterPath::QPainterPath(aQStack_3c);
        do {
          local_38 = *(undefined4 *)param_1;
          uStack_34 = *(undefined4 *)(param_1 + 4);
          FUN_41ae3544(aQStack_30,&local_38);
          QPainterPath::moveTo((QPointF *)aQStack_3c);
          local_38 = *(undefined4 *)(param_1 + 8);
          uStack_34 = *(undefined4 *)(param_1 + 0xc);
          param_1 = param_1 + 0x10;
          FUN_41ae3544(aQStack_30,&local_38);
          QPainterPath::lineTo(aQStack_3c,aQStack_30);
        } while (pQVar5 != param_1);
        FUN_41b8aef0(iVar6,aQStack_3c,1);
        QPainterPath::~QPainterPath(aQStack_3c);
        return;
      }
      piVar1 = *(int **)(iVar6 + 0x58);
      pcVar3 = *(code **)(*piVar1 + 0x1c);
    }
    else {
      pcVar3 = *(code **)(*piVar1 + 0x1c);
    }
    (*pcVar3)(piVar1,param_1,param_2);
  }
  return;
}
