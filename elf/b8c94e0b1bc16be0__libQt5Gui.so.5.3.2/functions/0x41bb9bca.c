// 功能：实现 distanceToPlane：处理相关业务逻辑；调用 QVector3D::distanceToPlane、FUN_41bb9e48、dotProduct，返回处理结果。
// 名称：distanceToPlane
// 地址：0x41bb9bca
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector3D::distanceToPlane(QVector3D const&, QVector3D const&) const */

void QVector3D::distanceToPlane(QVector3D *param_1,QVector3D *param_2)

{
  QVector3D *in_r2;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  QVector3D *local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = param_2;
  FUN_41bb9e48();
  local_14 = (QVector3D *)extraout_s0;
  local_10 = extraout_s1;
  local_c = extraout_s2;
  dotProduct((QVector3D *)&local_14,in_r2);
  return;
}
