// 功能：实现 pixelPerMeter：处理相关业务逻辑；调用 QScroller::pixelPerMeter、QMetaObject::cast、QTransform::QTransform、QGraphicsItem::scene、QGraphicsScene::views，根据条件分支处理，返回处理结果。
// 名称：pixelPerMeter
// 地址：0x4198955c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::pixelPerMeter() const */

undefined8 __thiscall QScroller::pixelPerMeter(QScroller *this)

{
  int iVar1;
  QGraphicsItem *this_00;
  int iVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined8 local_88;
  undefined8 local_80;
  QTransform aQStack_78 [44];
  int local_4c [11];

  fVar8 = *(float *)(*(int *)(this + 8) + 0xa0);
  fVar7 = *(float *)(*(int *)(this + 8) + 0xa4);
  iVar1 = QMetaObject::cast((QObject *)&QGraphicsObject::staticMetaObject);
  if (iVar1 != 0) {
    this_00 = (QGraphicsItem *)(iVar1 + 8);
    QTransform::QTransform(aQStack_78);
    iVar1 = QGraphicsItem::scene(this_00);
    if (iVar1 != 0) {
      QGraphicsItem::scene(this_00);
      QGraphicsScene::views();
      iVar1 = *(int *)(local_4c[0] + 8);
      iVar2 = *(int *)(local_4c[0] + 0xc);
      FUN_41891120((QTransform *)local_4c);
      if (iVar2 != iVar1) {
        QGraphicsItem::scene(this_00);
        QGraphicsScene::views();
        FUN_4198bc72(&local_88);
        QGraphicsView::viewportTransform();
        QTransform::operator=(aQStack_78,(QTransform *)local_4c);
        FUN_41891120(&local_88);
      }
    }
    QGraphicsItem::deviceTransform((QGraphicsItem *)local_4c,(QTransform *)this_00);
    iVar1 = QTransform::type();
    if (1 < iVar1) {
      local_88._0_4_ = 0;
      local_88._4_4_ = 0;
      uVar4 = QTransform::map((QPointF *)local_4c);
      local_88._4_4_ = 0;
      local_88._0_4_ = 0x3f800000;
      uVar5 = QTransform::map((QPointF *)local_4c);
      local_88._0_4_ = 0;
      local_88._4_4_ = 0x3f800000;
      uVar6 = QTransform::map((QPointF *)local_4c);
      local_88 = uVar4;
      local_80 = uVar5;
      fVar3 = (float)QLineF::length();
      fVar8 = fVar8 / fVar3;
      local_80 = uVar6;
      local_88 = uVar4;
      fVar3 = (float)QLineF::length();
      fVar7 = fVar7 / fVar3;
    }
  }
  return CONCAT44(fVar7,fVar8);
}
