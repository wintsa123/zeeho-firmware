// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、av_log、uVar9 < 0x80000000U >>、MB，使用字符串 "get_ue_code: value too larger "，并访问全局量 DAT_0043feb8，根据条件分支处理。
// 名称：FUN_000a5680
// 地址：0xa5680
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4
FUN_000a5680(undefined4 *param_1,int *param_2,int param_3,uint param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  int *piVar1;
  char cVar2;
  ushort uVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint local_f8;
  undefined4 local_f4;
  byte local_f0 [66];
  undefined1 auStack_ae [2];
  short local_ac [68];

  iVar12 = param_1[0x129];
  puVar15 = auStack_ae;
  iVar10 = (int)&local_f4 + 3;
  local_f8 = 0xbebbb1b7;
  iVar11 = 0;
  do {
    uVar14 = param_2[2];
    iVar17 = *param_2;
    bVar6 = *(byte *)(param_3 + 0xcc);
    iVar7 = (int)(char)bVar6;
    uVar8 = param_2[4];
    uVar13 = *(uint *)(iVar17 + (uVar14 >> 3));
    uVar13 = (uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18) << (uVar14 & 7);
    if (uVar13 < 0x8000000) {
      uVar9 = (0x1f - LZCOUNT(uVar13 | 1)) * 2 - 0x1f;
      uVar14 = (uVar14 + 0x20) - uVar9;
      uVar13 = (uVar13 >> (uVar9 & 0xff)) - 1;
      if (uVar8 <= uVar14) {
        uVar14 = uVar8;
      }
      param_2[2] = uVar14;
    }
    else {
      uVar9 = uVar14 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17];
      if (uVar8 <= uVar14 + (byte)(&DAT_0043feb8)[uVar13 >> 0x17]) {
        uVar9 = uVar8;
      }
      param_2[2] = uVar9;
      uVar13 = (uint)(byte)(&DAT_0043fcb8)[uVar13 >> 0x17];
    }
    if (0x80000000U >> (uint)bVar6 <= uVar13) {
      uVar14 = 0x5f5dd8bf;
      av_log(0,0x10,"get_ue_code: value too larger\n");
LAB_000a597e:
      av_log(*param_1,0x10,"run %d is too large\n",uVar14);
      return 0xbebbb1b7;
    }
    if (iVar7 != 0) {
      uVar9 = param_2[2];
      uVar18 = *(uint *)(iVar17 + (uVar9 >> 3));
      uVar14 = iVar7 + uVar9;
      if (uVar8 <= iVar7 + uVar9) {
        uVar14 = uVar8;
      }
      param_2[2] = uVar14;
      uVar13 = (uVar13 << (uint)bVar6) +
               (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 | (uVar18 >> 0x10 & 0xff) << 8 |
                 uVar18 >> 0x18) << (uVar9 & 7)) >> (0x20U - iVar7 & 0xff));
    }
    if (uVar13 < 0x3b) {
      iVar7 = param_3 + uVar13 * 3;
      cVar2 = *(char *)(param_3 + uVar13 * 3);
      if (cVar2 == '\0') {
        iVar10 = iVar11 + -1;
        bVar6 = (&DAT_0040cb54)[param_5];
        uVar3 = *(ushort *)(&DAT_0040cad4 + param_5 * 2);
        if (iVar11 == 0) goto LAB_000a585c;
        goto LAB_000a581a;
      }
      cVar4 = *(char *)(iVar7 + 2);
      uVar5 = *(undefined1 *)(iVar7 + 1);
      *(short *)(puVar15 + 2) = (short)cVar2;
      param_3 = cVar4 * 0xd8 + param_3;
      *(undefined1 *)(iVar10 + 1) = uVar5;
    }
    else {
      uVar14 = (uVar13 - 0x3b >> 1) + 1;
      if (0x40 < uVar14) goto LAB_000a597e;
      uVar18 = param_2[2];
      uVar9 = *(uint *)(iVar17 + (uVar18 >> 3));
      uVar9 = (uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18) << (uVar18 & 7);
      if (uVar9 < 0x8000000) {
        uVar16 = (0x1f - LZCOUNT(uVar9 | 1)) * 2 - 0x1f;
        uVar19 = (uVar18 + 0x20) - uVar16;
        uVar9 = (uVar9 >> (uVar16 & 0xff)) - 1;
        if (uVar8 <= uVar19) {
          uVar19 = uVar8;
        }
        param_2[2] = uVar19;
        if (uVar9 < 0x80000000U >> (param_4 & 0xff)) goto LAB_000a57b0;
        local_f4 = iVar11;
        av_log(0,0x10,"get_ue_code: value too larger\n");
        uVar9 = local_f8;
        iVar11 = local_f4;
      }
      else {
        uVar19 = uVar18 + (byte)(&DAT_0043feb8)[uVar9 >> 0x17];
        if (uVar8 <= uVar18 + (byte)(&DAT_0043feb8)[uVar9 >> 0x17]) {
          uVar19 = uVar8;
        }
        param_2[2] = uVar19;
        uVar9 = (uint)(byte)(&DAT_0043fcb8)[uVar9 >> 0x17];
LAB_000a57b0:
        if (param_4 != 0) {
          uVar18 = *(uint *)(iVar17 + (uVar19 >> 3));
          if (uVar19 + 1 <= uVar8) {
            uVar8 = uVar19 + 1;
          }
          param_2[2] = uVar8;
          uVar9 = uVar9 * 2 -
                  ((int)((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                          (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << (uVar19 & 7)) >> 0x1f);
        }
      }
      if ((uint)(int)*(char *)(param_3 + 0xd4) < uVar14) {
        iVar7 = 1;
      }
      else {
        iVar7 = (int)*(char *)(param_3 + uVar14 + 0xb1);
      }
      iVar17 = *(int *)(param_3 + 0xd0);
      while (iVar17 < (int)(iVar7 + uVar9)) {
        piVar1 = (int *)(param_3 + 0x1a8);
        param_3 = param_3 + 0xd8;
        iVar17 = *piVar1;
      }
      *(char *)(iVar10 + 1) = (char)uVar14;
      *(ushort *)(puVar15 + 2) =
           ((ushort)uVar13 & 1) +
           ((ushort)((int)(uVar13 << 0x1f) >> 0x1f) ^ (ushort)(iVar7 + uVar9));
    }
    iVar11 = iVar11 + 1;
    iVar10 = iVar10 + 1;
    puVar15 = puVar15 + 2;
  } while (iVar11 != 0x41);
  iVar10 = 0x40;
  bVar6 = (&DAT_0040cb54)[param_5];
  uVar3 = *(ushort *)(&DAT_0040cad4 + param_5 * 2);
LAB_000a581a:
  iVar11 = local_f0[iVar10] - 1;
  while( true ) {
    if (0x3f < iVar11) {
      av_log(*param_1,0x10,"position out of block bounds at pic %d MB(%d,%d)\n",param_1[0x72],
             param_1[0x89],param_1[0x8a]);
      return 0xbebbb1b7;
    }
    *(short *)(iVar12 + (uint)*(byte *)((int)param_1 + iVar11 + 0x370) * 2) =
         (short)((int)((uint)uVar3 * (int)local_ac[iVar10] + (1 << (bVar6 - 1 & 0xff))) >>
                (uint)bVar6);
    if (iVar10 == 0) break;
    iVar11 = iVar11 + (uint)local_f0[iVar10 + -1];
    iVar10 = iVar10 + -1;
  }
LAB_000a585c:
  (*(code *)param_1[0x6a])(param_6,iVar12,param_7);
  (*(code *)param_1[1])(iVar12);
  return 0;
}
