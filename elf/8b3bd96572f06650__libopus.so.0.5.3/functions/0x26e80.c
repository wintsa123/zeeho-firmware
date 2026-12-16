// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036c28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026e80
// 地址：0x26e80
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00026e80(short *param_1,short *param_2,short *param_3,undefined4 *param_4,int param_5,
                 int param_6)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short *psVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  short sVar15;

  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 4);
  iVar11 = param_5 * 8;
  sVar7 = *param_1;
  iVar13 = (int)sVar7;
  sVar2 = param_1[1];
  iVar14 = (int)sVar2;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + param_6);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + param_6);
  sVar5 = FUN_00036c28(0x10000,iVar11);
  sVar3 = (short)*param_4;
  sVar4 = (short)param_4[1];
  if (0 < iVar11) {
    iVar8 = 0;
    do {
      iVar13 = iVar13 + (((int)(short)(sVar3 - sVar7) * (int)sVar5 >> 0xf) + 1 >> 1);
      iVar14 = iVar14 + (((int)(short)(sVar4 - sVar2) * (int)sVar5 >> 0xf) + 1 >> 1);
      sVar15 = 0x7fff;
      iVar10 = (int)((int6)((int)param_2[iVar8 + 1] << 0xb) * (int6)(short)iVar14 +
                     (int6)(int)((uint6)((int6)(((int)param_2[iVar8 + 2] + (int)param_2[iVar8] +
                                                param_2[iVar8 + 1] * 2) * 0x200) *
                                         (int6)(short)iVar13 +
                                        (int6)((int)param_3[iVar8 + 1] << 8) * 0x10000) >> 0x10) *
                     0x10000 >> 0x17) + 1;
      iVar9 = iVar10 >> 1;
      if ((iVar10 < 0x10000) && (sVar15 = -0x8000, -0x8001 < iVar9)) {
        sVar15 = (short)iVar9;
      }
      iVar9 = iVar8 + 1;
      param_3[iVar8 + 1] = sVar15;
      iVar8 = iVar9;
    } while (iVar9 < iVar11);
  }
  if (iVar11 < param_6) {
    psVar12 = param_3 + param_5 * 8;
    psVar6 = param_2 + param_5 * 8;
    do {
      sVar7 = 0x7fff;
      psVar1 = psVar6 + 1;
      psVar12 = psVar12 + 1;
      iVar13 = (int)((int6)((int)*psVar1 << 0xb) * (int6)sVar4 +
                     (int6)(int)((uint6)((int6)(((int)psVar6[2] + (int)*psVar6 + *psVar1 * 2) *
                                               0x200) * (int6)sVar3 +
                                        (int6)((int)*psVar12 << 8) * 0x10000) >> 0x10) * 0x10000 >>
                    0x17) + 1;
      iVar11 = iVar13 >> 1;
      if ((iVar13 < 0x10000) && (sVar7 = -0x8000, -0x8001 < iVar11)) {
        sVar7 = (short)iVar11;
      }
      *psVar12 = sVar7;
      psVar6 = psVar1;
    } while (param_2 + param_6 != psVar1);
  }
  *param_1 = sVar3;
  param_1[1] = sVar4;
  if (0 < param_6) {
    psVar12 = param_2 + param_6;
    do {
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
      iVar11 = (int)*param_2 + (int)*param_3;
      iVar13 = (int)*param_2 - (int)*param_3;
      if (iVar11 < 0x8000) {
        if (iVar11 < -0x8000) {
          sVar7 = -0x8000;
        }
        else {
          sVar7 = (short)iVar11;
        }
      }
      else {
        sVar7 = 0x7fff;
      }
      *param_2 = sVar7;
      if (iVar13 < 0x8000) {
        if (iVar13 < -0x8000) {
          sVar7 = -0x8000;
        }
        else {
          sVar7 = (short)iVar13;
        }
      }
      else {
        sVar7 = 0x7fff;
      }
      *param_3 = sVar7;
    } while (param_2 != psVar12);
  }
  return;
}
