// 功能：实现 slerp：处理相关业务逻辑；调用 QQuaternion::slerp、acosf、sinf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：slerp
// 地址：0x41bb9224
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QQuaternion::slerp(QQuaternion const&, QQuaternion const&, float) */

float QQuaternion::slerp(QQuaternion *param_1,QQuaternion *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  if (0.0 < param_3) {
    if (param_3 < 1.0) {
      fVar4 = *(float *)param_2;
      fVar1 = *(float *)(param_2 + 8) * *(float *)(param_1 + 8) +
              *(float *)(param_2 + 4) * *(float *)(param_1 + 4) +
              *(float *)(param_2 + 0xc) * *(float *)(param_1 + 0xc) + fVar4 * *(float *)param_1;
      if (fVar1 < 0.0) {
        fVar4 = -fVar4;
        fVar1 = -fVar1;
      }
      fVar3 = 1.0 - param_3;
      if (1e-07 < 1.0 - fVar1) {
        fVar1 = acosf(fVar1);
        fVar2 = sinf(fVar1);
        if (1e-07 < fVar2) {
          fVar3 = sinf(fVar3 * fVar1);
          fVar3 = fVar3 / fVar2;
          fVar1 = sinf(param_3 * fVar1);
          param_3 = fVar1 / fVar2;
        }
      }
      return param_3 * fVar4 + fVar3 * *(float *)param_1;
    }
    fVar1 = *(float *)param_2;
  }
  else {
    fVar1 = *(float *)param_1;
  }
  return fVar1;
}
