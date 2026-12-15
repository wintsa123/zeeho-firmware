// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 VectorSignedToFloat、pow、memset、memcpy、FUN_000b0bf0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000b0c5c
// 地址：0xb0c5c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_000b0c5c(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  float *pfVar1;
  void *__dest;
  float *pfVar2;
  byte *pbVar3;
  int iVar4;
  size_t __n;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint in_fpscr;
  float fVar21;
  float fVar22;
  float fVar23;
  double dVar24;

  iVar17 = *(int *)(param_4 + 0x1c);
  piVar16 = *(int **)(param_1 + 0x3c);
  if (iVar17 == 0) {
    iVar4 = piVar16[3];
  }
  else {
    dVar24 = (double)VectorSignedToFloat(-(uint)**(byte **)(param_4 + 0x18),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar24 = pow(10.0,dVar24 / 10.0);
    piVar16[5] = (int)(longlong)(dVar24 * 1081109975.0 * 0.75);
    memset((void *)piVar16[1],0,piVar16[3] << 2);
    iVar4 = piVar16[3];
    iVar5 = *(int *)(param_4 + 0x1c) + -1;
    if (iVar4 <= iVar5) {
      iVar5 = iVar4;
    }
    if (0 < iVar5) {
      pbVar3 = *(byte **)(param_4 + 0x18);
      pfVar2 = (float *)piVar16[1];
      pbVar13 = pbVar3 + iVar5;
      do {
        pbVar3 = pbVar3 + 1;
        dVar24 = (double)VectorSignedToFloat(*pbVar3 - 0x7f,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar2 = (float)(dVar24 * 0.0078125);
        pfVar2 = pfVar2 + 1;
      } while (pbVar13 != pbVar3);
      iVar5 = piVar16[6];
      goto joined_r0x000b0e78;
    }
  }
  iVar5 = piVar16[6];
joined_r0x000b0e78:
  if (iVar5 == 0) {
    piVar16[4] = piVar16[5];
    memcpy((void *)*piVar16,(void *)piVar16[1],iVar4 << 2);
    pfVar2 = (float *)*piVar16;
    iVar4 = piVar16[3];
    piVar16[6] = 1;
  }
  else {
    pfVar2 = (float *)*piVar16;
    piVar16[4] = piVar16[5] / 2 + piVar16[4] / 2;
    if (0 < iVar4) {
      pfVar1 = (float *)piVar16[1];
      pfVar6 = pfVar2;
      do {
        fVar21 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        *pfVar6 = fVar21 * 0.4 + *pfVar6 * 0.6;
        pfVar6 = pfVar6 + 1;
      } while (pfVar2 + iVar4 != pfVar6);
    }
  }
  FUN_000b0bf0(piVar16[2],pfVar2,iVar4);
  iVar4 = piVar16[3];
  fVar21 = 1.0;
  if (iVar4 < 1) {
    iVar5 = iVar4 << 2;
  }
  else {
    pfVar6 = (float *)*piVar16;
    iVar5 = iVar4 * 4;
    pfVar2 = pfVar6 + iVar4;
    do {
      fVar22 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      fVar21 = (1.0 - fVar22 * fVar22) * fVar21;
    } while (pfVar2 != pfVar6);
  }
  fVar22 = (float)VectorSignedToFloat(piVar16[4],(byte)(in_fpscr >> 0x16) & 3);
  if (0 < *(int *)(param_1 + 0x1a8)) {
    uVar14 = piVar16[0x49];
    pfVar2 = (float *)piVar16[8];
    uVar20 = *(int *)(param_1 + 0x1a8) + uVar14;
    do {
      uVar11 = uVar14 - 0x18;
      uVar18 = uVar14 - 0x37;
      uVar15 = uVar14 & 0x3f;
      uVar14 = uVar14 + 1;
      iVar12 = piVar16[(uVar11 & 0x3f) + 9];
      iVar19 = piVar16[(uVar18 & 0x3f) + 9];
      piVar16[uVar15 + 9] = iVar12 + iVar19;
      fVar23 = (float)VectorSignedToFloat((iVar12 + iVar19 & 0xffffU) - 0x8000,
                                          (byte)(in_fpscr >> 0x16) & 3);
      *pfVar2 = fVar23 * SQRT((fVar22 * fVar21) / 1.08111e+09);
      pfVar2 = pfVar2 + 1;
    } while (uVar14 != uVar20);
    piVar16[0x49] = uVar14;
  }
  FUN_000af1d0(iVar5 + piVar16[7],piVar16[2]);
  uVar7 = *(undefined4 *)(param_1 + 0x1a8);
  param_2[0x13] = uVar7;
  iVar4 = FUN_00340694(param_1,param_2,0,uVar7,iVar4);
  if (-1 < iVar4) {
    iVar4 = *(int *)(param_1 + 0x1a8);
    puVar8 = (undefined2 *)*param_2;
    __dest = (void *)piVar16[7];
    if (iVar4 < 1) {
      __n = piVar16[3] << 2;
    }
    else {
      __n = piVar16[3] * 4;
      pfVar2 = (float *)((int)__dest + __n);
      puVar9 = puVar8;
      do {
        fVar21 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        puVar10 = puVar9 + 1;
        *puVar9 = (short)(int)fVar21;
        puVar9 = puVar10;
      } while (puVar8 + iVar4 != puVar10);
    }
    memcpy(__dest,(void *)((int)__dest + iVar4 * 4),__n);
    *param_3 = 1;
    iVar4 = iVar17;
  }
  return iVar4;
}
