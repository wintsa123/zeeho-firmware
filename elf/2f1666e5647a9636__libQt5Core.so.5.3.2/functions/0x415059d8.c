// 功能：实现 normalized：处理相关业务逻辑；调用 QRectF::normalized，根据条件分支处理，返回处理结果。
// 名称：normalized
// 地址：0x415059d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRectF::normalized() const */

float __thiscall QRectF::normalized(QRectF *this)

{
  float fVar1;

  fVar1 = *(float *)this;
  if (*(float *)(this + 8) < 0.0) {
    fVar1 = fVar1 + *(float *)(this + 8);
  }
  return fVar1;
}
