// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::QPainterPath、QPainterPath::setFillRule、QPainterPath::moveTo、QPainterPath::lineTo、QPainterPath::cubicTo，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b759ce
// 地址：0x41b759ce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b759ce(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint in_fpscr;
  QPainterPath aQStack_38 [4];
  QPainterPath aQStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  *(undefined1 *)(param_1 + 0xa5) = 1;
  QPainterPath::QPainterPath(aQStack_38);
  if (-1 < *(int *)(param_1 + 0x70) << 0x1e) {
    QPainterPath::setFillRule(aQStack_38,1);
  }
  if (param_3 == 0) {
    QPainterPath::moveTo((QPointF *)aQStack_38);
    for (iVar2 = 1; iVar2 < param_4; iVar2 = iVar2 + 1) {
      QPainterPath::lineTo(aQStack_38,(QPointF *)(param_2 + iVar2 * 8));
    }
  }
  else {
    for (iVar2 = 0; iVar2 < param_4; iVar2 = iVar2 + 1) {
      iVar1 = *(int *)(param_3 + iVar2 * 4);
      if (iVar1 == 1) {
        QPainterPath::lineTo(aQStack_38,(QPointF *)(param_2 + iVar2 * 8));
      }
      else if (iVar1 == 2) {
        iVar1 = iVar2 * 8;
        iVar2 = iVar2 + 2;
        QPainterPath::cubicTo
                  (aQStack_38,(QPointF *)(iVar1 + param_2),(QPointF *)(iVar1 + 8 + param_2),
                   (QPointF *)(iVar1 + 0x10 + param_2));
      }
      else if (iVar1 == 0) {
        QPainterPath::moveTo((QPointF *)aQStack_38);
      }
    }
  }
  QPainterPath::QPainterPath(aQStack_34);
  local_30 = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x3c),(byte)(in_fpscr >> 0x16) & 3);
  local_2c = VectorSignedToFloat(*(undefined4 *)(param_1 + 0x40),(byte)(in_fpscr >> 0x16) & 3);
  local_28 = VectorSignedToFloat((*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x3c)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_24 = VectorSignedToFloat((*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x40)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  QPainterPath::addRect(aQStack_34,(QRectF *)&local_30);
  QPainterPath::intersected((QPainterPath *)&local_30);
  uVar3 = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0x74) = 0;
  iVar2 = QPainterPath::isEmpty((QPainterPath *)&local_30);
  if (iVar2 == 0) {
    FUN_41b758fc(param_1,(QRectF *)&local_30);
  }
  else {
    *(undefined1 *)(param_1 + 0xa4) = 0;
  }
  *(undefined1 *)(param_1 + 0xa5) = 0;
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  QPainterPath::~QPainterPath((QPainterPath *)&local_30);
  QPainterPath::~QPainterPath(aQStack_34);
  QPainterPath::~QPainterPath(aQStack_38);
  return;
}
