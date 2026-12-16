// 功能：QGraphicsWidget：设置 WindowFrameMargins。
// 名称：setWindowFrameMargins
// 地址：0x4197d432
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::setWindowFrameMargins(float, float, float, float) */

void __thiscall
QGraphicsWidget::setWindowFrameMargins
          (QGraphicsWidget *this,float param_1,float param_2,float param_3,float param_4)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;

  iVar3 = *(int *)(this + 0xc);
  if ((((*(int *)(iVar3 + 0xf4) == 0) && (param_1 == 0.0)) && (param_2 == 0.0)) &&
     ((param_3 == 0.0 && (param_4 == 0.0)))) {
    return;
  }
  FUN_4197f7ea(iVar3);
  pfVar2 = *(float **)(iVar3 + 0xf4);
  if (((*pfVar2 == param_1) && (pfVar2[1] == param_2)) && (pfVar2[2] == param_3)) {
    if (pfVar2[3] == param_4) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  else {
    bVar1 = false;
  }
  if (*(char *)(iVar3 + 0xf0) == '\0') {
    if (bVar1) goto LAB_4197d4dc;
  }
  else if (bVar1) {
    return;
  }
  QGraphicsItem::prepareGeometryChange((QGraphicsItem *)(this + 8));
LAB_4197d4dc:
  pfVar2 = *(float **)(iVar3 + 0xf4);
  *pfVar2 = param_1;
  pfVar2[1] = param_2;
  pfVar2[2] = param_3;
  pfVar2[3] = param_4;
  *(undefined1 *)(iVar3 + 0xf0) = 1;
  return;
}
