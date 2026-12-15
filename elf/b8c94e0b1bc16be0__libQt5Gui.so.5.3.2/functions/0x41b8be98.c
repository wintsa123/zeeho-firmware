// 功能：QPainter：绘制 Ellipse。
// 名称：drawEllipse
// 地址：0x41b8be98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawEllipse(QRectF const&) */

void QPainter::drawEllipse(QRectF *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  float extraout_s0;
  float extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QPainterPath aQStack_24 [4];
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar3 = *(int *)param_1;
  if (*(int *)(iVar3 + 0x58) != 0) {
    QRectF::normalized();
    piVar1 = *(int **)(iVar3 + 0x60);
    local_20 = extraout_s0;
    local_1c = extraout_s1;
    local_18 = extraout_s2;
    local_14 = extraout_s3;
    if (piVar1 == (int *)0x0) {
      FUN_41b88ca8(iVar3,*(undefined4 *)(iVar3 + 8));
      iVar2 = *(int *)(*(int *)(iVar3 + 8) + 0xfc);
      if (iVar2 != 0) {
        if ((iVar2 != 1) ||
           (iVar2 = QTransform::type((QTransform *)(*(int *)(iVar3 + 8) + 0x6c)), iVar2 != 1)) {
          QPainterPath::QPainterPath(aQStack_24);
          QPainterPath::addEllipse(aQStack_24,(QRectF *)&local_20);
          FUN_41b8aef0(iVar3,aQStack_24,3);
          QPainterPath::~QPainterPath(aQStack_24);
          return;
        }
        local_20 = local_20 + *(float *)(*(int *)(iVar3 + 8) + 0x7c);
        local_1c = local_1c + *(float *)(*(int *)(iVar3 + 8) + 0x80);
      }
      piVar1 = *(int **)(iVar3 + 0x58);
    }
    (**(code **)(*piVar1 + 0x24))(piVar1,(QRectF *)&local_20);
  }
  return;
}
