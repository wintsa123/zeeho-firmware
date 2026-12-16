// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x41b6568a。
// 名称：FUN_41b65510
// 地址：0x41b65510
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b65510(int param_1,float *param_2,int param_3,uint param_4)

{
  uint uVar1;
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

  while( true ) {
    fVar2 = param_2[6];
    fVar4 = *param_2;
    fVar3 = param_2[7];
    fVar5 = param_2[1];
    if (param_3 == 0) break;
    fVar9 = fVar2 - fVar4;
    fVar13 = param_2[4];
    fVar7 = param_2[3];
    fVar6 = param_2[2];
    fVar8 = fVar3 - fVar5;
    if (fVar9 < 0.0) {
      fVar11 = -fVar9;
    }
    else {
      fVar11 = fVar9;
    }
    if (fVar8 < 0.0) {
      fVar10 = -fVar8;
    }
    else {
      fVar10 = fVar8;
    }
    fVar14 = param_2[5];
    fVar12 = (fVar5 - fVar14) * fVar9 - (fVar4 - fVar13) * fVar8;
    fVar11 = (fVar10 + fVar11) * 0.25;
    if (fVar12 < 0.0) {
      fVar12 = -fVar12;
    }
    if (fVar12 < fVar11) {
      fVar8 = (fVar5 - fVar7) * fVar9 - (fVar4 - fVar6) * fVar8;
      if (fVar8 < 0.0) {
        fVar8 = -fVar8;
      }
      if (fVar8 < fVar11) break;
    }
    param_3 = param_3 + -1;
    param_2[0xc] = fVar2;
    uVar1 = param_4 & 1;
    param_4 = param_4 & 2;
    param_2[0xd] = fVar3;
    fVar8 = (fVar13 + fVar6) * 0.5;
    fVar9 = (fVar14 + fVar7) * 0.5;
    fVar4 = (fVar6 + fVar4) * 0.5;
    fVar2 = (fVar13 + fVar2) * 0.5;
    param_2[2] = fVar4;
    fVar5 = (fVar7 + fVar5) * 0.5;
    param_2[10] = fVar2;
    fVar3 = (fVar14 + fVar3) * 0.5;
    param_2[3] = fVar5;
    param_2[0xb] = fVar3;
    fVar2 = (fVar2 + fVar8) * 0.5;
    fVar3 = (fVar3 + fVar9) * 0.5;
    param_2[8] = fVar2;
    fVar4 = (fVar4 + fVar8) * 0.5;
    param_2[9] = fVar3;
    fVar5 = (fVar5 + fVar9) * 0.5;
    param_2[4] = fVar4;
    param_2[5] = fVar5;
    param_2[6] = (fVar4 + fVar2) * 0.5;
    param_2[7] = (fVar5 + fVar3) * 0.5;
    FUN_41b65510(param_1,param_2 + 6,param_3,uVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x41b6568a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x34))(param_1,param_4);
  return;
}
