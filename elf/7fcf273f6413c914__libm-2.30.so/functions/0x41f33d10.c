// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS，根据条件分支处理，返回处理结果。
// 名称：FUN_41f33d10
// 地址：0x41f33d10
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float FUN_41f33d10(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;

  fVar3 = ABS(param_1);
  fVar14 = 1.0 / (param_1 * param_1);
  fVar4 = -294490.25;
  if ((uint)fVar3 < 0x40200000) {
    fVar4 = -4.959499;
  }
  fVar6 = 666601.25;
  if ((uint)fVar3 < 0x40200000) {
    fVar6 = 155.949;
  }
  fVar5 = -21.371922;
  if (0x401fffff < (uint)fVar3) {
    fVar5 = -48438.51;
  }
  fVar7 = -42.325314;
  if (0x401fffff < (uint)fVar3) {
    fVar7 = -11849.807;
  }
  fVar8 = 719657.75;
  if ((uint)fVar3 < 0x40200000) {
    fVar8 = 739.3932;
  }
  fVar10 = -19.663616;
  if (0x401fffff < (uint)fVar3) {
    fVar10 = -759.60175;
  }
  fVar9 = 757.5028;
  if (0x401fffff < (uint)fVar3) {
    fVar9 = 133875.34;
  }
  fVar11 = 252.98155;
  fVar1 = -2.7522056;
  if (0x401fffff < (uint)fVar3) {
    fVar11 = 7825.386;
    fVar1 = -16.271753;
  }
  fVar12 = 29.533363;
  fVar2 = -0.102517046;
  if (0x401fffff < (uint)fVar3) {
    fVar12 = 161.39537;
    fVar2 = -0.10253906;
  }
  fVar13 = -1.7838173e-07;
  if (0x401fffff < (uint)fVar3) {
    fVar13 = 0.0;
  }
  return ((fVar13 + (fVar2 + (fVar1 + (fVar10 + (fVar7 + fVar14 * fVar5) * fVar14) * fVar14) *
                             fVar14) * fVar14) /
          ((fVar12 + (fVar11 + (fVar9 + (fVar8 + (fVar6 + fVar14 * fVar4) * fVar14) * fVar14) *
                               fVar14) * fVar14) * fVar14 + 1.0) + 0.375) / param_1;
}
