// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3ffffffd。
// 名称：FUN_0023fe1c
// 地址：0x23fe1c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023fe1c(int param_1,float *param_2,float *param_3,undefined4 param_4)

{
  int iVar1;
  ushort uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  ushort *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;

  pfVar8 = *(float **)(param_1 + 0x18);
  pfVar9 = *(float **)(param_1 + 0x1c);
  iVar10 = 1 << (*(uint *)(param_1 + 0x14) & 0xff);
  iVar1 = iVar10 >> 3;
  if (0 < iVar10 >> 2) {
    puVar11 = (ushort *)(*(int *)(param_1 + 8) + -2);
    pfVar3 = pfVar9;
    pfVar4 = param_3 + (iVar10 >> 1) + 0x3ffffffd;
    pfVar7 = pfVar8;
    pfVar5 = param_3;
    do {
      param_3 = pfVar4 + -2;
      puVar11 = puVar11 + 1;
      uVar2 = *puVar11;
      param_2[(uint)uVar2 * 2] = *pfVar7 * pfVar4[2] - *pfVar3 * *pfVar5;
      fVar16 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      fVar17 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      (param_2 + (uint)uVar2 * 2)[1] = *pfVar5 * fVar16 + pfVar4[2] * fVar17;
      pfVar4 = param_3;
      pfVar5 = pfVar5 + 2;
    } while (pfVar8 + (iVar10 >> 2) != pfVar7);
  }
  (**(code **)(param_1 + 0x24))(param_1,param_2,param_3,*(code **)(param_1 + 0x24),param_4);
  if (0 < iVar1) {
    pfVar9 = pfVar9 + iVar1;
    pfVar8 = pfVar8 + iVar1;
    pfVar5 = param_2 + iVar1 * 2;
    pfVar3 = param_2 + iVar1 * 2;
    pfVar4 = pfVar8;
    pfVar7 = pfVar9;
    do {
      fVar18 = pfVar3[-2];
      pfVar6 = pfVar3 + -2;
      pfVar8 = pfVar8 + -1;
      fVar13 = *pfVar8;
      fVar15 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      fVar19 = *pfVar5;
      pfVar9 = pfVar9 + -1;
      fVar16 = *pfVar9;
      fVar17 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      fVar12 = pfVar3[-1];
      fVar14 = pfVar5[1];
      *pfVar6 = fVar12 * fVar16 - fVar18 * fVar13;
      pfVar3[-1] = fVar15 * fVar19 + fVar14 * fVar17;
      pfVar5[1] = fVar16 * fVar18 + fVar12 * fVar13;
      *pfVar5 = fVar14 * fVar15 - fVar19 * fVar17;
      pfVar5 = pfVar5 + 2;
      pfVar3 = pfVar6;
    } while (pfVar6 != param_2);
  }
  return;
}
