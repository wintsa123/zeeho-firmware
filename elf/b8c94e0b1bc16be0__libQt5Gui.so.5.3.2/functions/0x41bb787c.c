// 功能：实现 lookAt：处理相关业务逻辑；调用 QMatrix4x4::lookAt、QVector3D::normalized、QVector3D::crossProduct、FUN_41bb8a8e、translate，读写参数对象字段，返回处理结果。
// 名称：lookAt
// 地址：0x41bb787c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix4x4::lookAt(QVector3D const&, QVector3D const&, QVector3D const&) */

void __thiscall
QMatrix4x4::lookAt(QMatrix4x4 *this,QVector3D *param_1,QVector3D *param_2,QVector3D *param_3)

{
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  float extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_58 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  local_54 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  local_5c = *(float *)param_2 - *(float *)param_1;
  QVector3D::normalized((QVector3D *)&local_5c);
  local_8c = extraout_s0;
  local_88 = extraout_s1;
  local_84 = extraout_s2;
  QVector3D::crossProduct((QVector3D *)&local_8c,param_3);
  local_5c = (float)extraout_s0_00;
  local_58 = (float)extraout_s1_00;
  local_54 = (float)extraout_s2_00;
  QVector3D::normalized((QVector3D *)&local_5c);
  local_80 = extraout_s0_01;
  local_7c = extraout_s1_01;
  local_78 = extraout_s2_01;
  QVector3D::crossProduct((QVector3D *)&local_80,(QVector3D *)&local_8c);
  local_5c = (float)local_80;
  local_54 = -local_8c;
  local_4c = local_7c;
  local_3c = local_78;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_50 = 0;
  local_44 = -local_88;
  local_40 = 0;
  local_30 = 0;
  local_20 = 0x3f800000;
  local_1c = 8;
  local_34 = -local_84;
  local_58 = (float)extraout_s0_02;
  local_48 = extraout_s1_02;
  local_38 = extraout_s2_02;
  FUN_41bb8a8e(this,(QVector3D *)&local_5c);
  local_64 = -*(float *)(param_1 + 4);
  local_60 = -*(float *)(param_1 + 8);
  local_68 = -*(float *)param_1;
  translate(this,(QVector3D *)&local_68);
  return;
}
