// 功能：实现 normalize：处理相关业务逻辑；调用 QGridLayoutBox::normalize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：normalize
// 地址：0x41bb23cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutBox::normalize() */

void __thiscall QGridLayoutBox::normalize(QGridLayoutBox *this)

{
  float fVar1;
  float fVar2;
  float fVar3;

  fVar1 = *(float *)(this + 8);
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  *(float *)(this + 8) = fVar1;
  fVar3 = *(float *)this;
  if (fVar1 < *(float *)this) {
    fVar3 = fVar1;
  }
  if (fVar3 <= 0.0) {
    fVar3 = 0.0;
  }
  fVar2 = *(float *)(this + 4);
  if (fVar1 < *(float *)(this + 4)) {
    fVar2 = fVar1;
  }
  *(float *)this = fVar3;
  if (fVar2 <= fVar3) {
    fVar2 = fVar3;
  }
  *(float *)(this + 4) = fVar2;
  if (*(float *)(this + 0xc) < fVar3) {
    fVar3 = *(float *)(this + 0xc);
  }
  *(float *)(this + 0xc) = fVar3;
  return;
}
