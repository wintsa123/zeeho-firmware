// 功能：实现 distanceToLine：处理相关业务逻辑；调用 QVector3D::distanceToLine、FUN_41bb9e48、dotProduct、length，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：distanceToLine
// 地址：0x41bb9cd6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector3D::distanceToLine(QVector3D const&, QVector3D const&) const */

void __thiscall QVector3D::distanceToLine(QVector3D *this,QVector3D *param_1,QVector3D *param_2)

{
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if ((((*(uint *)param_2 & 0x7fffffff) != 0) || ((*(uint *)(param_2 + 4) & 0x7fffffff) != 0)) ||
     ((*(uint *)(param_2 + 8) & 0x7fffffff) != 0)) {
    FUN_41bb9e48(this,param_1);
    local_24 = extraout_s0_00;
    local_20 = extraout_s1_00;
    local_1c = extraout_s2_00;
    fVar1 = (float)dotProduct((QVector3D *)&local_24,param_2);
    local_2c = *(float *)(param_1 + 4) + fVar1 * *(float *)(param_2 + 4);
    local_28 = *(float *)(param_1 + 8) + fVar1 * *(float *)(param_2 + 8);
    local_30 = *(float *)param_1 + fVar1 * *(float *)param_2;
    param_1 = (QVector3D *)&local_30;
  }
  FUN_41bb9e48(this,param_1);
  local_24 = extraout_s0;
  local_20 = extraout_s1;
  local_1c = extraout_s2;
  length((QVector3D *)&local_24);
  return;
}
