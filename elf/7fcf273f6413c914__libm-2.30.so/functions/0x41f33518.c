// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS，根据条件分支处理，返回处理结果。
// 名称：FUN_41f33518
// 地址：0x41f33518
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float FUN_41f33518(float param_1)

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

  fVar1 = ABS(param_1);
  if ((uint)fVar1 < 0x41000000) {
    if ((uint)fVar1 < 0x40f71c58) {
      fVar13 = -5.310955;
      fVar12 = 212.66638;
      fVar11 = 882.93585;
      fVar10 = 844.78375;
      fVar9 = 269.3481;
      fVar2 = 16.252708;
      fVar3 = 31.666231;
      fVar4 = 14.495603;
      fVar5 = 1.9981917;
      fVar6 = 0.07322343;
      fVar7 = 30.365585;
      fVar8 = 1.5044445e-07;
      if (0x4036db67 < (uint)fVar1) {
        fVar13 = -149.24745;
        fVar2 = 166.73395;
        fVar12 = 2516.3337;
        fVar11 = 6460.4253;
        fVar10 = 3704.1482;
        fVar9 = 709.6892;
        fVar3 = 170.80809;
        fVar4 = 42.621845;
        fVar5 = 3.3442314;
        fVar6 = 0.073241115;
        fVar7 = 48.758873;
        fVar8 = 4.37741e-09;
      }
    }
    else {
      fVar13 = -5354.343;
      fVar2 = 1989.9779;
      fVar12 = 35976.754;
      fVar11 = 56751.113;
      fVar10 = 18847.29;
      fVar9 = 2077.8142;
      fVar3 = 1027.2438;
      fVar4 = 135.11157;
      fVar5 = 5.835635;
      fVar6 = 0.07324218;
      fVar7 = 82.77661;
      fVar8 = 1.8408596e-11;
    }
  }
  else {
    fVar13 = -343899.28;
    fVar2 = 37014.625;
    fVar12 = 840501.56;
    fVar11 = 803309.25;
    fVar10 = 142538.3;
    fVar9 = 8098.3447;
    fVar3 = 8859.197;
    fVar4 = 557.6734;
    fVar5 = 11.768207;
    fVar6 = 0.07324219;
    fVar7 = 163.77603;
    fVar8 = 0.0;
  }
  fVar1 = 1.0 / (param_1 * param_1);
  return ((fVar8 + (fVar6 + (fVar5 + (fVar4 + (fVar3 + fVar1 * fVar2) * fVar1) * fVar1) * fVar1) *
                   fVar1) /
          ((fVar7 + (fVar9 + (fVar10 + (fVar11 + (fVar12 + fVar1 * fVar13) * fVar1) * fVar1) * fVar1
                    ) * fVar1) * fVar1 + 1.0) - 0.125) / param_1;
}
