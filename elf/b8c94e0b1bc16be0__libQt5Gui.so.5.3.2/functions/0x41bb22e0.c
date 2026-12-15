// 功能：实现 combine：处理相关业务逻辑；调用 QGridLayoutBox::combine，操作全局量 LAB_41bb2372，根据条件分支处理，读写参数对象字段。
// 名称：combine
// 地址：0x41bb22e0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutBox::combine(QGridLayoutBox const&) */

void __thiscall QGridLayoutBox::combine(QGridLayoutBox *this,QGridLayoutBox *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  fVar4 = *(float *)(this + 0xc);
  if (*(float *)(this + 0xc) < *(float *)(param_1 + 0xc)) {
    fVar4 = *(float *)(param_1 + 0xc);
  }
  *(float *)(this + 0xc) = fVar4;
  fVar2 = *(float *)(this + 0x10);
  if (*(float *)(this + 0x10) < *(float *)(param_1 + 0x10)) {
    fVar2 = *(float *)(param_1 + 0x10);
  }
  *(float *)(this + 0x10) = fVar2;
  fVar3 = *(float *)this;
  if (*(float *)this < *(float *)param_1) {
    fVar3 = *(float *)param_1;
  }
  fVar1 = *(float *)(this + 8);
  if (fVar3 <= fVar4 + fVar2) {
    fVar3 = fVar4 + fVar2;
  }
  fVar4 = *(float *)(param_1 + 8);
  *(float *)this = fVar3;
  if (fVar1 == 3.4028235e+38) {
    if (fVar4 != 3.4028235e+38) goto LAB_41bb2372;
  }
  else if (fVar4 == 3.4028235e+38) {
    fVar4 = fVar1;
    goto LAB_41bb2372;
  }
  fVar4 = *(float *)(param_1 + 8);
  if (*(float *)(param_1 + 8) <= fVar1) {
    fVar4 = fVar1;
  }
LAB_41bb2372:
  if (fVar4 <= fVar3) {
    fVar4 = fVar3;
  }
  *(float *)(this + 8) = fVar4;
  fVar2 = *(float *)(this + 4);
  if (*(float *)(this + 4) < *(float *)(param_1 + 4)) {
    fVar2 = *(float *)(param_1 + 4);
  }
  if (fVar4 < fVar2) {
    fVar2 = fVar4;
  }
  if (fVar2 <= fVar3) {
    fVar2 = fVar3;
  }
  *(float *)(this + 4) = fVar2;
  return;
}
