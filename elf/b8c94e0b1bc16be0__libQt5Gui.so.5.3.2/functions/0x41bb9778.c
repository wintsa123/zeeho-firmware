// 功能：实现 distanceToPoint：处理相关业务逻辑；调用 QVector2D::distanceToPoint、length，读写参数对象字段，返回处理结果。
// 名称：distanceToPoint
// 地址：0x41bb9778
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector2D::distanceToPoint(QVector2D const&) const */

void QVector2D::distanceToPoint(QVector2D *param_1)

{
  float *in_r1;
  float local_10;
  float local_c;

  local_c = *(float *)(param_1 + 4) - in_r1[1];
  local_10 = *(float *)param_1 - *in_r1;
  length((QVector2D *)&local_10);
  return;
}
