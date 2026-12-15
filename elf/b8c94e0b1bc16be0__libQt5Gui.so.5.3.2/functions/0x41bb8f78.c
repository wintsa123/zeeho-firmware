// 功能：实现 normalize：处理相关业务逻辑；调用 QQuaternion::normalize、sqrtf，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：normalize
// 地址：0x41bb8f78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QQuaternion::normalize() */

void __thiscall QQuaternion::normalize(QQuaternion *this)

{
  float fVar1;
  float fVar2;

  fVar2 = *(float *)(this + 8) * *(float *)(this + 8) + *(float *)(this + 4) * *(float *)(this + 4)
          + *(float *)(this + 0xc) * *(float *)(this + 0xc) + *(float *)this * *(float *)this;
  fVar1 = fVar2 - 1.0;
  if (fVar1 < 0.0) {
    fVar1 = -fVar1;
  }
  if (1e-12 < fVar1) {
    fVar1 = fVar2;
    if (fVar2 < 0.0) {
      fVar1 = -fVar2;
    }
    if (1e-12 < fVar1) {
      fVar2 = sqrtf(fVar2);
      *(float *)(this + 4) = *(float *)(this + 4) / fVar2;
      *(float *)(this + 8) = *(float *)(this + 8) / fVar2;
      *(float *)(this + 0xc) = *(float *)(this + 0xc) / fVar2;
      *(float *)this = *(float *)this / fVar2;
    }
  }
  return;
}
