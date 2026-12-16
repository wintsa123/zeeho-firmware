// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS，根据条件分支处理，返回处理结果。
// 名称：FUN_41f33af4
// 地址：0x41f33af4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float FUN_41f33af4(float param_1)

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

  fVar1 = ABS(param_1);
  if ((uint)fVar1 < 0x41000000) {
    if ((uint)fVar1 < 0x40f71c58) {
      fVar12 = 8.364639;
      fVar11 = 117.679375;
      fVar10 = 232.27647;
      fVar9 = 125.29023;
      fVar2 = 5.073523;
      fVar3 = 17.693972;
      fVar4 = 12.242611;
      fVar5 = 2.368515;
      fVar6 = 0.11717622;
      fVar7 = 21.436485;
      fVar8 = 1.0771083e-07;
      if (0x4036db67 < (uint)fVar1) {
        fVar12 = 103.78793;
        fVar10 = 1046.8715;
        fVar9 = 336.76245;
        fVar2 = 48.559067;
        fVar11 = 890.81134;
        fVar3 = 91.05501;
        fVar4 = 35.119404;
        fVar5 = 3.9329774;
        fVar6 = 0.11718687;
        fVar7 = 34.79131;
        fVar8 = 3.025039e-09;
      }
    }
    else {
      fVar12 = 1504.0469;
      fVar10 = 5353.267;
      fVar9 = 991.4014;
      fVar2 = 528.7152;
      fVar11 = 7844.6904;
      fVar3 = 517.63617;
      fVar4 = 108.30818;
      fVar5 = 6.802751;
      fVar6 = 0.11718749;
      fVar7 = 59.280598;
      fVar8 = 1.3199052e-11;
    }
  }
  else {
    fVar12 = 30804.271;
    fVar10 = 36956.207;
    fVar9 = 3650.931;
    fVar2 = 7914.4795;
    fVar11 = 97602.8;
    fVar3 = 3874.7454;
    fVar4 = 412.05185;
    fVar5 = 13.239481;
    fVar6 = 0.1171875;
    fVar7 = 114.20737;
    fVar8 = 0.0;
  }
  fVar1 = 1.0 / (param_1 * param_1);
  return (fVar8 + (fVar6 + (fVar5 + (fVar4 + (fVar3 + fVar1 * fVar2) * fVar1) * fVar1) * fVar1) *
                  fVar1) /
         ((fVar7 + (fVar9 + (fVar10 + (fVar11 + fVar1 * fVar12) * fVar1) * fVar1) * fVar1) * fVar1 +
         1.0) + 1.0;
}
