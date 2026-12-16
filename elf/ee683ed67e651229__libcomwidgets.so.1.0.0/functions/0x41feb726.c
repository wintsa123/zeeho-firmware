// 功能：SpSetupSliderContainer：处理重绘事件。
// 名称：paintEvent
// 地址：0x41feb726
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSliderContainer::paintEvent(QPaintEvent*) */

void SpSetupSliderContainer::paintEvent(QPaintEvent *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  QList<QPointF> *this;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  QPainter aQStack_5c [4];
  QPainterPath aQStack_58 [4];
  QBrush aQStack_54 [4];
  float local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;

  QPainter::QPainter(aQStack_5c,(QPaintDevice *)(param_1 + 8));
  iVar3 = *(int *)(param_1 + 0x14);
  local_48 = (float)VectorSignedToFloat((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10)) + 1,
                                        (byte)(in_fpscr >> 0x16) & 3);
  local_50 = 0.0;
  local_40 = 0.0;
  local_3c = 0;
  local_38 = 0.0;
  local_34 = 0;
  local_4c = VectorSignedToFloat((*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14)) + 1,
                                 (byte)(in_fpscr >> 0x16) & 3);
  local_44 = local_4c;
  QPainterPath::QPainterPath(aQStack_58,(QPointF *)&local_50);
  this = (QList<QPointF> *)(param_1 + 0x1c);
  pfVar1 = (float *)QList<QPointF>::operator[](this,0);
  local_3c = local_4c;
  local_40 = (local_50 + *pfVar1) * 0.5;
  pfVar1 = (float *)QList<QPointF>::operator[](this,0);
  fVar6 = local_50 + *pfVar1;
  iVar3 = QList<QPointF>::operator[](this,0);
  local_34 = *(undefined4 *)(iVar3 + 4);
  local_38 = fVar6 * 0.5;
  QList<QPointF>::operator[](this,0);
  QPainterPath::cubicTo((QPointF *)aQStack_58,(QPointF *)&local_40,(QPointF *)&local_38);
  iVar3 = 0;
  while( true ) {
    iVar4 = (*(int *)(*(int *)(param_1 + 0x1c) + 0xc) - *(int *)(*(int *)(param_1 + 0x1c) + 8)) + -1
    ;
    if (iVar4 <= iVar3) break;
    pfVar1 = (float *)QList<QPointF>::operator[](this,iVar3);
    iVar5 = iVar3 + 1;
    pfVar2 = (float *)QList<QPointF>::operator[](this,iVar5);
    fVar6 = *pfVar2;
    fVar7 = *pfVar1;
    iVar4 = QList<QPointF>::operator[](this,iVar3);
    local_3c = *(undefined4 *)(iVar4 + 4);
    local_40 = (fVar7 + fVar6) * 0.5;
    pfVar1 = (float *)QList<QPointF>::operator[](this,iVar3);
    pfVar2 = (float *)QList<QPointF>::operator[](this,iVar5);
    fVar6 = *pfVar2;
    fVar7 = *pfVar1;
    iVar3 = QList<QPointF>::operator[](this,iVar5);
    local_34 = *(undefined4 *)(iVar3 + 4);
    local_38 = (fVar7 + fVar6) * 0.5;
    QList<QPointF>::operator[](this,iVar5);
    QPainterPath::cubicTo((QPointF *)aQStack_58,(QPointF *)&local_40,(QPointF *)&local_38);
    iVar3 = iVar5;
  }
  pfVar1 = (float *)QList<QPointF>::operator[](this,iVar4);
  fVar6 = *pfVar1 + local_48;
  iVar3 = QList<QPointF>::operator[]
                    (this,(*(int *)(*(int *)(param_1 + 0x1c) + 0xc) -
                          *(int *)(*(int *)(param_1 + 0x1c) + 8)) + -1);
  local_3c = *(undefined4 *)(iVar3 + 4);
  local_40 = fVar6 * 0.5;
  pfVar1 = (float *)QList<QPointF>::operator[]
                              (this,(*(int *)(*(int *)(param_1 + 0x1c) + 0xc) -
                                    *(int *)(*(int *)(param_1 + 0x1c) + 8)) + -1);
  local_34 = local_44;
  local_38 = (*pfVar1 + local_48) * 0.5;
  QPainterPath::cubicTo((QPointF *)aQStack_58,(QPointF *)&local_40,(QPointF *)&local_38);
  QPainterPath::lineTo((QPointF *)aQStack_58);
  QPainter::setRenderHint(aQStack_5c,1);
  QBrush::QBrush(aQStack_54,*(QGradient **)(param_1 + 0x18));
  QPainter::setBrush((QBrush *)aQStack_5c);
  QBrush::~QBrush(aQStack_54);
  QPainter::drawPath((QPainterPath *)aQStack_5c);
  QPainterPath::~QPainterPath(aQStack_58);
  QPainter::~QPainter(aQStack_5c);
  return;
}
