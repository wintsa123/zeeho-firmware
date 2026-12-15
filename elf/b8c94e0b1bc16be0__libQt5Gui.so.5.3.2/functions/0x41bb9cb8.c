// 功能：实现 distanceToPoint：处理相关业务逻辑；调用 QVector3D::distanceToPoint、FUN_41bb9e48、length，返回处理结果。
// 名称：distanceToPoint
// 地址：0x41bb9cb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector3D::distanceToPoint(QVector3D const&) const */

void QVector3D::distanceToPoint(QVector3D *param_1)

{
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  FUN_41bb9e48();
  local_14 = extraout_s0;
  local_10 = extraout_s1;
  local_c = extraout_s2;
  length((QVector3D *)&local_14);
  return;
}
