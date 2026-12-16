// 功能：实现 distanceToPlane：处理相关业务逻辑；调用 QVector3D::distanceToPlane、FUN_41bb9e48、normal、dotProduct，返回处理结果。
// 名称：distanceToPlane
// 地址：0x41bb9bea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector3D::distanceToPlane(QVector3D const&, QVector3D const&, QVector3D const&) const */

void __thiscall
QVector3D::distanceToPlane(QVector3D *this,QVector3D *param_1,QVector3D *param_2,QVector3D *param_3)

{
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  FUN_41bb9e48(param_2);
  local_28 = extraout_s0;
  local_24 = extraout_s1;
  local_20 = extraout_s2;
  FUN_41bb9e48(param_3,param_1);
  local_1c = extraout_s0_00;
  local_18 = extraout_s1_00;
  local_14 = extraout_s2_00;
  normal((QVector3D *)&local_28,(QVector3D *)&local_1c);
  local_34 = extraout_s0_01;
  local_30 = extraout_s1_01;
  local_2c = extraout_s2_01;
  FUN_41bb9e48(this,param_1);
  local_1c = extraout_s0_02;
  local_18 = extraout_s1_02;
  local_14 = extraout_s2_02;
  dotProduct((QVector3D *)&local_1c,(QVector3D *)&local_34);
  return;
}
