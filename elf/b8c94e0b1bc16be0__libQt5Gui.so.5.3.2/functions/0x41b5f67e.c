// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QColor::invalidate、QPixmap::QPixmap、QBrush::QBrush、QBrush::~QBrush，操作全局量 LAB_41b5f6e0、LAB_41b5f7e6，根据条件分支处理，包含循环遍历。
// 名称：operator>>
// 地址：0x41b5f67e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QBrush&) */

QDataStream * operator>>(QDataStream *param_1,QBrush *param_2)

{
  int iVar1;
  QDataStream *pQVar2;
  QBrush *this;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int local_ac;
  signed local_95;
  int local_94;
  undefined4 *local_90;
  undefined4 local_8c;
  uint local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  QColor aQStack_74 [16];
  undefined4 local_64;
  undefined4 local_60;
  float local_54;
  int local_50;
  undefined1 auStack_4c [40];

  QColor::invalidate(aQStack_74);
  QDataStream::operator>>(param_1,&local_95);
  operator>>(param_1,aQStack_74);
  if ((byte)local_95 == 0x18) {
    QPixmap::QPixmap((QPixmap *)&local_54);
    operator>>(param_1,(QPixmap *)&local_54);
    QBrush::QBrush((QBrush *)&local_64,aQStack_74,(QPixmap *)&local_54);
    uVar4 = *(undefined4 *)param_2;
    *(undefined4 *)param_2 = local_64;
    local_64 = uVar4;
    QBrush::~QBrush((QBrush *)&local_64);
    QPixmap::~QPixmap((QPixmap *)&local_54);
    goto LAB_41b5f6e0;
  }
  if (2 < (byte)local_95 - 0xf) {
    QBrush::QBrush((QBrush *)&local_54,aQStack_74);
    fVar6 = *(float *)param_2;
    *(float *)param_2 = local_54;
    local_54 = fVar6;
    QBrush::~QBrush((QBrush *)&local_54);
    goto LAB_41b5f6e0;
  }
  local_90 = &QArrayData::shared_null;
  QDataStream::operator>>(param_1,&local_94);
  iVar1 = local_94;
  if (*(int *)(param_1 + 0x10) < 9) {
    iVar5 = 0;
    local_ac = 0;
  }
  else {
    QDataStream::operator>>(param_1,&local_94);
    local_ac = local_94;
    QDataStream::operator>>(param_1,&local_94);
    iVar5 = local_94;
  }
  if (*(int *)(param_1 + 0x10) < 0xb) {
    iVar7 = 0;
  }
  else {
    QDataStream::operator>>(param_1,&local_94);
    iVar7 = local_94;
  }
  this = (QBrush *)&local_88;
  QColor::invalidate((QColor *)&local_64);
  QDataStream::operator>>(param_1,(int *)this);
  for (uVar3 = 0; uVar3 < local_88; uVar3 = uVar3 + 1) {
    pQVar2 = (QDataStream *)QDataStream::operator>>(param_1,(double *)&local_80);
    operator>>(pQVar2,(QColor *)&local_64);
    local_54 = (float)(double)CONCAT44(uStack_7c,local_80);
    QColor::QColor((QColor *)&local_50,(QColor *)&local_64);
    FUN_41b4d040(&local_90,(QPixmap *)&local_54);
  }
  if (iVar1 == 0) {
    local_80 = 0;
    uStack_7c = 0;
    local_64 = 0;
    local_60 = 0;
    operator>>(param_1,(QPointF *)&local_80);
    operator>>(param_1,(QPointF *)&local_64);
    QLinearGradient::QLinearGradient
              ((QLinearGradient *)&local_54,(QPointF *)&local_80,(QPointF *)&local_64);
LAB_41b5f7e6:
    QGradient::setStops((QVector *)&local_54);
    local_50 = local_ac;
    QGradient::setCoordinateMode((QGradient *)&local_54,iVar5);
    QGradient::setInterpolationMode((QGradient *)&local_54,iVar7);
    QBrush::QBrush(this,(QGradient *)&local_54);
    uVar3 = *(uint *)param_2;
    *(uint *)param_2 = local_88;
    local_88 = uVar3;
  }
  else {
    if (iVar1 != 1) {
      local_64 = 0;
      local_60 = 0;
      operator>>(param_1,(QPointF *)&local_64);
      QDataStream::operator>>(param_1,(double *)&local_80);
      QConicalGradient::QConicalGradient
                ((QConicalGradient *)&local_54,(QPointF *)&local_64,
                 (float)(double)CONCAT44(uStack_7c,local_80));
      goto LAB_41b5f7e6;
    }
    local_80 = 0;
    uStack_7c = 0;
    local_64 = 0;
    local_60 = 0;
    operator>>(param_1,(QPointF *)&local_80);
    operator>>(param_1,(QPointF *)&local_64);
    QDataStream::operator>>(param_1,(double *)this);
    this = (QBrush *)&local_8c;
    QRadialGradient::QRadialGradient
              ((QRadialGradient *)&local_54,(QPointF *)&local_80,
               (float)(double)CONCAT44(uStack_84,local_88),(QPointF *)&local_64);
    QGradient::setStops((QVector *)&local_54);
    local_50 = local_ac;
    QGradient::setCoordinateMode((QGradient *)&local_54,iVar5);
    QGradient::setInterpolationMode((QGradient *)&local_54,iVar7);
    QBrush::QBrush(this,(QGradient *)&local_54);
    uVar4 = *(undefined4 *)param_2;
    *(undefined4 *)param_2 = local_8c;
    local_8c = uVar4;
  }
  QBrush::~QBrush(this);
  FUN_41b4ce1a(auStack_4c);
  FUN_41b4ce1a(&local_90);
LAB_41b5f6e0:
  if (8 < *(int *)(param_1 + 0x10)) {
    QTransform::QTransform((QTransform *)&local_54);
    operator>>(param_1,(QTransform *)&local_54);
    QBrush::setTransform(param_2,(QTransform *)&local_54);
  }
  return param_1;
}
