// 功能：实现 operator|：处理相关业务逻辑；调用 QRectF::TEMPNAMEPLACEHOLDERVALUE，根据条件分支处理，读写参数对象字段。
// 名称：operator|
// 地址：0x41505b92
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRectF::TEMPNAMEPLACEHOLDERVALUE(QRectF const&) const */

float __thiscall QRectF::operator|(QRectF *this,QRectF *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  fVar2 = *(float *)(this + 8);
  if ((fVar2 == 0.0) && (*(float *)(this + 0xc) == 0.0)) {
    fVar2 = *(float *)param_1;
  }
  else {
    fVar1 = *(float *)(param_1 + 8);
    if ((fVar1 != 0.0) || (*(float *)(param_1 + 0xc) != 0.0)) {
      fVar4 = *(float *)this;
      if (fVar2 < 0.0) {
        fVar4 = *(float *)this + fVar2;
      }
      fVar2 = *(float *)param_1;
      if (0.0 <= fVar1) {
        if (fVar4 < fVar2) {
          fVar2 = fVar4;
        }
      }
      else {
        fVar3 = fVar2 + fVar1;
        if (fVar4 < fVar2 + fVar1) {
          fVar3 = fVar4;
        }
        fVar2 = fVar3;
      }
      return fVar2;
    }
    fVar2 = *(float *)this;
  }
  return fVar2;
}
