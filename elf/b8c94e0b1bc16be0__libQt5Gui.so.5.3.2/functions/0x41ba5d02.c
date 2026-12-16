// 功能：实现 map：处理相关业务逻辑；调用 QTransform::map、FUN_41b8ed76、QRegion::QRegion、FUN_41ad8038、QRegion::translate，根据条件分支处理，返回处理结果。
// 名称：map
// 地址：0x41ba5d02
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::map(QRegion const&) const */

QRegion * QTransform::map(QRegion *param_1)

{
  int iVar1;
  int iVar2;
  int in_r1;
  QRegion *in_r2;
  QPainterPath aQStack_5c [4];
  QTransform aQStack_58 [4];
  undefined1 auStack_54 [16];
  QRegion aQStack_44 [44];

  iVar1 = FUN_41b8ed76();
  if (iVar1 == 0) {
    QRegion::QRegion(param_1,in_r2);
  }
  else if (iVar1 == 1) {
    QRegion::QRegion(aQStack_44,in_r2);
    iVar1 = FUN_41ad8038(*(undefined4 *)(in_r1 + 0x10));
    iVar2 = FUN_41ad8038(*(undefined4 *)(in_r1 + 0x14));
    QRegion::translate(aQStack_44,iVar1,iVar2);
    QRegion::QRegion(param_1,aQStack_44);
    QRegion::~QRegion(aQStack_44);
  }
  else if ((iVar1 == 2) && (iVar1 = QRegion::rectCount(in_r2), iVar1 == 1)) {
    QRegion::boundingRect();
    mapRect((QRect *)aQStack_44);
    QRegion::QRegion(param_1,aQStack_44,0);
  }
  else {
    qt_regionToPath(aQStack_44);
    map(aQStack_5c);
    QPainterPath::~QPainterPath((QPainterPath *)aQStack_44);
    QTransform((QTransform *)aQStack_44);
    QPainterPath::toFillPolygon(aQStack_58);
    QPolygonF::toPolygon();
    QRegion::QRegion(param_1,auStack_54,0);
    FUN_41aee186(auStack_54);
    FUN_41ad9e1c(aQStack_58);
    QPainterPath::~QPainterPath(aQStack_5c);
  }
  return param_1;
}
