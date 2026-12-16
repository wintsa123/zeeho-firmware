// 功能：实现 normalized：处理相关业务逻辑；调用 QVector2D::normalized、sqrt，根据条件分支处理，返回处理结果。
// 名称：normalized
// 地址：0x41bb962a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVector2D::normalized() const */

float __thiscall QVector2D::normalized(QVector2D *this)

{
  double dVar1;
  double dVar2;
  float local_10;

  dVar1 = (double)*(float *)(this + 4) * (double)*(float *)(this + 4) +
          (double)*(float *)this * (double)*(float *)this;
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
    if (dVar2 <= 1e-12) {
      local_10 = 0.0;
    }
    else {
      dVar1 = sqrt(dVar1);
      local_10 = (float)((double)*(float *)this / dVar1);
    }
  }
  else {
    local_10 = *(float *)this;
  }
  return local_10;
}
