// 功能：实现 fromAxisAndAngle：处理相关业务逻辑；调用 QQuaternion::fromAxisAndAngle、sincosf、QVector3D::normalized、normalized，返回处理结果。
// 名称：fromAxisAndAngle
// 地址：0x41bb90c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QQuaternion::fromAxisAndAngle(QVector3D const&, float) */

void QQuaternion::fromAxisAndAngle(QVector3D *param_1,float param_2)

{
  float extraout_s1;
  float extraout_s2;
  float local_50;
  float local_4c [5];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;

  sincosf((param_2 * 0.5 * 3.1415927) / 180.0,local_4c,&local_50);
  local_34 = (float)QVector3D::normalized(param_1);
  local_38 = local_50;
  local_34 = local_4c[0] * local_34;
  local_30 = local_4c[0] * extraout_s1;
  local_2c = local_4c[0] * extraout_s2;
  normalized((QQuaternion *)&local_38);
  return;
}
