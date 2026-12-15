// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、QTransform::QTransform、QGraphicsScene::items、QWidget::mapFromGlobal、VectorSignedToFloat，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419670b0
// 地址：0x419670b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4
FUN_419670b0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  QGraphicsView *this;
  int iVar1;
  QRectF *pQVar2;
  undefined4 uVar3;
  uint in_fpscr;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QTransform *pQVar4;
  QPolygonF aQStack_9c [4];
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  QTransform aQStack_78 [44];
  undefined4 local_4c;
  undefined4 local_48;

  uVar3 = *(undefined4 *)(param_2 + 4);
  if ((param_5 == 0) ||
     (this = (QGraphicsView *)QMetaObject::cast((QObject *)&QGraphicsView::staticMetaObject),
     this == (QGraphicsView *)0x0)) {
    QTransform::QTransform((QTransform *)&local_4c);
    QGraphicsScene::items(param_1,uVar3,param_4,1,1,(QTransform *)&local_4c);
    return param_1;
  }
  QWidget::mapFromGlobal((QPoint *)&local_4c);
  local_90 = 0x3f800000;
  local_8c = 0x3f800000;
  local_98 = VectorSignedToFloat(local_4c,(byte)(in_fpscr >> 0x16) & 3);
  local_94 = VectorSignedToFloat(local_48,(byte)(in_fpscr >> 0x16) & 3);
  iVar1 = QGraphicsView::isTransformed(this);
  if (iVar1 == 0) {
    QTransform::QTransform((QTransform *)&local_4c);
    pQVar2 = (QRectF *)&local_98;
    pQVar4 = (QTransform *)&local_4c;
  }
  else {
    pQVar4 = aQStack_78;
    pQVar2 = (QRectF *)&local_88;
    QGraphicsView::viewportTransform();
    iVar1 = QTransform::type();
    if (2 < iVar1) {
      QTransform::inverted((bool *)&local_4c);
      QPolygonF::QPolygonF(aQStack_9c,(QRectF *)&local_98);
      QTransform::map((QPolygonF *)pQVar2);
      QGraphicsScene::items(param_1,uVar3,pQVar2,1,1,pQVar4);
      FUN_418a7f48(pQVar2);
      FUN_418a7f48(aQStack_9c);
      return param_1;
    }
    QTransform::inverted((bool *)&local_4c);
    QTransform::mapRect((QRectF *)&local_4c);
    local_88 = extraout_s0;
    local_84 = extraout_s1;
    local_80 = extraout_s2;
    local_7c = extraout_s3;
  }
  QGraphicsScene::items(param_1,uVar3,pQVar2,1,1,pQVar4);
  return param_1;
}
