// 功能：实现 intersect：处理相关业务逻辑；调用 QLineF::intersect、ABS，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：intersect
// 地址：0x414fc57e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLineF::intersect(QLineF const&, QPointF*) const */

undefined4 __thiscall QLineF::intersect(QLineF *this,QLineF *param_1,QPointF *param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;

  fVar4 = *(float *)this;
  fVar8 = *(float *)(this + 8) - fVar4;
  fVar5 = *(float *)(this + 4);
  fVar2 = *(float *)(param_1 + 4) - *(float *)(param_1 + 0xc);
  fVar6 = *(float *)(this + 0xc) - fVar5;
  fVar10 = *(float *)param_1 - *(float *)(param_1 + 8);
  fVar3 = fVar10 * fVar6 - fVar2 * fVar8;
  if ((fVar3 == 0.0) || (((uint)ABS(fVar3) >> 0x18 == 0x7f && ((int)fVar3 << 8 < 0)))) {
    return 0;
  }
  fVar7 = fVar5 - *(float *)(param_1 + 4);
  fVar9 = fVar4 - *(float *)param_1;
  fVar2 = (fVar9 * fVar2 - fVar7 * fVar10) * (1.0 / fVar3);
  if (param_2 != (QPointF *)0x0) {
    *(float *)param_2 = fVar4 + fVar2 * fVar8;
    *(float *)(param_2 + 4) = fVar5 + fVar2 * fVar6;
  }
  if (((0.0 <= fVar2) && (fVar2 <= 1.0)) &&
     (fVar2 = (fVar7 * fVar8 - fVar9 * fVar6) * (1.0 / fVar3), 0.0 <= fVar2)) {
    if (1.0 < fVar2) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
    return uVar1;
  }
  return 2;
}
