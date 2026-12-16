// 功能：实现 map：处理相关业务逻辑；调用 QMatrix::map、QRegion::QRegion、FUN_41ad8038、QRegion::translate、QRegion::~QRegion，根据条件分支处理，返回处理结果。
// 名称：map
// 地址：0x41b744e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::map(QRegion const&) const */

QRegion * QMatrix::map(QRegion *param_1)

{
  int iVar1;
  int iVar2;
  float *in_r1;
  QRegion *in_r2;
  QPainterPath aQStack_3c [4];
  QArrayData *local_38;
  QArrayData *local_34;
  QRegion aQStack_30 [28];

  if ((((*in_r1 == 1.0) && (in_r1[3] == 1.0)) && (in_r1[1] == 0.0)) && (in_r1[2] == 0.0)) {
    if ((in_r1[4] == 0.0) && (in_r1[5] == 0.0)) {
      QRegion::QRegion(param_1,in_r2);
    }
    else {
      QRegion::QRegion(aQStack_30,in_r2);
      iVar1 = FUN_41ad8038(in_r1[4]);
      iVar2 = FUN_41ad8038(in_r1[5]);
      QRegion::translate(aQStack_30,iVar1,iVar2);
      QRegion::QRegion(param_1,aQStack_30);
      QRegion::~QRegion(aQStack_30);
    }
  }
  else {
    qt_regionToPath(aQStack_30);
    map(aQStack_3c);
    QPainterPath::~QPainterPath((QPainterPath *)aQStack_30);
    QMatrix((QMatrix *)aQStack_30);
    QPainterPath::toFillPolygon((QMatrix *)&local_38);
    QPolygonF::toPolygon();
    QRegion::QRegion(param_1,&local_34,0);
    iVar1 = FUN_41ad6ab4(local_34);
    if (iVar1 == 0) {
      QArrayData::deallocate(local_34,8,4);
    }
    iVar1 = FUN_41ad6ab4(local_38);
    if (iVar1 == 0) {
      QArrayData::deallocate(local_38,8,4);
    }
    QPainterPath::~QPainterPath(aQStack_3c);
  }
  return param_1;
}
