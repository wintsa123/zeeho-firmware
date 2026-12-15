// 功能：实现 normalize：处理相关业务逻辑；调用 QVector4D::normalize、sqrt，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：normalize
// 地址：0x41bba020
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector4D::normalize() */

void __thiscall QVector4D::normalize(QVector4D *this)

{
  double dVar1;
  double dVar2;

  dVar1 = (double)*(float *)(this + 4) * (double)*(float *)(this + 4) +
          (double)*(float *)this * (double)*(float *)this +
          (double)*(float *)(this + 8) * (double)*(float *)(this + 8) +
          (double)*(float *)(this + 0xc) * (double)*(float *)(this + 0xc);
  dVar2 = dVar1 - 1.0;
  if (dVar2 < 0.0) {
    dVar2 = -dVar2;
  }
  if (1e-12 < dVar2) {
    if (0.0 <= dVar1) {
      dVar2 = dVar1;
    }
    else {
      dVar2 = -dVar1;
    }
    if (1e-12 < dVar2) {
      dVar1 = sqrt(dVar1);
      *(float *)this = (float)((double)*(float *)this / dVar1);
      *(float *)(this + 4) = (float)((double)*(float *)(this + 4) / dVar1);
      *(float *)(this + 8) = (float)((double)*(float *)(this + 8) / dVar1);
      *(float *)(this + 0xc) = (float)((double)*(float *)(this + 0xc) / dVar1);
    }
  }
  return;
}
