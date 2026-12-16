// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000261a0、FUN_00028fcc、software_udf、LZCOUNT、FUN_00036c28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022494
// 地址：0x22494
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00022494(int param_1,char *param_2,int param_3)

{
  code *pcVar1;
  char cVar2;
  short sVar3;
  int6 iVar4;
  undefined2 uVar5;
  short *psVar6;
  byte *pbVar7;
  int iVar8;
  ushort uVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  byte *pbVar15;
  char *pcVar17;
  char *pcVar16;
  undefined2 *puVar18;
  short *psVar19;
  uint uVar20;
  byte abStack_99 [17];
  undefined1 auStack_88 [30];
  short sStack_6a;
  short local_68 [15];
  short sStack_4a;
  short local_48 [18];

  cVar2 = *param_2;
  if (0 < *(short *)(param_3 + 2)) {
    pbVar15 = (byte *)((int)*(short *)(param_3 + 2) * (int)(short)cVar2 + *(int *)(param_3 + 8));
    psVar6 = (short *)(param_1 + -2);
    pbVar7 = pbVar15;
    do {
      pbVar10 = pbVar7 + 1;
      psVar6 = psVar6 + 1;
      *psVar6 = (ushort)*pbVar7 << 7;
      pbVar7 = pbVar10;
    } while ((int)pbVar10 - (int)pbVar15 < (int)*(short *)(param_3 + 2));
    cVar2 = *param_2;
  }
  FUN_000261a0(auStack_88,abStack_99 + 1,param_3,(int)cVar2);
  iVar11 = (int)*(short *)(param_3 + 2);
  sVar3 = *(short *)(param_3 + 4);
  if (-1 < iVar11 + -1) {
    uVar13 = 0;
    pbVar7 = abStack_99 + iVar11;
    pcVar17 = param_2 + iVar11;
    psVar6 = local_68 + iVar11 + -1;
    do {
      pcVar16 = pcVar17 + -1;
      iVar11 = *pcVar17 * 0x400;
      if (iVar11 < 1) {
        if (iVar11 != 0) {
          iVar11 = iVar11 + 0x66;
        }
      }
      else {
        iVar11 = iVar11 + -0x66;
      }
      iVar4 = (int6)iVar11 * (int6)sVar3 +
              (int6)((int)(short)uVar13 * (int)(short)(ushort)*pbVar7 >> 8) * 0x10000;
      uVar13 = (undefined4)((uint6)iVar4 >> 0x10);
      *psVar6 = (short)((uint6)iVar4 >> 0x10);
      pbVar7 = pbVar7 + -1;
      pcVar17 = pcVar16;
      psVar6 = psVar6 + -1;
    } while (pcVar16 != param_2);
  }
  FUN_00028fcc(local_48,param_1);
  if (0 < *(short *)(param_3 + 2)) {
    psVar6 = &sStack_4a;
    puVar18 = (undefined2 *)(param_1 + -2);
    psVar19 = &sStack_6a;
    iVar11 = 0;
    do {
      psVar6 = psVar6 + 1;
      uVar14 = *psVar6 * 0x10000;
      if ((int)uVar14 < 1) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x225ce);
        (*pcVar1)();
      }
      uVar20 = LZCOUNT(uVar14);
      uVar12 = 0x18 - uVar20;
      if (uVar12 == 0) {
        iVar8 = 0xb486;
        uVar9 = 0;
      }
      else {
        if ((int)uVar12 < 0) {
          uVar12 = 0x38 - uVar20;
        }
        uVar9 = ((ushort)(uVar14 >> (uVar12 & 0x1f)) | (ushort)(uVar14 << 0x20 - (uVar12 & 0x1f))) &
                0x7f;
        if ((uVar20 & 1) == 0) {
          iVar8 = 0xb486;
        }
        else {
          iVar8 = 0x8000;
        }
      }
      psVar19 = psVar19 + 1;
      iVar8 = iVar8 >> ((int)uVar20 >> 1);
      iVar8 = FUN_00036c28((int)*psVar19 << 0xe,
                           (int)((uint6)((int6)iVar8 * (int6)(short)(uVar9 * 0xd5) +
                                        (int6)iVar8 * 0x10000) >> 0x10));
      iVar8 = iVar8 + (short)puVar18[1];
      if (iVar8 < 0x8000) {
        if (iVar8 < 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (undefined2)iVar8;
        }
      }
      else {
        uVar5 = 0x7fff;
      }
      puVar18 = puVar18 + 1;
      *puVar18 = uVar5;
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(short *)(param_3 + 2));
  }
  FUN_00028db4(param_1,*(undefined4 *)(param_3 + 0x20));
  return;
}
