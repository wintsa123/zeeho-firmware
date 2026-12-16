// 功能：实现 intersected：处理相关业务逻辑；调用 QPolygon::intersected、QPainterPath::QPainterPath、QPolygonF::QPolygonF、QPainterPath::addPolygon、FUN_41ad9e1c，返回处理结果。
// 名称：intersected
// 地址：0x41b9a222
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygon::intersected(QPolygon const&) const */

QPolygon * QPolygon::intersected(QPolygon *param_1)

{
  QPolygon *in_r1;
  QPolygon *in_r2;
  QPainterPath aQStack_40 [4];
  QPainterPath aQStack_3c [4];
  QPainterPath aQStack_38 [4];
  QMatrix aQStack_34 [4];
  QPolygonF aQStack_30 [24];

  QPainterPath::QPainterPath(aQStack_40);
  QPolygonF::QPolygonF(aQStack_30,in_r1);
  QPainterPath::addPolygon(aQStack_40,aQStack_30);
  FUN_41ad9e1c(aQStack_30);
  QPainterPath::QPainterPath(aQStack_3c);
  QPolygonF::QPolygonF(aQStack_30,in_r2);
  QPainterPath::addPolygon(aQStack_3c,aQStack_30);
  FUN_41ad9e1c(aQStack_30);
  QPainterPath::intersected(aQStack_38);
  QMatrix::QMatrix((QMatrix *)aQStack_30);
  QPainterPath::toFillPolygon(aQStack_34);
  QPolygonF::toPolygon();
  FUN_41ad9e1c(aQStack_34);
  QPainterPath::~QPainterPath(aQStack_38);
  QPainterPath::~QPainterPath(aQStack_3c);
  QPainterPath::~QPainterPath(aQStack_40);
  return param_1;
}
