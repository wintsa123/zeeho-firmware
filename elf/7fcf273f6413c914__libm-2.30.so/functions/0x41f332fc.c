// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ABS，根据条件分支处理，返回处理结果。
// 名称：FUN_41f332fc
// 地址：0x41f332fc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float FUN_41f332fc(float param_1)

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
      fVar12 = 14.657618;
      fVar11 = 153.8754;
      fVar10 = 270.47028;
      fVar9 = 136.20679;
      fVar2 = -3.2336457;
      fVar3 = -11.193167;
      fVar4 = -7.635696;
      fVar5 = -1.4507384;
      fVar6 = -0.0703031;
      fVar7 = 22.2203;
      fVar8 = -8.875343e-08;
      if (0x4036db67 < (uint)fVar1) {
        fVar12 = 173.58093;
        fVar10 = 1193.6078;
        fVar9 = 361.51398;
        fVar2 = -31.447947;
        fVar11 = 1127.9968;
        fVar3 = -58.07917;
        fVar4 = -21.965977;
        fVar5 = -2.409032;
        fVar6 = -0.07031196;
        fVar7 = 35.856033;
        fVar8 = -2.547046e-09;
      }
    }
    else {
      fVar12 = 2406.058;
      fVar10 = 5978.9707;
      fVar9 = 1051.2523;
      fVar2 = -346.43338;
      fVar11 = 9625.445;
      fVar3 = -331.2313;
      fVar4 = -67.67477;
      fVar5 = -4.1596107;
      fVar6 = -0.07031249;
      fVar7 = 60.753937;
      fVar8 = -1.1412546e-11;
    }
  }
  else {
    fVar12 = 47627.727;
    fVar10 = 40597.855;
    fVar9 = 3833.7449;
    fVar2 = -5253.044;
    fVar11 = 116752.97;
    fVar3 = -2485.2163;
    fVar4 = -257.0631;
    fVar5 = -8.081671;
    fVar6 = -0.0703125;
    fVar7 = 116.53436;
    fVar8 = 0.0;
  }
  fVar1 = 1.0 / (param_1 * param_1);
  return (fVar8 + (fVar6 + (fVar5 + (fVar4 + (fVar3 + fVar1 * fVar2) * fVar1) * fVar1) * fVar1) *
                  fVar1) /
         ((fVar7 + (fVar9 + (fVar10 + (fVar11 + fVar1 * fVar12) * fVar1) * fVar1) * fVar1) * fVar1 +
         1.0) + 1.0;
}
