// 功能：实现 mapFromScene：处理相关业务逻辑；调用 QGraphicsItem::mapFromScene、FUN_4195ff9a、QTransform::inverted、QPolygonF::QPolygonF、QTransform::map，根据条件分支处理，返回处理结果。
// 名称：mapFromScene
// 地址：0x41957a06
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapFromScene(QRectF const&) const */

QRectF * QGraphicsItem::mapFromScene(QRectF *param_1)

{
  int iVar1;
  int in_r1;
  QRectF *in_r2;
  QPolygonF aQStack_40 [4];
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;

  iVar1 = FUN_4195ff9a(*(undefined4 *)(in_r1 + 4));
  if (iVar1 == 0) {
    QTransform::inverted((bool *)&local_3c);
    QPolygonF::QPolygonF(aQStack_40,in_r2);
    QTransform::map((QPolygonF *)param_1);
    FUN_418a7f48(aQStack_40);
  }
  else {
    local_34 = *(undefined4 *)(in_r2 + 8);
    local_30 = *(undefined4 *)(in_r2 + 0xc);
    local_38 = *(float *)(in_r2 + 4) - *(float *)(*(int *)(in_r1 + 4) + 100);
    local_3c = *(float *)in_r2 - *(float *)(*(int *)(in_r1 + 4) + 0x60);
    QPolygonF::QPolygonF((QPolygonF *)param_1,(QRectF *)&local_3c);
  }
  return param_1;
}
