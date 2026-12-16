// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002aff84，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002b0210
// 地址：0x2b0210
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002b0210(int param_1,float *param_2,int param_3,int param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float afStack_a0 [10];
  float afStack_78 [10];
  undefined1 auStack_50 [44];

  if (param_4 == 0) {
    iVar6 = param_5 * 3;
    iVar9 = param_3 + param_5 * 8;
    pfVar8 = *(float **)(param_1 + 0x14);
    FUN_002aff84(afStack_a0,param_3,iVar6);
    FUN_002aff84(afStack_78,iVar9,iVar6);
    pfVar5 = (float *)FUN_002aff84(auStack_50,iVar9 + param_5 * 8,iVar6);
    pfVar1 = pfVar8;
    pfVar2 = pfVar8;
    pfVar3 = afStack_a0;
    pfVar7 = afStack_78;
    do {
      fVar15 = *pfVar2;
      pfVar4 = pfVar2 + 2;
      fVar16 = pfVar2[1];
      fVar19 = pfVar7[1];
      fVar18 = *pfVar1;
      fVar10 = pfVar1[1];
      fVar17 = pfVar5[1];
      fVar13 = *pfVar7;
      fVar14 = *pfVar5;
      fVar11 = *pfVar3;
      fVar12 = pfVar3[1];
      *param_2 = (fVar13 * fVar15 - fVar19 * fVar16) + fVar11 + (fVar14 * fVar18 - fVar17 * fVar10);
      param_2[1] = fVar15 * fVar19 + fVar13 * fVar16 + fVar12 + fVar18 * fVar17 + fVar14 * fVar10;
      fVar16 = pfVar2[10];
      fVar15 = pfVar2[0xb];
      fVar18 = pfVar1[0x14];
      fVar10 = pfVar1[0x15];
      param_2[10] = (fVar13 * fVar16 - fVar19 * fVar15) + fVar11 +
                    (fVar14 * fVar18 - fVar17 * fVar10);
      param_2[0xb] = fVar19 * fVar16 + fVar13 * fVar15 + fVar12 + fVar17 * fVar18 + fVar14 * fVar10;
      fVar15 = pfVar2[0x14];
      fVar16 = pfVar2[0x15];
      fVar18 = pfVar1[10];
      fVar10 = pfVar1[0xb];
      param_2[0x14] =
           (fVar13 * fVar15 - fVar19 * fVar16) + fVar11 + (fVar14 * fVar18 - fVar17 * fVar10);
      param_2[0x15] = fVar19 * fVar15 + fVar13 * fVar16 + fVar12 + fVar17 * fVar18 + fVar14 * fVar10
      ;
      pfVar5 = pfVar5 + 2;
      param_2 = param_2 + 2;
      pfVar1 = pfVar1 + 4;
      pfVar2 = pfVar4;
      pfVar3 = pfVar3 + 2;
      pfVar7 = pfVar7 + 2;
    } while (pfVar8 + 10 != pfVar4);
    return;
  }
  iVar6 = 0xf << (param_4 - 1U & 0xff);
  pfVar5 = *(float **)(param_1 + param_4 * 4 + 0x14);
  FUN_002b0210();
  FUN_002b0210(param_1,param_2 + iVar6 * 2,param_3 + param_5 * 8,param_4 - 1U,param_5 << 1);
  if (0 < iVar6) {
    pfVar1 = param_2;
    pfVar2 = param_2 + 1;
    pfVar3 = param_2 + iVar6 * 2;
    do {
      pfVar7 = pfVar3 + 2;
      fVar16 = *pfVar3 * *pfVar5;
      fVar15 = pfVar3[1] * pfVar5[1];
      fVar18 = *pfVar5 * pfVar3[1] + *pfVar3 * pfVar5[1];
      *pfVar3 = pfVar2[-1] + (fVar15 - fVar16);
      pfVar3[1] = pfVar1[1] - fVar18;
      pfVar2[-1] = pfVar2[-1] + (fVar16 - fVar15);
      pfVar1[1] = pfVar1[1] + fVar18;
      pfVar5 = pfVar5 + 2;
      pfVar1 = pfVar1 + 2;
      pfVar2 = pfVar2 + 2;
      pfVar3 = pfVar7;
    } while (param_2 + iVar6 * 4 != pfVar7);
  }
  return;
}
