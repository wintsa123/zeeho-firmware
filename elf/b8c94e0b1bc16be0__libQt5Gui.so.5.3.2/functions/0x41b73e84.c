// 功能：实现 operator*=：处理相关业务逻辑；调用 QMatrix::TEMPNAMEPLACEHOLDERVALUE，读写参数对象字段，返回处理结果。
// 名称：operator*=
// 地址：0x41b73e84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::TEMPNAMEPLACEHOLDERVALUE(QMatrix const&) */

void __thiscall QMatrix::operator*=(QMatrix *this,QMatrix *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;

  fVar6 = *(float *)(param_1 + 8);
  fVar7 = *(float *)(param_1 + 0xc);
  fVar8 = *(float *)(this + 0x14);
  fVar5 = *(float *)(param_1 + 4);
  fVar4 = *(float *)param_1;
  fVar2 = *(float *)this;
  fVar3 = *(float *)(this + 8);
  fVar1 = *(float *)(param_1 + 0x10);
  *(float *)(this + 0x14) =
       fVar7 * fVar8 + fVar5 * *(float *)(this + 0x10) + *(float *)(param_1 + 0x14);
  *(float *)this = *(float *)(this + 4) * fVar6 + fVar2 * fVar4;
  *(float *)(this + 4) = *(float *)(this + 4) * fVar7 + fVar2 * fVar5;
  *(float *)(this + 8) = fVar6 * *(float *)(this + 0xc) + fVar4 * fVar3;
  *(float *)(this + 0xc) = fVar7 * *(float *)(this + 0xc) + fVar5 * fVar3;
  *(float *)(this + 0x10) = fVar6 * fVar8 + fVar4 * *(float *)(this + 0x10) + fVar1;
  return;
}
