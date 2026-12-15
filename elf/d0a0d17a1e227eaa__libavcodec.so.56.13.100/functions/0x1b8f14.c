// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_001ccd30、LZCOUNT、av_log、FUN_001b55f4、FUN_001cd9e0，使用字符串 "PPS id out of range: %d "，并访问全局量 LAB_001b8f70，根据条件分支处理。
// 名称：FUN_001b8f14
// 地址：0x1b8f14
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001b8f14(int param_1)

{
  byte bVar1;
  sbyte sVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  short sVar5;
  uint uVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  undefined2 *puVar19;
  int iVar20;
  int *piVar21;
  uint uVar22;
  undefined1 *puVar23;
  uint *puVar24;
  int iVar25;
  uint uVar26;
  char *pcVar27;
  short *psVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  uint *puVar32;
  char *pcVar33;
  undefined2 *puVar34;
  uint uVar35;
  bool bVar36;
  short *local_8c;
  int local_7c;
  undefined4 local_6c;
  char local_68 [15];
  undefined1 uStack_59;
  char local_58 [4];
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  undefined1 local_4d;
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  char local_48 [16];
  char local_38 [4];
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;

  iVar29 = *(int *)(param_1 + 0x88);
  iVar25 = *(int *)(param_1 + 0xd98);
  uVar15 = *(uint *)(iVar29 + 0xd4);
  puVar24 = *(uint **)(iVar29 + 0xcc);
  iVar20 = iVar29 + 0xcc;
  uVar9 = uVar15 & 7;
  uVar22 = *(uint *)(iVar29 + 0xdc);
  bVar1 = *(byte *)((int)puVar24 + (uVar15 >> 3));
  if ((int)uVar15 < (int)uVar22) {
    uVar15 = uVar15 + 1;
  }
  *(uint *)(iVar29 + 0xd4) = uVar15;
  uVar10 = iVar25 - 0x10;
  uVar9 = ((uint)bVar1 << uVar9 & 0xff) >> 7;
  *(char *)(param_1 + 0x970) = (char)uVar9;
  if (4 < uVar10) {
    uVar9 = 0;
  }
  if (uVar9 == 0) {
LAB_001b8f70:
    *(undefined1 *)(param_1 + 0xbc6) = 0;
    uVar9 = uVar15;
    if (uVar10 < 8) goto LAB_001b91fa;
    puVar11 = (uint *)((int)puVar24 + (uVar15 >> 3));
    uVar30 = uVar15 & 7;
  }
  else {
    *(undefined4 *)(param_1 + 0x16b8) = 0x7fffffff;
    *(ushort *)(param_1 + 0x1de8) = (ushort)(byte)((char)*(undefined2 *)(param_1 + 0x1de8) + 1);
    if (iVar25 - 0x13U < 2) {
      FUN_001ccd30(param_1);
      uVar15 = *(uint *)(iVar29 + 0xd4);
      puVar24 = *(uint **)(iVar29 + 0xcc);
      uVar22 = *(uint *)(iVar29 + 0xdc);
      uVar10 = *(int *)(param_1 + 0xd98) - 0x10;
      goto LAB_001b8f70;
    }
    *(undefined1 *)(param_1 + 0xbc6) = 0;
    uVar9 = uVar15;
LAB_001b91fa:
    uVar10 = uVar9 >> 3;
    uVar30 = uVar9 & 7;
    pbVar16 = (byte *)((int)puVar24 + uVar10);
    uVar15 = uVar9;
    if ((int)uVar9 < (int)uVar22) {
      uVar15 = uVar9 + 1;
      uVar10 = uVar15 >> 3;
    }
    puVar11 = (uint *)((int)puVar24 + uVar10);
    uVar10 = (uint)*pbVar16 << uVar30;
    *(uint *)(iVar29 + 0xd4) = uVar15;
    if ((int)uVar9 < (int)uVar22) {
      uVar30 = uVar15 & 7;
    }
    *(char *)(param_1 + 0xbc6) = (char)((uVar10 & 0xff) >> 7);
  }
  uVar10 = *puVar11;
  uVar9 = uVar15 + 0x10;
  if (uVar22 <= uVar15 + 0x10) {
    uVar9 = uVar22;
  }
  uVar6 = *(uint *)((int)puVar24 + (uVar9 >> 3));
  iVar25 = LZCOUNT((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18) << uVar30 & 0xffff0000 |
                   ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18) << (uVar9 & 7)) >> 0x10 | 1);
  if (iVar25 < (int)-uVar15) {
    uVar9 = 0;
    uVar15 = 0;
    *(undefined4 *)(iVar29 + 0xd4) = 0;
    puVar11 = puVar24;
    if (iVar25 + 1U < 0x1a) goto LAB_001b8fe0;
LAB_001b96ee:
    uVar30 = *puVar11;
    uVar6 = iVar25 - 0xf;
    uVar10 = uVar15 + 0x10;
    if (uVar22 <= uVar15 + 0x10) {
      uVar10 = uVar22;
    }
    *(uint *)(iVar29 + 0xd4) = uVar10;
    uVar17 = *(uint *)((int)puVar24 + (uVar10 >> 3));
    uVar15 = uVar10 + uVar6;
    if (uVar22 <= uVar10 + uVar6) {
      uVar15 = uVar22;
    }
    *(uint *)(iVar29 + 0xd4) = uVar15;
    uVar15 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
              uVar17 >> 0x18) << (uVar10 & 7)) >> (0x20 - uVar6 & 0xff) |
             (((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
               uVar30 >> 0x18) << uVar9) >> 0x10) << (uVar6 & 0xff);
  }
  else {
    iVar12 = uVar22 - uVar15;
    if (iVar25 < iVar12) {
      iVar12 = iVar25;
    }
    uVar15 = uVar15 + iVar12;
    uVar9 = uVar15 & 7;
    *(uint *)(iVar29 + 0xd4) = uVar15;
    puVar11 = (uint *)((int)puVar24 + (uVar15 >> 3));
    if (0x19 < iVar25 + 1U) goto LAB_001b96ee;
LAB_001b8fe0:
    uVar10 = *puVar11;
    uVar15 = uVar15 + iVar25 + 1;
    if (uVar22 <= uVar15) {
      uVar15 = uVar22;
    }
    *(uint *)(iVar29 + 0xd4) = uVar15;
    uVar15 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18) << uVar9) >> (0x20U - (iVar25 + 1) & 0xff);
  }
  *(uint *)(param_1 + 0x95c) = uVar15 - 1;
  if ((0xff < uVar15 - 1) || (iVar25 = *(int *)(param_1 + uVar15 * 4 + 0x178), iVar25 == 0)) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"PPS id out of range: %d\n");
    return -0x41444e49;
  }
  cVar8 = *(char *)(param_1 + 0x970);
  piVar21 = *(int **)(iVar25 + 4);
  if ((cVar8 == '\0') && (*(int **)(param_1 + 0xb8) != piVar21)) {
    av_log(*(undefined4 *)(param_1 + 4),0x10,"PPS changed between slices.\n");
    return -0x41444e49;
  }
  iVar25 = *(int *)(param_1 + 0xd98);
  *(int **)(param_1 + 0xb8) = piVar21;
  if ((iVar25 == 0x15) && (*(int *)(param_1 + 0x16b4) == 1)) {
    *(undefined1 *)(param_1 + 0xbc6) = 1;
  }
  iVar31 = *(int *)(param_1 + 0xb4);
  iVar12 = *(int *)(*(int *)(param_1 + *piVar21 * 4 + 0xfc) + 4);
  if (iVar31 != iVar12) {
    *(int *)(param_1 + 0xb4) = iVar12;
    if (((iVar31 != 0) && (iVar25 != 0x15 && iVar25 - 0x10U < 8)) &&
       ((*(int *)(iVar12 + 0x3340) != *(int *)(iVar31 + 0x3340) ||
        ((*(int *)(iVar12 + 0x3344) != *(int *)(iVar31 + 0x3344) ||
         (*(int *)((*(int *)(iVar12 + 0x48) + -1) * 0xc + iVar12 + 0x4c) !=
          *(int *)((*(int *)(iVar31 + 0x48) + -1) * 0xc + iVar31 + 0x4c))))))) {
      *(undefined1 *)(param_1 + 0xbc6) = 0;
    }
    FUN_001ccd30(param_1);
    iVar25 = FUN_001b55f4(param_1,*(undefined4 *)(param_1 + 0xb4));
    if (iVar25 < 0) {
      return iVar25;
    }
    iVar12 = *(int *)(param_1 + 0xb4);
    cVar8 = *(char *)(param_1 + 0x970);
    piVar21 = *(int **)(param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0x16b8) = 0x7fffffff;
    puVar24 = *(uint **)(iVar29 + 0xcc);
    uVar22 = *(uint *)(iVar29 + 0xdc);
    *(ushort *)(param_1 + 0x1de8) = (ushort)(byte)((char)*(undefined2 *)(param_1 + 0x1de8) + 1);
  }
  iVar25 = *(int *)(param_1 + 4);
  *(uint *)(iVar25 + 0x348) = (uint)*(byte *)(iVar12 + 0x12e);
  *(uint *)(iVar25 + 0x34c) = (uint)*(byte *)(iVar12 + 0x14f);
  *(undefined1 *)(param_1 + 0x971) = 0;
  if (cVar8 == '\0') {
    if (*(char *)((int)piVar21 + 0x29) == '\0') {
      uVar15 = *(uint *)(iVar29 + 0xd4);
      uVar6 = uVar15 & 7;
      uVar9 = uVar15 >> 3;
      uVar10 = 0;
    }
    else {
      uVar30 = *(uint *)(iVar29 + 0xd4);
      uVar6 = uVar30 & 7;
      uVar9 = uVar30 >> 3;
      uVar10 = uVar30;
      if ((int)uVar30 < (int)uVar22) {
        uVar10 = uVar30 + 1;
      }
      bVar1 = *(byte *)((int)puVar24 + uVar9);
      if ((int)uVar30 < (int)uVar22) {
        uVar9 = uVar10 >> 3;
      }
      *(uint *)(iVar29 + 0xd4) = uVar10;
      uVar15 = uVar30;
      if ((int)uVar30 < (int)uVar22) {
        uVar15 = uVar10;
      }
      uVar17 = (uint)bVar1 << uVar6;
      if ((int)uVar30 < (int)uVar22) {
        uVar6 = uVar10 & 7;
      }
      uVar10 = (uVar17 & 0xff) >> 7;
      *(char *)(param_1 + 0x971) = (char)uVar10;
    }
    uVar9 = *(uint *)((int)puVar24 + uVar9);
    uVar30 = *(int *)(iVar12 + 0x334c) * *(int *)(iVar12 + 0x3348);
    iVar31 = LZCOUNT((uVar30 - 1) * 2 | 1);
    uVar15 = (0x1f - iVar31) + uVar15;
    uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
             uVar9 >> 0x18) << uVar6) >> iVar31 + 1;
    if (uVar22 <= uVar15) {
      uVar15 = uVar22;
    }
    *(uint *)(iVar29 + 0xd4) = uVar15;
    *(uint *)(param_1 + 0x960) = uVar9;
    if (uVar30 <= uVar9) {
      av_log(iVar25,0x10,"Invalid slice segment address: %u.\n",uVar9);
      return -0x41444e49;
    }
    if (uVar10 == 0) {
      *(uint *)(param_1 + 0x964) = uVar9;
      *(int *)(param_1 + 0x16ac) = *(int *)(param_1 + 0x16ac) + 1;
      goto LAB_001b9262;
    }
    if (*(char *)(param_1 + 0x9c) == '\0') {
      av_log(iVar25,0x10,"Independent slice segment missing.\n");
      return -0x41444e49;
    }
  }
  else {
    uVar15 = *(uint *)(iVar29 + 0xd4);
    *(undefined4 *)(param_1 + 0x964) = 0;
    *(undefined4 *)(param_1 + 0x960) = 0;
    *(undefined4 *)(param_1 + 0x16ac) = 0;
LAB_001b9262:
    iVar31 = 0;
    *(undefined1 *)(param_1 + 0x9c) = 0;
    if (0 < piVar21[0x196]) {
      do {
        uVar15 = uVar15 + 1;
        iVar31 = iVar31 + 1;
        if (uVar22 <= uVar15) {
          uVar15 = uVar22;
        }
        *(uint *)(iVar29 + 0xd4) = uVar15;
      } while (iVar31 < piVar21[0x196]);
    }
    uVar10 = *(uint *)((int)puVar24 + (uVar15 >> 3));
    uVar9 = uVar15 + 0x10;
    if (uVar22 <= uVar15 + 0x10) {
      uVar9 = uVar22;
    }
    uVar30 = *(uint *)((int)puVar24 + (uVar9 >> 3));
    iVar31 = LZCOUNT((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                     uVar10 >> 0x18) << (uVar15 & 7) & 0xffff0000 |
                     ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8
                      | uVar30 >> 0x18) << (uVar9 & 7)) >> 0x10 | 1);
    if (iVar31 < (int)-uVar15) {
      uVar9 = 0;
      uVar15 = 0;
      *(undefined4 *)(iVar29 + 0xd4) = 0;
      puVar11 = puVar24;
      if (iVar31 + 1U < 0x1a) goto LAB_001b92f8;
LAB_001ba0da:
      uVar6 = *puVar11;
      uVar30 = iVar31 - 0xf;
      uVar10 = uVar15 + 0x10;
      if (uVar22 <= uVar15 + 0x10) {
        uVar10 = uVar22;
      }
      *(uint *)(iVar29 + 0xd4) = uVar10;
      uVar17 = *(uint *)((int)puVar24 + (uVar10 >> 3));
      uVar15 = uVar10 + uVar30;
      if (uVar22 <= uVar10 + uVar30) {
        uVar15 = uVar22;
      }
      *(uint *)(iVar29 + 0xd4) = uVar15;
      uVar9 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 | (uVar17 >> 0x10 & 0xff) << 8 |
               uVar17 >> 0x18) << (uVar10 & 7)) >> (0x20 - uVar30 & 0xff) |
              (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                uVar6 >> 0x18) << uVar9) >> 0x10) << (uVar30 & 0xff);
    }
    else {
      iVar13 = uVar22 - uVar15;
      if (iVar31 < iVar13) {
        iVar13 = iVar31;
      }
      uVar15 = uVar15 + iVar13;
      uVar9 = uVar15 & 7;
      *(uint *)(iVar29 + 0xd4) = uVar15;
      puVar11 = (uint *)((int)puVar24 + (uVar15 >> 3));
      if (0x19 < iVar31 + 1U) goto LAB_001ba0da;
LAB_001b92f8:
      uVar10 = *puVar11;
      uVar15 = uVar15 + iVar31 + 1;
      if (uVar22 <= uVar15) {
        uVar15 = uVar22;
      }
      *(uint *)(iVar29 + 0xd4) = uVar15;
      uVar9 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
               uVar10 >> 0x18) << uVar9) >> (0x20U - (iVar31 + 1) & 0xff);
    }
    uVar9 = uVar9 - 1;
    *(uint *)(param_1 + 0x968) = uVar9;
    if (2 < uVar9) {
      av_log(iVar25,0x10,"Unknown slice type: %d.\n",uVar9);
      return -0x41444e49;
    }
    iVar31 = *(int *)(param_1 + 0xd98);
    if (uVar9 != 2 && iVar31 - 0x10U < 8) {
      av_log(iVar25,0x10,"Inter slices in an IRAP frame.\n");
      return -0x41444e49;
    }
    *(undefined1 *)(param_1 + 0x972) = 1;
    uVar30 = uVar15;
    uVar10 = uVar15;
    if (*(char *)((int)piVar21 + 0x27) == '\0') {
      puVar11 = (uint *)((int)puVar24 + (uVar15 >> 3));
      uVar6 = uVar15 & 7;
      if (*(char *)(iVar12 + 8) != '\0') goto LAB_001b993e;
LAB_001b9374:
      if (1 < iVar31 - 0x13U) goto LAB_001b9974;
LAB_001b9380:
      *(undefined4 *)(param_1 + 0x16a4) = 0;
      *(undefined4 *)(param_1 + 0xa1c) = 0;
      uVar7 = 0;
      if (*(int *)(param_1 + 0xd9c) == 0) goto LAB_001ba30e;
    }
    else {
      uVar17 = uVar15 >> 3;
      uVar6 = uVar15 & 7;
      bVar1 = *(byte *)((int)puVar24 + uVar17);
      if ((int)uVar15 < (int)uVar22) {
        uVar10 = uVar15 + 1;
      }
      *(uint *)(iVar29 + 0xd4) = uVar10;
      if ((int)uVar15 < (int)uVar22) {
        uVar17 = uVar10 >> 3;
      }
      puVar11 = (uint *)((int)puVar24 + uVar17);
      if ((int)uVar15 < (int)uVar22) {
        uVar30 = uVar10;
      }
      uVar17 = (uint)bVar1 << uVar6;
      if ((int)uVar15 < (int)uVar22) {
        uVar6 = uVar10 & 7;
      }
      *(char *)(param_1 + 0x972) = (char)((uVar17 & 0xff) >> 7);
      if (*(char *)(iVar12 + 8) == '\0') goto LAB_001b9374;
LAB_001b993e:
      uVar15 = *puVar11;
      uVar30 = uVar10 + 2;
      if (uVar22 <= uVar10 + 2) {
        uVar30 = uVar22;
      }
      iVar25 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
               uVar15 >> 0x18) << uVar6;
      *(uint *)(iVar29 + 0xd4) = uVar30;
      puVar11 = (uint *)((int)puVar24 + (uVar30 >> 3));
      uVar6 = uVar30 & 7;
      *(byte *)(param_1 + 0x973) = (byte)((uint)iVar25 >> 0x1e);
      uVar10 = uVar30;
      if (iVar31 - 0x13U < 2) goto LAB_001b9380;
LAB_001b9974:
      uVar15 = *puVar11;
      iVar25 = *(int *)(iVar12 + 0x40);
      uVar10 = uVar10 + iVar25;
      if (uVar10 <= uVar22) {
        uVar22 = uVar10;
      }
      *(uint *)(iVar29 + 0xd4) = uVar22;
      *(uint *)(param_1 + 0x96c) =
           ((uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
            uVar15 >> 0x18) << uVar6) >> (0x20U - iVar25 & 0xff);
      iVar25 = FUN_001cd9e0(param_1);
      if ((*(char *)(param_1 + 0x970) == '\0') && (*(int *)(param_1 + 0x16a4) != iVar25)) {
        av_log(*(undefined4 *)(param_1 + 4),0x18,"Ignoring POC change between slices: %d -> %d\n",
               *(int *)(param_1 + 0x16a4),iVar25);
        if (*(int *)(*(int *)(param_1 + 4) + 0x2b8) << 0x1c < 0) {
          return -0x41444e49;
        }
        iVar25 = *(int *)(param_1 + 0x16a4);
      }
      uVar9 = *(uint *)(iVar29 + 0xd4);
      iVar31 = *(int *)(iVar29 + 0xcc);
      *(int *)(param_1 + 0x16a4) = iVar25;
      uVar22 = uVar9 & 7;
      uVar15 = *(uint *)(iVar29 + 0xdc);
      bVar1 = *(byte *)(iVar31 + (uVar9 >> 3));
      if ((int)uVar9 < (int)uVar15) {
        uVar9 = uVar9 + 1;
      }
      *(uint *)(iVar29 + 0xd4) = uVar9;
      if ((int)(((uint)bVar1 << uVar22) << 0x18) < 0) {
        iVar12 = *(int *)(param_1 + 0xb4);
        if (*(int *)(iVar12 + 0x888) == 0) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,"No ref lists in the SPS.\n");
          return -0x41444e49;
        }
        iVar13 = LZCOUNT((*(int *)(iVar12 + 0x888) + -1) * 2 | 1);
        iVar25 = 0x1f - iVar13;
        if (iVar25 < 1) {
          iVar25 = 0x88c;
        }
        else {
          uVar22 = iVar25 + uVar9;
          uVar10 = *(uint *)(iVar31 + (uVar9 >> 3));
          if (uVar22 <= uVar15) {
            uVar15 = uVar22;
          }
          *(uint *)(iVar29 + 0xd4) = uVar15;
          iVar25 = (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                     uVar10 >> 0x18) << (uVar9 & 7)) >> iVar13 + 1) * 0xa8 + 0x88c;
        }
        *(int *)(param_1 + 0xa1c) = iVar25 + iVar12;
      }
      else {
        iVar25 = FUN_001c77ec(param_1,param_1 + 0x974,*(undefined4 *)(param_1 + 0xb4),1);
        if (iVar25 < 0) {
          return iVar25;
        }
        iVar12 = *(int *)(param_1 + 0xb4);
        *(int *)(param_1 + 0xa1c) = param_1 + 0x974;
      }
      uVar15 = *(uint *)(iVar12 + 0x40);
      *(undefined1 *)(param_1 + 0xac0) = 0;
      if (*(char *)(iVar12 + 0x328e) == '\0') {
        uVar30 = *(uint *)(iVar29 + 0xd4);
        puVar24 = *(uint **)(iVar29 + 0xcc);
        uVar22 = *(uint *)(iVar29 + 0xdc);
        uVar6 = uVar30 & 7;
        puVar11 = (uint *)((int)puVar24 + (uVar30 >> 3));
        uVar10 = uVar30;
      }
      else {
        uVar9 = 0;
        if (*(char *)(iVar12 + 0x32f0) != '\0') {
          uVar9 = FUN_001b6ad8(iVar20);
        }
        uVar22 = FUN_001b6ad8(iVar20);
        if (CARRY4(uVar9,uVar22) || 0x20 < uVar9 + uVar22) {
          av_log(*(undefined4 *)(param_1 + 4),0x18,"Invalid long term RPS.\n");
          if (*(int *)(*(int *)(param_1 + 4) + 0x2b8) << 0x1c < 0) {
            return -0x41444e49;
          }
        }
        else {
          *(char *)(param_1 + 0xac0) = (char)(uVar22 + uVar9);
          if ((uVar22 + uVar9 & 0xff) != 0) {
            uVar17 = 0;
            uVar22 = *(uint *)(iVar29 + 0xdc);
            puVar32 = (uint *)(param_1 + 0xa20);
            local_6c = (int *)(param_1 + 0x16a4);
            puVar24 = *(uint **)(iVar29 + 0xcc);
            uVar30 = *(uint *)(iVar29 + 0xd4);
            local_7c = 0;
            do {
              if (uVar17 < uVar9) {
                if (*(byte *)(iVar12 + 0x32f0) < 2) {
                  uVar10 = 0;
                  uVar35 = uVar30;
                }
                else {
                  uVar10 = *(uint *)((int)puVar24 + (uVar30 >> 3));
                  iVar25 = LZCOUNT((*(byte *)(iVar12 + 0x32f0) - 1) * 2 | 1);
                  uVar35 = (0x1f - iVar25) + uVar30;
                  uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                             (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar30 & 7)) >>
                           iVar25 + 1;
                  if (uVar22 <= uVar35) {
                    uVar35 = uVar22;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar35;
                }
                uVar26 = uVar35 >> 3;
                uVar6 = uVar35 & 7;
                *puVar32 = (uint)*(ushort *)(iVar12 + (uVar10 + 0x1948) * 2);
                *(undefined1 *)(param_1 + 0xaa0 + uVar17) =
                     *(undefined1 *)(uVar10 + iVar12 + 0x32d0);
                uVar10 = uVar35;
              }
              else {
                iVar25 = *(int *)(iVar12 + 0x40);
                uVar18 = iVar25 + uVar30;
                uVar10 = *(uint *)((int)puVar24 + (uVar30 >> 3));
                if (uVar22 <= uVar18) {
                  uVar18 = uVar22;
                }
                *(uint *)(iVar29 + 0xd4) = uVar18;
                uVar26 = uVar18 >> 3;
                *puVar32 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                             (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar30 & 7)) >>
                           (0x20U - iVar25 & 0xff);
                uVar6 = uVar18 & 7;
                uVar35 = uVar18;
                if ((int)uVar18 < (int)uVar22) {
                  uVar35 = uVar18 + 1;
                }
                uVar30 = (uint)*(byte *)((int)puVar24 + uVar26) << uVar6;
                uVar10 = uVar18;
                if ((int)uVar18 < (int)uVar22) {
                  uVar10 = uVar35;
                }
                *(uint *)(iVar29 + 0xd4) = uVar10;
                if ((int)uVar18 < (int)uVar22) {
                  uVar6 = uVar35 & 7;
                  uVar26 = uVar35 >> 3;
                }
                *(char *)(param_1 + 0xaa0 + uVar17) = (char)((uVar30 & 0xff) >> 7);
              }
              puVar11 = (uint *)(uVar26 + (int)puVar24);
              if ((int)uVar35 < (int)uVar22) {
                uVar10 = uVar10 + 1;
              }
              iVar25 = (uint)(byte)*puVar11 << uVar6;
              uVar30 = uVar35;
              if ((int)uVar35 < (int)uVar22) {
                uVar30 = uVar10;
              }
              if ((int)uVar35 < (int)uVar22) {
                uVar6 = uVar10 & 7;
                puVar11 = (uint *)((int)puVar24 + (uVar10 >> 3));
              }
              *(uint *)(iVar29 + 0xd4) = uVar30;
              if (iVar25 << 0x18 < 0) {
                uVar26 = *puVar11;
                uVar35 = uVar10 + 0x10;
                if (uVar22 <= uVar10 + 0x10) {
                  uVar35 = uVar22;
                }
                uVar10 = *(uint *)((int)puVar24 + (uVar35 >> 3));
                iVar25 = LZCOUNT((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                                  (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << uVar6 &
                                 0xffff0000 |
                                 ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                                   (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar35 & 7))
                                 >> 0x10 | 1);
                if (iVar25 < (int)-uVar30) {
                  uVar6 = 0;
                  uVar10 = 0;
                  puVar11 = puVar24;
                }
                else {
                  iVar31 = uVar22 - uVar30;
                  if (iVar25 < iVar31) {
                    iVar31 = iVar25;
                  }
                  uVar10 = uVar30 + iVar31;
                  uVar6 = uVar10 & 7;
                  puVar11 = (uint *)((int)puVar24 + (uVar10 >> 3));
                }
                uVar35 = iVar25 + 1;
                *(uint *)(iVar29 + 0xd4) = uVar10;
                if (uVar35 < 0x1a) {
                  uVar26 = *puVar11;
                  uVar30 = uVar35 + uVar10;
                  if (uVar22 <= uVar35 + uVar10) {
                    uVar30 = uVar22;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar30;
                  uVar10 = ((uVar26 << 0x18 | (uVar26 >> 8 & 0xff) << 0x10 |
                             (uVar26 >> 0x10 & 0xff) << 8 | uVar26 >> 0x18) << uVar6) >>
                           (0x20 - uVar35 & 0xff);
                }
                else {
                  uVar18 = *puVar11;
                  uVar26 = iVar25 - 0xf;
                  uVar35 = uVar10 + 0x10;
                  if (uVar22 <= uVar10 + 0x10) {
                    uVar35 = uVar22;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar35;
                  uVar10 = *(uint *)((int)puVar24 + (uVar35 >> 3));
                  uVar30 = uVar26 + uVar35;
                  if (uVar22 <= uVar26 + uVar35) {
                    uVar30 = uVar22;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar30;
                  uVar10 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                             (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar35 & 7)) >>
                           (0x20 - uVar26 & 0xff) |
                           (((uVar18 << 0x18 | (uVar18 >> 8 & 0xff) << 0x10 |
                              (uVar18 >> 0x10 & 0xff) << 8 | uVar18 >> 0x18) << uVar6) >> 0x10) <<
                           (uVar26 & 0xff);
                }
                iVar25 = uVar10 - 1;
                puVar11 = (uint *)((int)puVar24 + (uVar30 >> 3));
                if (uVar17 != 0 && uVar9 != uVar17) {
                  iVar25 = local_7c + iVar25;
                }
                uVar6 = uVar30 & 7;
                *puVar32 = *puVar32 +
                           ((*local_6c - (iVar25 << (uVar15 & 0xff))) - *(int *)(param_1 + 0x96c));
                uVar10 = uVar30;
                local_7c = iVar25;
              }
              uVar17 = uVar17 + 1;
              puVar32 = puVar32 + 1;
            } while ((int)uVar17 < (int)(uint)*(byte *)(param_1 + 0xac0));
            iVar12 = *(int *)(param_1 + 0xb4);
            goto LAB_001ba2bc;
          }
        }
        uVar30 = *(uint *)(iVar29 + 0xd4);
        puVar24 = *(uint **)(iVar29 + 0xcc);
        iVar12 = *(int *)(param_1 + 0xb4);
        uVar6 = uVar30 & 7;
        uVar22 = *(uint *)(iVar29 + 0xdc);
        puVar11 = (uint *)((int)puVar24 + (uVar30 >> 3));
        uVar10 = uVar30;
      }
LAB_001ba2bc:
      if (*(char *)(iVar12 + 0x3304) == '\0') {
        *(undefined1 *)(param_1 + 0xbc7) = 0;
      }
      else {
        if ((int)uVar30 < (int)uVar22) {
          uVar10 = uVar10 + 1;
        }
        uVar15 = (uint)(byte)*puVar11 << uVar6;
        if ((int)uVar30 < (int)uVar22) {
          puVar11 = (uint *)((int)puVar24 + (uVar10 >> 3));
          uVar6 = uVar10 & 7;
        }
        if ((int)uVar30 < (int)uVar22) {
          uVar30 = uVar10;
        }
        *(uint *)(iVar29 + 0xd4) = uVar30;
        *(char *)(param_1 + 0xbc7) = (char)((uVar15 & 0xff) >> 7);
      }
      if ((*(int *)(param_1 + 0xd9c) == 0) &&
         ((9 < *(uint *)(param_1 + 0xd98) ||
          (-1 < (int)((0x3d5U >> (*(uint *)(param_1 + 0xd98) & 0xff)) << 0x1f))))) {
        uVar9 = *(uint *)(param_1 + 0x968);
        uVar7 = *(undefined4 *)(param_1 + 0x16a4);
        piVar21 = *(int **)(param_1 + 0xb8);
LAB_001ba30e:
        *(undefined4 *)(param_1 + 0x16a8) = uVar7;
      }
      else {
        uVar9 = *(uint *)(param_1 + 0x968);
        piVar21 = *(int **)(param_1 + 0xb8);
      }
    }
    if (*(char *)(iVar12 + 0x328d) == '\0') {
      *(undefined2 *)(param_1 + 0xbd0) = 0;
      *(undefined1 *)(param_1 + 0xbd2) = 0;
    }
    else {
      uVar4 = (undefined1)(((uint)(byte)*puVar11 << uVar6 & 0xff) >> 7);
      if ((int)uVar30 < (int)uVar22) {
        uVar17 = uVar10 + 1;
        *(uint *)(iVar29 + 0xd4) = uVar17;
        *(undefined1 *)(param_1 + 0xbd0) = uVar4;
        uVar15 = uVar17 >> 3;
        uVar6 = uVar17 & 7;
        if ((int)uVar17 < (int)uVar22) {
          uVar10 = uVar10 + 2;
        }
        pbVar16 = (byte *)((int)puVar24 + uVar15);
        uVar30 = uVar17;
        if ((int)uVar17 < (int)uVar22) {
          uVar15 = uVar10 >> 3;
          uVar30 = uVar10;
        }
        uVar10 = uVar30;
        puVar11 = (uint *)((int)puVar24 + uVar15);
        uVar30 = uVar17;
        if ((int)uVar17 < (int)uVar22) {
          uVar30 = uVar10;
        }
        uVar15 = (uint)*pbVar16 << uVar6;
        if ((int)uVar17 < (int)uVar22) {
          uVar6 = uVar10 & 7;
        }
        uVar4 = (undefined1)((uVar15 & 0xff) >> 7);
      }
      else {
        *(uint *)(iVar29 + 0xd4) = uVar30;
        *(undefined1 *)(param_1 + 0xbd0) = uVar4;
        uVar4 = (undefined1)(((uint)(byte)*puVar11 << uVar6 & 0xff) >> 7);
      }
      *(uint *)(iVar29 + 0xd4) = uVar30;
      *(undefined1 *)(param_1 + 0xbd2) = uVar4;
      *(undefined1 *)(param_1 + 0xbd1) = uVar4;
    }
    *(undefined4 *)(param_1 + 0xbcc) = 0;
    *(undefined4 *)(param_1 + 0xbc8) = 0;
    if (uVar9 < 2) {
      uVar15 = piVar21[2];
      *(uint *)(param_1 + 0xbc8) = uVar15;
      if (uVar9 == 0) {
        *(int *)(param_1 + 0xbcc) = piVar21[3];
      }
      uVar9 = *puVar11;
      if ((int)uVar30 < (int)uVar22) {
        uVar30 = uVar10 + 1;
      }
      *(uint *)(iVar29 + 0xd4) = uVar30;
      if ((int)(((uint)(byte)uVar9 << uVar6) << 0x18) < 0) {
        iVar25 = FUN_001b6ad8(iVar20);
        uVar15 = iVar25 + 1;
        *(uint *)(param_1 + 0xbc8) = uVar15;
        if (*(int *)(param_1 + 0x968) != 0) goto LAB_001b943c;
        iVar25 = FUN_001b6ad8(iVar20);
        uVar15 = *(uint *)(param_1 + 0xbc8);
        uVar22 = iVar25 + 1;
        *(uint *)(param_1 + 0xbcc) = uVar22;
      }
      else {
LAB_001b943c:
        uVar22 = *(uint *)(param_1 + 0xbcc);
      }
      if ((0x10 < uVar15) || (0x10 < uVar22)) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"Too many refs: %d/%d.\n",uVar15,uVar22);
        return -0x41444e49;
      }
      *(undefined2 *)(param_1 + 0xbc4) = 0;
      iVar25 = FUN_001cda38(param_1);
      if (iVar25 == 0) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"Zero refs for a frame with P or B slices.\n");
        return -0x41444e49;
      }
      iVar12 = *(int *)(param_1 + 0xb8);
      bVar36 = *(char *)(iVar12 + 0x651) == '\0';
      if ((!bVar36 && iVar25 != 1) && (bVar36 || 0 < iVar25)) {
        uVar22 = *(uint *)(iVar29 + 0xd4);
        iVar31 = *(int *)(iVar29 + 0xcc);
        uVar9 = *(uint *)(iVar29 + 0xdc);
        bVar1 = *(byte *)(iVar31 + (uVar22 >> 3));
        uVar15 = uVar22;
        if ((int)uVar22 < (int)uVar9) {
          uVar15 = uVar22 + 1;
        }
        *(uint *)(iVar29 + 0xd4) = uVar15;
        uVar10 = uVar22;
        if ((int)uVar22 < (int)uVar9) {
          uVar10 = uVar15;
        }
        iVar13 = -((int)(((uint)bVar1 << (uVar22 & 7)) << 0x18) >> 0x1f);
        *(char *)(param_1 + 0xbc4) = (char)iVar13;
        if (iVar13 != 0) {
          if (*(int *)(param_1 + 0xbc8) != 0) {
            puVar24 = (uint *)(param_1 + 0xac0);
            puVar11 = puVar24 + *(int *)(param_1 + 0xbc8);
            iVar13 = LZCOUNT((iVar25 + -1) * 2 | 1);
            do {
              uVar30 = uVar15 + (0x1f - iVar13);
              uVar22 = uVar15 & 7;
              uVar10 = *(uint *)(iVar31 + (uVar15 >> 3));
              uVar15 = uVar30;
              if (uVar9 <= uVar30) {
                uVar15 = uVar9;
              }
              *(uint *)(iVar29 + 0xd4) = uVar15;
              puVar24 = puVar24 + 1;
              *puVar24 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                           (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << uVar22) >> iVar13 + 1;
              uVar10 = uVar15;
            } while (puVar11 != puVar24);
          }
        }
        iVar13 = *(int *)(param_1 + 0x968);
        if (iVar13 == 0) {
          uVar22 = uVar10 >> 3;
          uVar6 = uVar10 & 7;
          bVar1 = *(byte *)(iVar31 + uVar22);
          uVar30 = uVar15;
          if ((int)uVar15 < (int)uVar9) {
            uVar30 = uVar10 + 1;
            uVar22 = uVar30 >> 3;
            uVar10 = uVar30;
          }
          pbVar16 = (byte *)(iVar31 + uVar22);
          *(uint *)(iVar29 + 0xd4) = uVar30;
          iVar13 = -((int)(((uint)bVar1 << uVar6) << 0x18) >> 0x1f);
          if ((int)uVar15 < (int)uVar9) {
            uVar6 = uVar10 & 7;
          }
          *(char *)(param_1 + 0xbc5) = (char)iVar13;
          if (iVar13 != 0) {
            if (*(int *)(param_1 + 0xbcc) != 0) {
              puVar24 = (uint *)(param_1 + 0xb40);
              puVar11 = puVar24 + *(int *)(param_1 + 0xbcc);
              iVar25 = LZCOUNT((iVar25 + -1) * 2 | 1);
              do {
                uVar10 = uVar30 + (0x1f - iVar25);
                uVar15 = uVar30 & 7;
                uVar22 = *(uint *)(iVar31 + (uVar30 >> 3));
                uVar30 = uVar10;
                if (uVar9 <= uVar10) {
                  uVar30 = uVar9;
                }
                *(uint *)(iVar29 + 0xd4) = uVar30;
                puVar24 = puVar24 + 1;
                *puVar24 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 |
                             (uVar22 >> 0x10 & 0xff) << 8 | uVar22 >> 0x18) << uVar15) >> iVar25 + 1
                ;
              } while (puVar11 != puVar24);
              pbVar16 = (byte *)(iVar31 + (uVar30 >> 3));
              uVar6 = uVar30 & 7;
              uVar10 = uVar30;
            }
          }
          goto LAB_001b948c;
        }
      }
      else {
        iVar13 = *(int *)(param_1 + 0x968);
        if (iVar13 == 0) {
          uVar30 = *(uint *)(iVar29 + 0xd4);
          uVar9 = *(uint *)(iVar29 + 0xdc);
          uVar6 = uVar30 & 7;
          pbVar16 = (byte *)(*(int *)(iVar29 + 0xcc) + (uVar30 >> 3));
          uVar10 = uVar30;
LAB_001b948c:
          bVar1 = *pbVar16;
          iVar13 = 0;
          if ((int)uVar30 < (int)uVar9) {
            uVar30 = uVar10 + 1;
          }
          *(uint *)(iVar29 + 0xd4) = uVar30;
          *(char *)(param_1 + 0xbd3) = (char)(((uint)bVar1 << uVar6 & 0xff) >> 7);
        }
      }
      if (*(char *)(iVar12 + 5) == '\0') {
        *(undefined1 *)(param_1 + 0xbd4) = 0;
      }
      else {
        uVar15 = *(uint *)(iVar29 + 0xd4);
        uVar22 = uVar15 & 7;
        bVar1 = *(byte *)(*(int *)(iVar29 + 0xcc) + (uVar15 >> 3));
        if ((int)uVar15 < *(int *)(iVar29 + 0xdc)) {
          uVar15 = uVar15 + 1;
        }
        *(uint *)(iVar29 + 0xd4) = uVar15;
        *(char *)(param_1 + 0xbd4) = (char)(((uint)bVar1 << uVar22 & 0xff) >> 7);
      }
      uVar15 = 0;
      *(undefined4 *)(param_1 + 0xbd8) = 0;
      if (*(char *)(param_1 + 0xbc7) != '\0') {
        *(undefined1 *)(param_1 + 0xbd7) = 0;
        if (iVar13 == 0) {
          uVar22 = *(uint *)(iVar29 + 0xd4);
          uVar15 = uVar22 & 7;
          bVar1 = *(byte *)(*(int *)(iVar29 + 0xcc) + (uVar22 >> 3));
          if ((int)uVar22 < *(int *)(iVar29 + 0xdc)) {
            uVar22 = uVar22 + 1;
          }
          *(uint *)(iVar29 + 0xd4) = uVar22;
          uVar15 = ((uint)bVar1 << uVar15 & 0xff) >> 7 ^ 1;
          *(char *)(param_1 + 0xbd7) = (char)uVar15;
        }
        if (1 < *(uint *)(param_1 + (uVar15 + 0x9a) * 4 + 0x960)) {
          uVar15 = FUN_001b6ad8(iVar20);
          uVar22 = *(uint *)(param_1 + (uint)*(byte *)(param_1 + 0xbd7) * 4 + 0xbc8);
          *(uint *)(param_1 + 0xbd8) = uVar15;
          if (uVar22 <= uVar15) {
            av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid collocated_ref_idx: %d.\n",uVar15);
            return -0x41444e49;
          }
          iVar12 = *(int *)(param_1 + 0xb8);
        }
      }
      if (((*(char *)(iVar12 + 0x25) != '\0') && (*(int *)(param_1 + 0x968) == 1)) ||
         ((*(char *)(iVar12 + 0x26) != '\0' && (*(int *)(param_1 + 0x968) == 0)))) {
        uVar4 = FUN_001b6ad8(iVar20);
        *(undefined1 *)(param_1 + 0xc09) = uVar4;
        local_6c = *(int **)(*(int *)(param_1 + 0xb4) + 4);
        if (local_6c == (int *)0x0) {
          uVar15 = *(uint *)(param_1 + 0xbc8);
          local_6c = (int *)0x0;
          if (uVar15 != 0) goto LAB_001b9c5c;
LAB_001bb0e4:
          local_6c = (int *)0x0;
        }
        else {
          iVar25 = FUN_001b4d04(iVar20);
          uVar15 = *(uint *)(param_1 + 0xbc8);
          iVar25 = (uint)*(byte *)(param_1 + 0xc09) + iVar25;
          uVar7 = UnsignedSaturate(iVar25,3);
          UnsignedDoesSaturate(iVar25,3);
          *(short *)(param_1 + 0xc0a) = (short)uVar7;
          local_6c = *(int **)(*(int *)(param_1 + 0xb4) + 4);
          if (uVar15 == 0) {
            if (local_6c == (int *)0x0) goto LAB_001bb0e4;
          }
          else {
LAB_001b9c5c:
            pcVar27 = (char *)((int)&local_6c + 3);
            puVar19 = (undefined2 *)(param_1 + 0xccc);
            iVar25 = *(int *)(iVar29 + 0xcc);
            puVar34 = puVar19 + uVar15;
            uVar9 = *(uint *)(iVar29 + 0xdc);
            uVar22 = *(uint *)(iVar29 + 0xd4);
            pcVar33 = pcVar27;
            do {
              uVar10 = uVar22 & 7;
              bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
              if ((int)uVar22 < (int)uVar9) {
                uVar22 = uVar22 + 1;
              }
              *(uint *)(iVar29 + 0xd4) = uVar22;
              iVar12 = -((int)(((uint)bVar1 << uVar10) << 0x18) >> 0x1f);
              pcVar33 = pcVar33 + 1;
              *pcVar33 = (char)iVar12;
              if (iVar12 == 0) {
                sVar2 = *(sbyte *)(param_1 + 0xc09);
                *puVar19 = 0;
                puVar19[-0x60] = (short)(1 << sVar2);
              }
              puVar19 = puVar19 + 1;
            } while (puVar34 != puVar19);
            if (local_6c == (int *)0x0) {
              memset(local_58,0,uVar15);
            }
            else {
              uVar30 = uVar22 >> 3;
              uVar10 = uVar22 & 7;
              if ((int)uVar22 < (int)uVar9) {
                uVar22 = uVar22 + 1;
              }
              bVar1 = *(byte *)(iVar25 + uVar30);
              *(uint *)(iVar29 + 0xd4) = uVar22;
              local_58[0] = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
              if (1 < uVar15) {
                uVar30 = uVar22 >> 3;
                uVar10 = uVar22 & 7;
                if ((int)uVar22 < (int)uVar9) {
                  uVar22 = uVar22 + 1;
                }
                bVar1 = *(byte *)(iVar25 + uVar30);
                *(uint *)(iVar29 + 0xd4) = uVar22;
                local_58[1] = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
                if (uVar15 != 2) {
                  uVar30 = uVar22 >> 3;
                  uVar10 = uVar22 & 7;
                  if ((int)uVar22 < (int)uVar9) {
                    uVar22 = uVar22 + 1;
                  }
                  bVar1 = *(byte *)(iVar25 + uVar30);
                  *(uint *)(iVar29 + 0xd4) = uVar22;
                  local_58[2] = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
                  if (uVar15 != 3) {
                    uVar30 = uVar22 >> 3;
                    uVar10 = uVar22 & 7;
                    if ((int)uVar22 < (int)uVar9) {
                      uVar22 = uVar22 + 1;
                    }
                    bVar1 = *(byte *)(iVar25 + uVar30);
                    *(uint *)(iVar29 + 0xd4) = uVar22;
                    local_58[3] = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
                    if (uVar15 != 4) {
                      uVar30 = uVar22 >> 3;
                      uVar10 = uVar22 & 7;
                      if ((int)uVar22 < (int)uVar9) {
                        uVar22 = uVar22 + 1;
                      }
                      bVar1 = *(byte *)(iVar25 + uVar30);
                      *(uint *)(iVar29 + 0xd4) = uVar22;
                      local_54 = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
                      if (uVar15 != 5) {
                        uVar30 = uVar22 >> 3;
                        uVar10 = uVar22 & 7;
                        if ((int)uVar22 < (int)uVar9) {
                          uVar22 = uVar22 + 1;
                        }
                        bVar1 = *(byte *)(iVar25 + uVar30);
                        *(uint *)(iVar29 + 0xd4) = uVar22;
                        local_53 = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
                        if (uVar15 != 6) {
                          uVar30 = uVar22 >> 3;
                          uVar10 = uVar22 & 7;
                          if ((int)uVar22 < (int)uVar9) {
                            uVar22 = uVar22 + 1;
                          }
                          bVar1 = *(byte *)(iVar25 + uVar30);
                          *(uint *)(iVar29 + 0xd4) = uVar22;
                          local_52 = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
                          if (uVar15 != 7) {
                            uVar30 = uVar22 >> 3;
                            uVar10 = uVar22 & 7;
                            if ((int)uVar22 < (int)uVar9) {
                              uVar22 = uVar22 + 1;
                            }
                            bVar1 = *(byte *)(iVar25 + uVar30);
                            *(uint *)(iVar29 + 0xd4) = uVar22;
                            local_51 = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
                            if (uVar15 != 8) {
                              uVar30 = uVar22 >> 3;
                              uVar10 = uVar22 & 7;
                              if ((int)uVar22 < (int)uVar9) {
                                uVar22 = uVar22 + 1;
                              }
                              bVar1 = *(byte *)(iVar25 + uVar30);
                              *(uint *)(iVar29 + 0xd4) = uVar22;
                              local_50 = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
                              if (uVar15 != 9) {
                                uVar30 = uVar22 >> 3;
                                uVar10 = uVar22 & 7;
                                if ((int)uVar22 < (int)uVar9) {
                                  uVar22 = uVar22 + 1;
                                }
                                bVar1 = *(byte *)(iVar25 + uVar30);
                                *(uint *)(iVar29 + 0xd4) = uVar22;
                                local_4f = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
                                if (uVar15 != 10) {
                                  uVar30 = uVar22 >> 3;
                                  uVar10 = uVar22 & 7;
                                  if ((int)uVar22 < (int)uVar9) {
                                    uVar22 = uVar22 + 1;
                                  }
                                  bVar1 = *(byte *)(iVar25 + uVar30);
                                  *(uint *)(iVar29 + 0xd4) = uVar22;
                                  local_4e = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
                                  if (uVar15 != 0xb) {
                                    uVar30 = uVar22 >> 3;
                                    uVar10 = uVar22 & 7;
                                    if ((int)uVar22 < (int)uVar9) {
                                      uVar22 = uVar22 + 1;
                                    }
                                    bVar1 = *(byte *)(iVar25 + uVar30);
                                    *(uint *)(iVar29 + 0xd4) = uVar22;
                                    local_4d = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
                                    if (uVar15 != 0xc) {
                                      uVar30 = uVar22 >> 3;
                                      uVar10 = uVar22 & 7;
                                      if ((int)uVar22 < (int)uVar9) {
                                        uVar22 = uVar22 + 1;
                                      }
                                      bVar1 = *(byte *)(iVar25 + uVar30);
                                      *(uint *)(iVar29 + 0xd4) = uVar22;
                                      local_4c = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
                                      if (uVar15 != 0xd) {
                                        uVar30 = uVar22 >> 3;
                                        uVar10 = uVar22 & 7;
                                        if ((int)uVar22 < (int)uVar9) {
                                          uVar22 = uVar22 + 1;
                                        }
                                        bVar1 = *(byte *)(iVar25 + uVar30);
                                        *(uint *)(iVar29 + 0xd4) = uVar22;
                                        local_4b = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
                                        if (uVar15 != 0xe) {
                                          uVar30 = uVar22 >> 3;
                                          uVar10 = uVar22 & 7;
                                          if ((int)uVar22 < (int)uVar9) {
                                            uVar22 = uVar22 + 1;
                                          }
                                          bVar1 = *(byte *)(iVar25 + uVar30);
                                          *(uint *)(iVar29 + 0xd4) = uVar22;
                                          local_4a = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
                                          if (uVar15 != 0xf) {
                                            uVar10 = uVar22 & 7;
                                            bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
                                            if ((int)uVar22 < (int)uVar9) {
                                              uVar22 = uVar22 + 1;
                                            }
                                            *(uint *)(iVar29 + 0xd4) = uVar22;
                                            local_49 = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            uVar22 = (uint)*(short *)(param_1 + 0xc0a);
            puVar23 = &uStack_59;
            local_8c = (short *)(param_1 + 0xc0c);
            sVar5 = (short)(1 << (uVar22 & 0xff));
            iVar12 = param_1;
            do {
              pcVar27 = pcVar27 + 1;
              if (*pcVar27 == '\0') {
                if (puVar23[1] != '\0') goto LAB_001ba76c;
LAB_001ba6b4:
                *(short *)(iVar12 + 0xc2c) = sVar5;
                *(undefined2 *)(iVar12 + 0xcec) = 0;
                *(short *)(iVar12 + 0xc2e) = sVar5;
                *(undefined2 *)(iVar12 + 0xcee) = 0;
              }
              else {
                uVar10 = *(uint *)(iVar29 + 0xd4);
                uVar30 = *(uint *)(iVar25 + (uVar10 >> 3));
                uVar30 = (uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                          (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << (uVar10 & 7);
                if (uVar30 < 0x8000000) {
                  uVar10 = uVar10 + LZCOUNT(uVar30 | 1);
                  uVar30 = 0x1f - LZCOUNT(uVar30 | 1);
                  if (uVar9 <= uVar10) {
                    uVar10 = uVar9;
                  }
                  uVar6 = (0x20 - uVar30) + uVar10;
                  uVar17 = *(uint *)(iVar25 + (uVar10 >> 3));
                  if (uVar9 <= uVar6) {
                    uVar6 = uVar9;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar6;
                  uVar10 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                             (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) << (uVar10 & 7)) >>
                           (uVar30 & 0xff);
                  sVar14 = (short)(uVar10 >> 1);
                  if ((int)(uVar10 << 0x1f) < 0) {
                    sVar14 = -sVar14;
                  }
                }
                else {
                  uVar6 = uVar10 + (byte)(&DAT_0043feb8)[uVar30 >> 0x17];
                  if (uVar9 <= uVar10 + (byte)(&DAT_0043feb8)[uVar30 >> 0x17]) {
                    uVar6 = uVar9;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar6;
                  sVar14 = (short)(char)(&DAT_0043fab8)[uVar30 >> 0x17];
                }
                *local_8c = sVar14 + (short)(1 << *(sbyte *)(param_1 + 0xc09));
                uVar10 = *(uint *)(iVar25 + (uVar6 >> 3));
                uVar10 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                          (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar6 & 7);
                if (uVar10 < 0x8000000) {
                  uVar6 = uVar6 + LZCOUNT(uVar10 | 1);
                  uVar10 = 0x1f - LZCOUNT(uVar10 | 1);
                  if (uVar9 <= uVar6) {
                    uVar6 = uVar9;
                  }
                  uVar30 = (0x20 - uVar10) + uVar6;
                  uVar17 = *(uint *)(iVar25 + (uVar6 >> 3));
                  if (uVar9 <= uVar30) {
                    uVar30 = uVar9;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar30;
                  uVar10 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                             (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) << (uVar6 & 7)) >>
                           (uVar10 & 0xff);
                  sVar14 = (short)(uVar10 >> 1);
                  if ((int)(uVar10 << 0x1f) < 0) {
                    sVar14 = -sVar14;
                  }
                }
                else {
                  uVar30 = (byte)(&DAT_0043feb8)[uVar10 >> 0x17] + uVar6;
                  if (uVar9 <= (byte)(&DAT_0043feb8)[uVar10 >> 0x17] + uVar6) {
                    uVar30 = uVar9;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar30;
                  sVar14 = (short)(char)(&DAT_0043fab8)[uVar10 >> 0x17];
                }
                local_8c[0x60] = sVar14;
                if (puVar23[1] == '\0') goto LAB_001ba6b4;
LAB_001ba76c:
                uVar10 = *(uint *)(iVar29 + 0xd4);
                uVar30 = *(uint *)(iVar25 + (uVar10 >> 3));
                uVar30 = (uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                          (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << (uVar10 & 7);
                if (uVar30 < 0x8000000) {
                  uVar10 = LZCOUNT(uVar30 | 1) + uVar10;
                  uVar30 = 0x1f - LZCOUNT(uVar30 | 1);
                  if (uVar9 <= uVar10) {
                    uVar10 = uVar9;
                  }
                  uVar6 = (0x20 - uVar30) + uVar10;
                  uVar17 = *(uint *)(iVar25 + (uVar10 >> 3));
                  if (uVar9 <= uVar6) {
                    uVar6 = uVar9;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar6;
                  uVar10 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                             (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) << (uVar10 & 7)) >>
                           (uVar30 & 0xff);
                  sVar14 = (short)(uVar10 >> 1);
                  if ((uVar10 & 1) != 0) {
                    sVar14 = -sVar14;
                  }
                }
                else {
                  uVar6 = uVar10 + (byte)(&DAT_0043feb8)[uVar30 >> 0x17];
                  if (uVar9 <= uVar10 + (byte)(&DAT_0043feb8)[uVar30 >> 0x17]) {
                    uVar6 = uVar9;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar6;
                  sVar14 = (short)(char)(&DAT_0043fab8)[uVar30 >> 0x17];
                }
                uVar10 = *(uint *)(iVar25 + (uVar6 >> 3));
                uVar10 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                          (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar6 & 7);
                if (uVar10 < 0x8000000) {
                  uVar6 = uVar6 + LZCOUNT(uVar10 | 1);
                  uVar10 = 0x1f - LZCOUNT(uVar10 | 1);
                  if (uVar9 <= uVar6) {
                    uVar6 = uVar9;
                  }
                  uVar30 = (0x20 - uVar10) + uVar6;
                  uVar17 = *(uint *)(iVar25 + (uVar6 >> 3));
                  if (uVar9 <= uVar30) {
                    uVar30 = uVar9;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar30;
                  uVar6 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                            (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) << (uVar6 & 7)) >>
                          (uVar10 & 0xff);
                  uVar10 = uVar6 >> 1;
                  if ((uVar6 & 1) != 0) {
                    uVar10 = -uVar10;
                  }
                }
                else {
                  uVar30 = uVar6 + (byte)(&DAT_0043feb8)[uVar10 >> 0x17];
                  if (uVar9 <= uVar6 + (byte)(&DAT_0043feb8)[uVar10 >> 0x17]) {
                    uVar30 = uVar9;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar30;
                  uVar10 = (uint)(char)(&DAT_0043fab8)[uVar10 >> 0x17];
                }
                *(short *)(iVar12 + 0xc2c) = sVar5 + sVar14;
                iVar31 = (uVar10 - (((int)(short)(sVar5 + sVar14) << 7) >> (uVar22 & 0xff))) + 0x80;
                if (0x7e < iVar31) {
                  iVar31 = 0x7f;
                }
                if (iVar31 < -0x80) {
                  iVar31 = -0x80;
                }
                *(short *)(iVar12 + 0xcec) = (short)iVar31;
                uVar10 = *(uint *)(iVar25 + (uVar30 >> 3));
                uVar10 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                          (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar30 & 7);
                if (uVar10 < 0x8000000) {
                  uVar30 = LZCOUNT(uVar10 | 1) + uVar30;
                  uVar10 = 0x1f - LZCOUNT(uVar10 | 1);
                  if (uVar9 <= uVar30) {
                    uVar30 = uVar9;
                  }
                  uVar6 = (0x20 - uVar10) + uVar30;
                  uVar17 = *(uint *)(iVar25 + (uVar30 >> 3));
                  if (uVar9 <= uVar6) {
                    uVar6 = uVar9;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar6;
                  uVar10 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                             (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) << (uVar30 & 7)) >>
                           (uVar10 & 0xff);
                  sVar14 = (short)(uVar10 >> 1);
                  if ((uVar10 & 1) != 0) {
                    sVar14 = -sVar14;
                  }
                }
                else {
                  uVar6 = uVar30 + (byte)(&DAT_0043feb8)[uVar10 >> 0x17];
                  if (uVar9 <= uVar30 + (byte)(&DAT_0043feb8)[uVar10 >> 0x17]) {
                    uVar6 = uVar9;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar6;
                  sVar14 = (short)(char)(&DAT_0043fab8)[uVar10 >> 0x17];
                }
                uVar10 = *(uint *)(iVar25 + (uVar6 >> 3));
                uVar10 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                          (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << (uVar6 & 7);
                if (uVar10 < 0x8000000) {
                  uVar6 = LZCOUNT(uVar10 | 1) + uVar6;
                  uVar10 = 0x1f - LZCOUNT(uVar10 | 1);
                  if (uVar9 <= uVar6) {
                    uVar6 = uVar9;
                  }
                  uVar30 = (0x20 - uVar10) + uVar6;
                  uVar17 = *(uint *)(iVar25 + (uVar6 >> 3));
                  if (uVar9 <= uVar30) {
                    uVar30 = uVar9;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar30;
                  uVar30 = ((uVar17 << 0x18 | (uVar17 >> 8 & 0xff) << 0x10 |
                             (uVar17 >> 0x10 & 0xff) << 8 | uVar17 >> 0x18) << (uVar6 & 7)) >>
                           (uVar10 & 0xff);
                  uVar10 = uVar30 >> 1;
                  if ((uVar30 & 1) != 0) {
                    uVar10 = -uVar10;
                  }
                }
                else {
                  uVar30 = (byte)(&DAT_0043feb8)[uVar10 >> 0x17] + uVar6;
                  if (uVar9 <= (byte)(&DAT_0043feb8)[uVar10 >> 0x17] + uVar6) {
                    uVar30 = uVar9;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar30;
                  uVar10 = (uint)(char)(&DAT_0043fab8)[uVar10 >> 0x17];
                }
                *(short *)(iVar12 + 0xc2e) = sVar14 + sVar5;
                iVar31 = (uVar10 - (((int)(short)(sVar14 + sVar5) << 7) >> (uVar22 & 0xff))) + 0x80;
                if (0x7e < iVar31) {
                  iVar31 = 0x7f;
                }
                if (iVar31 < -0x80) {
                  iVar31 = -0x80;
                }
                *(short *)(iVar12 + 0xcee) = (short)iVar31;
              }
              puVar23 = puVar23 + 1;
              iVar12 = iVar12 + 4;
              local_8c = local_8c + 1;
            } while (param_1 + uVar15 * 4 != iVar12);
          }
        }
        if ((*(int *)(param_1 + 0x968) == 0) && (uVar15 = *(uint *)(param_1 + 0xbcc), uVar15 != 0))
        {
          puVar19 = (undefined2 *)(param_1 + 0xd2c);
          iVar25 = *(int *)(iVar29 + 0xcc);
          puVar34 = puVar19 + uVar15;
          iVar12 = *(int *)(iVar29 + 0xdc);
          uVar22 = *(uint *)(iVar29 + 0xd4);
          puVar23 = &local_49;
          do {
            uVar9 = uVar22 & 7;
            bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
            if ((int)uVar22 < iVar12) {
              uVar22 = uVar22 + 1;
            }
            *(uint *)(iVar29 + 0xd4) = uVar22;
            iVar31 = -((int)(((uint)bVar1 << uVar9) << 0x18) >> 0x1f);
            puVar23 = puVar23 + 1;
            *puVar23 = (char)iVar31;
            if (iVar31 == 0) {
              sVar2 = *(sbyte *)(param_1 + 0xc09);
              *puVar19 = 0;
              puVar19[-0x40] = (short)(1 << sVar2);
            }
            puVar19 = puVar19 + 1;
          } while (puVar34 != puVar19);
          if (local_6c == (int *)0x0) {
            memset(local_38,0,uVar15);
          }
          else {
            uVar9 = uVar22 & 7;
            bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
            if ((int)uVar22 < iVar12) {
              uVar22 = uVar22 + 1;
            }
            *(uint *)(iVar29 + 0xd4) = uVar22;
            local_38[0] = (char)(((uint)bVar1 << uVar9 & 0xff) >> 7);
            if (1 < uVar15) {
              uVar9 = uVar22 & 7;
              bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
              if ((int)uVar22 < iVar12) {
                uVar22 = uVar22 + 1;
              }
              *(uint *)(iVar29 + 0xd4) = uVar22;
              local_38[1] = (char)(((uint)bVar1 << uVar9 & 0xff) >> 7);
              if (uVar15 != 2) {
                uVar9 = uVar22 & 7;
                bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
                if ((int)uVar22 < iVar12) {
                  uVar22 = uVar22 + 1;
                }
                *(uint *)(iVar29 + 0xd4) = uVar22;
                local_38[2] = (char)(((uint)bVar1 << uVar9 & 0xff) >> 7);
                if (uVar15 != 3) {
                  uVar9 = uVar22 & 7;
                  bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
                  if ((int)uVar22 < iVar12) {
                    uVar22 = uVar22 + 1;
                  }
                  *(uint *)(iVar29 + 0xd4) = uVar22;
                  local_38[3] = (char)(((uint)bVar1 << uVar9 & 0xff) >> 7);
                  if (uVar15 != 4) {
                    uVar9 = uVar22 & 7;
                    bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
                    if ((int)uVar22 < iVar12) {
                      uVar22 = uVar22 + 1;
                    }
                    *(uint *)(iVar29 + 0xd4) = uVar22;
                    local_34 = (undefined1)(((uint)bVar1 << uVar9 & 0xff) >> 7);
                    if (uVar15 != 5) {
                      uVar9 = uVar22 & 7;
                      bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
                      if ((int)uVar22 < iVar12) {
                        uVar22 = uVar22 + 1;
                      }
                      *(uint *)(iVar29 + 0xd4) = uVar22;
                      local_33 = (undefined1)(((uint)bVar1 << uVar9 & 0xff) >> 7);
                      if (uVar15 != 6) {
                        uVar9 = uVar22 & 7;
                        bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
                        if ((int)uVar22 < iVar12) {
                          uVar22 = uVar22 + 1;
                        }
                        *(uint *)(iVar29 + 0xd4) = uVar22;
                        local_32 = (undefined1)(((uint)bVar1 << uVar9 & 0xff) >> 7);
                        if (uVar15 != 7) {
                          uVar9 = uVar22 & 7;
                          bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
                          if ((int)uVar22 < iVar12) {
                            uVar22 = uVar22 + 1;
                          }
                          *(uint *)(iVar29 + 0xd4) = uVar22;
                          local_31 = (undefined1)(((uint)bVar1 << uVar9 & 0xff) >> 7);
                          if (uVar15 != 8) {
                            uVar9 = uVar22 & 7;
                            bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
                            if ((int)uVar22 < iVar12) {
                              uVar22 = uVar22 + 1;
                            }
                            *(uint *)(iVar29 + 0xd4) = uVar22;
                            local_30 = (undefined1)(((uint)bVar1 << uVar9 & 0xff) >> 7);
                            if (uVar15 != 9) {
                              uVar9 = uVar22 & 7;
                              bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
                              if ((int)uVar22 < iVar12) {
                                uVar22 = uVar22 + 1;
                              }
                              *(uint *)(iVar29 + 0xd4) = uVar22;
                              local_2f = (undefined1)(((uint)bVar1 << uVar9 & 0xff) >> 7);
                              if (uVar15 != 10) {
                                uVar9 = uVar22 & 7;
                                bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
                                if ((int)uVar22 < iVar12) {
                                  uVar22 = uVar22 + 1;
                                }
                                *(uint *)(iVar29 + 0xd4) = uVar22;
                                local_2e = (undefined1)(((uint)bVar1 << uVar9 & 0xff) >> 7);
                                if (uVar15 != 0xb) {
                                  uVar9 = uVar22 & 7;
                                  bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
                                  if ((int)uVar22 < iVar12) {
                                    uVar22 = uVar22 + 1;
                                  }
                                  *(uint *)(iVar29 + 0xd4) = uVar22;
                                  local_2d = (undefined1)(((uint)bVar1 << uVar9 & 0xff) >> 7);
                                  if (uVar15 != 0xc) {
                                    uVar9 = uVar22 & 7;
                                    bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
                                    if ((int)uVar22 < iVar12) {
                                      uVar22 = uVar22 + 1;
                                    }
                                    *(uint *)(iVar29 + 0xd4) = uVar22;
                                    local_2c = (undefined1)(((uint)bVar1 << uVar9 & 0xff) >> 7);
                                    if (uVar15 != 0xd) {
                                      uVar9 = uVar22 & 7;
                                      bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
                                      if ((int)uVar22 < iVar12) {
                                        uVar22 = uVar22 + 1;
                                      }
                                      *(uint *)(iVar29 + 0xd4) = uVar22;
                                      local_2b = (undefined1)(((uint)bVar1 << uVar9 & 0xff) >> 7);
                                      if (uVar15 != 0xe) {
                                        uVar9 = uVar22 & 7;
                                        bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
                                        if ((int)uVar22 < iVar12) {
                                          uVar22 = uVar22 + 1;
                                        }
                                        *(uint *)(iVar29 + 0xd4) = uVar22;
                                        local_2a = (undefined1)(((uint)bVar1 << uVar9 & 0xff) >> 7);
                                        if (uVar15 != 0xf) {
                                          uVar9 = uVar22 & 7;
                                          bVar1 = *(byte *)(iVar25 + (uVar22 >> 3));
                                          if ((int)uVar22 < iVar12) {
                                            uVar22 = uVar22 + 1;
                                          }
                                          *(uint *)(iVar29 + 0xd4) = uVar22;
                                          local_29 = (undefined1)
                                                     (((uint)bVar1 << uVar9 & 0xff) >> 7);
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          psVar28 = (short *)(param_1 + 0xcac);
          uVar22 = 0;
          iVar25 = param_1;
          do {
            if (local_48[uVar22] != '\0') {
              sVar5 = FUN_001b4d04(iVar20);
              *psVar28 = (short)(1 << *(sbyte *)(param_1 + 0xc09)) + sVar5;
              sVar5 = FUN_001b4d04(iVar20);
              uVar15 = *(uint *)(param_1 + 0xbcc);
              psVar28[0x40] = sVar5;
            }
            if (local_38[uVar22] == '\0') {
              sVar5 = *(short *)(param_1 + 0xc0a);
              *(undefined2 *)(iVar25 + 0xd4c) = 0;
              *(undefined2 *)(iVar25 + 0xd4e) = 0;
              uVar3 = (undefined2)(1 << ((int)sVar5 & 0xffU));
              *(undefined2 *)(iVar25 + 0xc6c) = uVar3;
              *(undefined2 *)(iVar25 + 0xc6e) = uVar3;
            }
            else {
              uVar30 = (uint)*(short *)(param_1 + 0xc0a);
              uVar10 = *(uint *)(iVar29 + 0xd4);
              iVar12 = *(int *)(iVar29 + 0xcc);
              uVar9 = *(uint *)(iVar29 + 0xdc);
              uVar6 = *(uint *)(iVar12 + (uVar10 >> 3));
              uVar6 = (uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                      uVar6 >> 0x18) << (uVar10 & 7);
              if (uVar6 < 0x8000000) {
                uVar10 = uVar10 + LZCOUNT(uVar6 | 1);
                uVar6 = 0x1f - LZCOUNT(uVar6 | 1);
                if (uVar9 <= uVar10) {
                  uVar10 = uVar9;
                }
                uVar17 = (0x20 - uVar6) + uVar10;
                uVar35 = *(uint *)(iVar12 + (uVar10 >> 3));
                if (uVar9 <= uVar17) {
                  uVar17 = uVar9;
                }
                *(uint *)(iVar29 + 0xd4) = uVar17;
                uVar10 = ((uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 |
                           (uVar35 >> 0x10 & 0xff) << 8 | uVar35 >> 0x18) << (uVar10 & 7)) >>
                         (uVar6 & 0xff);
                if ((uVar10 & 1) == 0) {
                  sVar5 = (short)(uVar10 >> 1);
                }
                else {
                  sVar5 = -(short)(uVar10 >> 1);
                }
              }
              else {
                uVar17 = uVar10 + (byte)(&DAT_0043feb8)[uVar6 >> 0x17];
                if (uVar9 <= uVar10 + (byte)(&DAT_0043feb8)[uVar6 >> 0x17]) {
                  uVar17 = uVar9;
                }
                *(uint *)(iVar29 + 0xd4) = uVar17;
                sVar5 = (short)(char)(&DAT_0043fab8)[uVar6 >> 0x17];
              }
              uVar10 = *(uint *)(iVar12 + (uVar17 >> 3));
              uVar10 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8
                       | uVar10 >> 0x18) << (uVar17 & 7);
              if (uVar10 < 0x8000000) {
                uVar17 = uVar17 + LZCOUNT(uVar10 | 1);
                uVar10 = 0x1f - LZCOUNT(uVar10 | 1);
                if (uVar9 <= uVar17) {
                  uVar17 = uVar9;
                }
                uVar6 = (0x20 - uVar10) + uVar17;
                uVar35 = *(uint *)(iVar12 + (uVar17 >> 3));
                if (uVar9 <= uVar6) {
                  uVar6 = uVar9;
                }
                *(uint *)(iVar29 + 0xd4) = uVar6;
                uVar17 = ((uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 |
                           (uVar35 >> 0x10 & 0xff) << 8 | uVar35 >> 0x18) << (uVar17 & 7)) >>
                         (uVar10 & 0xff);
                uVar10 = uVar17 >> 1;
                if ((uVar17 & 1) != 0) {
                  uVar10 = -uVar10;
                }
              }
              else {
                uVar6 = uVar17 + (byte)(&DAT_0043feb8)[uVar10 >> 0x17];
                if (uVar9 <= uVar17 + (byte)(&DAT_0043feb8)[uVar10 >> 0x17]) {
                  uVar6 = uVar9;
                }
                *(uint *)(iVar29 + 0xd4) = uVar6;
                uVar10 = (uint)(char)(&DAT_0043fab8)[uVar10 >> 0x17];
              }
              sVar14 = (short)(1 << (uVar30 & 0xff));
              sVar5 = sVar14 + sVar5;
              *(short *)(iVar25 + 0xc6c) = sVar5;
              iVar31 = (uVar10 - (((int)sVar5 << 7) >> (uVar30 & 0xff))) + 0x80;
              if (0x7e < iVar31) {
                iVar31 = 0x7f;
              }
              if (iVar31 < -0x80) {
                iVar31 = -0x80;
              }
              *(short *)(iVar25 + 0xd4c) = (short)iVar31;
              uVar10 = *(uint *)(iVar12 + (uVar6 >> 3));
              uVar10 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8
                       | uVar10 >> 0x18) << (uVar6 & 7);
              if (uVar10 < 0x8000000) {
                uVar6 = uVar6 + LZCOUNT(uVar10 | 1);
                uVar10 = 0x1f - LZCOUNT(uVar10 | 1);
                if (uVar9 <= uVar6) {
                  uVar6 = uVar9;
                }
                uVar17 = (0x20 - uVar10) + uVar6;
                uVar35 = *(uint *)(iVar12 + (uVar6 >> 3));
                if (uVar9 <= uVar17) {
                  uVar17 = uVar9;
                }
                *(uint *)(iVar29 + 0xd4) = uVar17;
                uVar10 = ((uVar35 << 0x18 | (uVar35 >> 8 & 0xff) << 0x10 |
                           (uVar35 >> 0x10 & 0xff) << 8 | uVar35 >> 0x18) << (uVar6 & 7)) >>
                         (uVar10 & 0xff);
                sVar5 = (short)(uVar10 >> 1);
                if ((uVar10 & 1) != 0) {
                  sVar5 = -sVar5;
                }
              }
              else {
                uVar17 = uVar6 + (byte)(&DAT_0043feb8)[uVar10 >> 0x17];
                if (uVar9 <= uVar6 + (byte)(&DAT_0043feb8)[uVar10 >> 0x17]) {
                  uVar17 = uVar9;
                }
                *(uint *)(iVar29 + 0xd4) = uVar17;
                sVar5 = (short)(char)(&DAT_0043fab8)[uVar10 >> 0x17];
              }
              uVar10 = *(uint *)(iVar12 + (uVar17 >> 3));
              uVar10 = (uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8
                       | uVar10 >> 0x18) << (uVar17 & 7);
              if (uVar10 < 0x8000000) {
                uVar17 = uVar17 + LZCOUNT(uVar10 | 1);
                uVar10 = 0x1f - LZCOUNT(uVar10 | 1);
                if (uVar9 <= uVar17) {
                  uVar17 = uVar9;
                }
                uVar35 = (0x20 - uVar10) + uVar17;
                uVar6 = *(uint *)(iVar12 + (uVar17 >> 3));
                if (uVar35 <= uVar9) {
                  uVar9 = uVar35;
                }
                *(uint *)(iVar29 + 0xd4) = uVar9;
                uVar10 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8
                          | uVar6 >> 0x18) << (uVar17 & 7)) >> (uVar10 & 0xff);
                uVar9 = uVar10 >> 1;
                if ((uVar10 & 1) != 0) {
                  uVar9 = -uVar9;
                }
              }
              else {
                uVar6 = (byte)(&DAT_0043feb8)[uVar10 >> 0x17] + uVar17;
                if (uVar9 <= (byte)(&DAT_0043feb8)[uVar10 >> 0x17] + uVar17) {
                  uVar6 = uVar9;
                }
                *(uint *)(iVar29 + 0xd4) = uVar6;
                uVar9 = (uint)(char)(&DAT_0043fab8)[uVar10 >> 0x17];
              }
              sVar14 = sVar14 + sVar5;
              *(short *)(iVar25 + 0xc6e) = sVar14;
              iVar12 = (uVar9 - (((int)sVar14 << 7) >> (uVar30 & 0xff))) + 0x80;
              if (0x7e < iVar12) {
                iVar12 = 0x7f;
              }
              if (iVar12 < -0x80) {
                iVar12 = -0x80;
              }
              *(short *)(iVar25 + 0xd4e) = (short)iVar12;
            }
            uVar22 = uVar22 + 1;
            iVar25 = iVar25 + 4;
            psVar28 = psVar28 + 1;
          } while (uVar22 < uVar15);
        }
      }
      uVar9 = *(uint *)(iVar29 + 0xd4);
      uVar22 = *(uint *)(iVar29 + 0xdc);
      puVar24 = *(uint **)(iVar29 + 0xcc);
      uVar15 = uVar9 + 0x10;
      if (uVar22 <= uVar9 + 0x10) {
        uVar15 = uVar22;
      }
      uVar10 = *(uint *)((int)puVar24 + (uVar9 >> 3));
      uVar30 = *(uint *)((int)puVar24 + (uVar15 >> 3));
      iVar25 = LZCOUNT((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8
                       | uVar10 >> 0x18) << (uVar9 & 7) & 0xffff0000 |
                       ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                         (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << (uVar15 & 7)) >> 0x10 | 1
                      );
      if (iVar25 < (int)-uVar9) {
        uVar15 = 0;
        uVar9 = 0;
        puVar11 = puVar24;
      }
      else {
        iVar12 = uVar22 - uVar9;
        if (iVar25 < iVar12) {
          iVar12 = iVar25;
        }
        uVar9 = uVar9 + iVar12;
        uVar15 = uVar9 & 7;
        puVar11 = (uint *)((int)puVar24 + (uVar9 >> 3));
      }
      uVar30 = iVar25 + 1;
      *(uint *)(iVar29 + 0xd4) = uVar9;
      uVar10 = uVar22;
      if (uVar30 < 0x1a) {
        uVar6 = *puVar11;
        if (uVar9 + uVar30 <= uVar22) {
          uVar10 = uVar9 + uVar30;
        }
        *(uint *)(iVar29 + 0xd4) = uVar10;
        uVar15 = ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                  uVar6 >> 0x18) << uVar15) >> (0x20 - uVar30 & 0xff);
      }
      else {
        uVar6 = *puVar11;
        uVar17 = iVar25 - 0xf;
        uVar30 = uVar9 + 0x10;
        if (uVar22 <= uVar9 + 0x10) {
          uVar30 = uVar22;
        }
        *(uint *)(iVar29 + 0xd4) = uVar30;
        uVar9 = *(uint *)((int)puVar24 + (uVar30 >> 3));
        if (uVar30 + uVar17 <= uVar22) {
          uVar10 = uVar30 + uVar17;
        }
        *(uint *)(iVar29 + 0xd4) = uVar10;
        uVar15 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                  uVar9 >> 0x18) << (uVar30 & 7)) >> (0x20 - uVar17 & 0xff) |
                 (((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                   uVar6 >> 0x18) << uVar15) >> 0x10) << (uVar17 & 0xff);
      }
      *(uint *)(param_1 + 0xbf4) = 6 - uVar15;
      if (4 < uVar15 - 1) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"Invalid number of merging MVP candidates: %d.\n");
        return -0x41444e49;
      }
      piVar21 = *(int **)(param_1 + 0xb8);
      puVar11 = (uint *)((int)puVar24 + (uVar10 >> 3));
      uVar6 = uVar10 & 7;
    }
    uVar15 = *puVar11;
    uVar6 = (uVar15 << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 | (uVar15 >> 0x10 & 0xff) << 8 |
            uVar15 >> 0x18) << uVar6;
    if (uVar6 < 0x8000000) {
      uVar10 = uVar10 + LZCOUNT(uVar6 | 1);
      uVar15 = 0x1f - LZCOUNT(uVar6 | 1);
      if (uVar22 <= uVar10) {
        uVar10 = uVar22;
      }
      uVar9 = (0x20 - uVar15) + uVar10;
      uVar30 = *(uint *)((int)puVar24 + (uVar10 >> 3));
      if (uVar9 <= uVar22) {
        uVar22 = uVar9;
      }
      *(uint *)(iVar29 + 0xd4) = uVar22;
      uVar15 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                uVar30 >> 0x18) << (uVar10 & 7)) >> (uVar15 & 0xff);
      if ((uVar15 & 1) == 0) {
        uVar15 = uVar15 >> 1;
      }
      else {
        uVar15 = -(uVar15 >> 1);
      }
      *(uint *)(param_1 + 0xbdc) = uVar15;
      if ((char)piVar21[9] == '\0') goto LAB_001b9632;
LAB_001b9fca:
      uVar7 = FUN_001b4d04(iVar20);
      *(undefined4 *)(param_1 + 0xbe0) = uVar7;
      uVar7 = FUN_001b4d04(iVar20);
      piVar21 = *(int **)(param_1 + 0xb8);
      *(undefined4 *)(param_1 + 0xbe4) = uVar7;
    }
    else {
      if (uVar10 + (byte)(&DAT_0043feb8)[uVar6 >> 0x17] <= uVar22) {
        uVar22 = uVar10 + (byte)(&DAT_0043feb8)[uVar6 >> 0x17];
      }
      *(uint *)(iVar29 + 0xd4) = uVar22;
      *(int *)(param_1 + 0xbdc) = (int)(char)(&DAT_0043fab8)[uVar6 >> 0x17];
      if ((char)piVar21[9] != '\0') goto LAB_001b9fca;
LAB_001b9632:
      *(undefined4 *)(param_1 + 0xbe0) = 0;
      *(undefined4 *)(param_1 + 0xbe4) = 0;
    }
    if (*(char *)((int)piVar21 + 0x65f) == '\0') {
      *(undefined1 *)(param_1 + 0xbe8) = 0;
    }
    else {
      uVar15 = *(uint *)(iVar29 + 0xd4);
      uVar22 = uVar15 & 7;
      bVar1 = *(byte *)(*(int *)(iVar29 + 0xcc) + (uVar15 >> 3));
      if ((int)uVar15 < *(int *)(iVar29 + 0xdc)) {
        uVar15 = uVar15 + 1;
      }
      *(uint *)(iVar29 + 0xd4) = uVar15;
      *(char *)(param_1 + 0xbe8) = (char)(((uint)bVar1 << uVar22 & 0xff) >> 7);
    }
    if (*(char *)((int)piVar21 + 0x37) == '\0') {
      *(undefined1 *)(param_1 + 0xbd5) = 0;
      *(undefined4 *)(param_1 + 0xbec) = 0;
      *(undefined4 *)(param_1 + 0xbf0) = 0;
    }
    else if ((char)piVar21[0xe] == '\0') {
LAB_001ba0ac:
      *(undefined1 *)(param_1 + 0xbd5) = *(undefined1 *)((int)piVar21 + 0x39);
      iVar25 = piVar21[0x10];
      *(int *)(param_1 + 0xbec) = piVar21[0xf];
      *(int *)(param_1 + 0xbf0) = iVar25;
    }
    else {
      uVar15 = *(uint *)(iVar29 + 0xd4);
      uVar22 = -((int)(((uint)*(byte *)(*(int *)(iVar29 + 0xcc) + (uVar15 >> 3)) << (uVar15 & 7)) <<
                      0x18) >> 0x1f);
      if ((int)uVar15 < *(int *)(iVar29 + 0xdc)) {
        uVar9 = uVar15 + 1;
        *(uint *)(iVar29 + 0xd4) = uVar9;
        if (uVar22 == 0) goto LAB_001ba0ac;
        uVar22 = uVar9 >> 3;
        uVar10 = uVar9 & 7;
        if ((int)uVar9 < *(int *)(iVar29 + 0xdc)) {
          uVar9 = uVar15 + 2;
        }
        uVar22 = ((uint)*(byte *)(*(int *)(iVar29 + 0xcc) + uVar22) << uVar10 & 0xff) >> 7;
      }
      else {
        uVar9 = uVar15;
        if (uVar22 == 0) goto LAB_001ba0ac;
      }
      *(uint *)(iVar29 + 0xd4) = uVar9;
      *(char *)(param_1 + 0xbd5) = (char)uVar22;
      if (uVar22 == 0) {
        iVar25 = FUN_001b4d04(iVar20);
        *(int *)(param_1 + 0xbec) = iVar25 << 1;
        iVar25 = FUN_001b4d04(iVar20);
        piVar21 = *(int **)(param_1 + 0xb8);
        *(int *)(param_1 + 0xbf0) = iVar25 << 1;
      }
    }
    if ((*(char *)((int)piVar21 + 0x36) == '\0') ||
       ((*(short *)(param_1 + 0xbd0) == 0 && (*(char *)(param_1 + 0xbd5) != '\0')))) {
      *(char *)(param_1 + 0xbd6) = *(char *)((int)piVar21 + 0x36);
    }
    else {
      uVar15 = *(uint *)(iVar29 + 0xd4);
      uVar22 = uVar15 & 7;
      bVar1 = *(byte *)(*(int *)(iVar29 + 0xcc) + (uVar15 >> 3));
      if ((int)uVar15 < *(int *)(iVar29 + 0xdc)) {
        uVar15 = uVar15 + 1;
      }
      *(uint *)(iVar29 + 0xd4) = uVar15;
      *(char *)(param_1 + 0xbd6) = (char)(((uint)bVar1 << uVar22 & 0xff) >> 7);
    }
  }
  uVar15 = 0;
  *(undefined4 *)(param_1 + 0xc04) = 0;
  if (*(short *)((int)piVar21 + 0x2a) == 0) goto LAB_001b9150;
  uVar10 = *(uint *)(iVar29 + 0xd4);
  uVar22 = *(uint *)(iVar29 + 0xdc);
  puVar24 = *(uint **)(iVar29 + 0xcc);
  uVar9 = uVar10 + 0x10;
  if (uVar22 <= uVar10 + 0x10) {
    uVar9 = uVar22;
  }
  uVar30 = *(uint *)((int)puVar24 + (uVar10 >> 3));
  uVar6 = *(uint *)((int)puVar24 + (uVar9 >> 3));
  iVar25 = LZCOUNT((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                   uVar30 >> 0x18) << (uVar10 & 7) & 0xffff0000 |
                   ((uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
                    uVar6 >> 0x18) << (uVar9 & 7)) >> 0x10 | 1);
  if (iVar25 < (int)-uVar10) {
    uVar10 = 0;
    puVar11 = puVar24;
  }
  else {
    iVar12 = uVar22 - uVar10;
    if (iVar25 < iVar12) {
      iVar12 = iVar25;
    }
    uVar10 = uVar10 + iVar12;
    uVar15 = uVar10 & 7;
    puVar11 = (uint *)((int)puVar24 + (uVar10 >> 3));
  }
  uVar9 = iVar25 + 1;
  *(uint *)(iVar29 + 0xd4) = uVar10;
  if (uVar9 < 0x1a) {
    uVar30 = *puVar11;
    if (uVar10 + uVar9 <= uVar22) {
      uVar22 = uVar10 + uVar9;
    }
    *(uint *)(iVar29 + 0xd4) = uVar22;
    uVar15 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
              uVar30 >> 0x18) << uVar15) >> (0x20 - uVar9 & 0xff);
  }
  else {
    uVar30 = *puVar11;
    uVar6 = iVar25 - 0xf;
    uVar9 = uVar10 + 0x10;
    if (uVar22 <= uVar10 + 0x10) {
      uVar9 = uVar22;
    }
    *(uint *)(iVar29 + 0xd4) = uVar9;
    uVar10 = *(uint *)((int)puVar24 + (uVar9 >> 3));
    if (uVar9 + uVar6 <= uVar22) {
      uVar22 = uVar9 + uVar6;
    }
    *(uint *)(iVar29 + 0xd4) = uVar22;
    uVar15 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
              uVar10 >> 0x18) << (uVar9 & 7)) >> (0x20 - uVar6 & 0xff) |
             (((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
               uVar30 >> 0x18) << uVar15) >> 0x10) << (uVar6 & 0xff);
  }
  *(uint *)(param_1 + 0xc04) = uVar15 - 1;
  if ((int)(uVar15 - 1) < 1) {
LAB_001b98a0:
    *(undefined4 *)(param_1 + 0x1dec) = 0;
LAB_001b9150:
    if ((char)piVar21[0x197] != '\0') {
      uVar22 = *(uint *)(iVar29 + 0xd4);
      uVar9 = *(uint *)(iVar29 + 0xdc);
      puVar24 = *(uint **)(iVar29 + 0xcc);
      uVar15 = uVar22 + 0x10;
      if (uVar9 <= uVar22 + 0x10) {
        uVar15 = uVar9;
      }
      uVar10 = *(uint *)((int)puVar24 + (uVar22 >> 3));
      uVar30 = *(uint *)((int)puVar24 + (uVar15 >> 3));
      iVar20 = LZCOUNT((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8
                       | uVar10 >> 0x18) << (uVar22 & 7) & 0xffff0000 |
                       ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                         (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18) << (uVar15 & 7)) >> 0x10 | 1
                      );
      if (iVar20 < (int)-uVar22) {
        uVar15 = 0;
        uVar22 = 0;
        puVar11 = puVar24;
      }
      else {
        iVar25 = uVar9 - uVar22;
        if (iVar20 < iVar25) {
          iVar25 = iVar20;
        }
        uVar22 = uVar22 + iVar25;
        uVar15 = uVar22 & 7;
        puVar11 = (uint *)((int)puVar24 + (uVar22 >> 3));
      }
      uVar10 = iVar20 + 1;
      *(uint *)(iVar29 + 0xd4) = uVar22;
      if (uVar10 < 0x1a) {
        uVar30 = *puVar11;
        uVar17 = uVar10 + uVar22;
        if (uVar9 <= uVar10 + uVar22) {
          uVar17 = uVar9;
        }
        *(uint *)(iVar29 + 0xd4) = uVar17;
        uVar15 = ((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                  uVar30 >> 0x18) << uVar15) >> (0x20 - uVar10 & 0xff);
      }
      else {
        uVar30 = *puVar11;
        uVar6 = iVar20 - 0xf;
        uVar10 = uVar22 + 0x10;
        if (uVar9 <= uVar22 + 0x10) {
          uVar10 = uVar9;
        }
        *(uint *)(iVar29 + 0xd4) = uVar10;
        uVar22 = *(uint *)((int)puVar24 + (uVar10 >> 3));
        uVar17 = uVar10 + uVar6;
        if (uVar9 <= uVar10 + uVar6) {
          uVar17 = uVar9;
        }
        *(uint *)(iVar29 + 0xd4) = uVar17;
        uVar15 = ((uVar22 << 0x18 | (uVar22 >> 8 & 0xff) << 0x10 | (uVar22 >> 0x10 & 0xff) << 8 |
                  uVar22 >> 0x18) << (uVar10 & 7)) >> (0x20 - uVar6 & 0xff) |
                 (((uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 | (uVar30 >> 0x10 & 0xff) << 8 |
                   uVar30 >> 0x18) << uVar15) >> 0x10) << (uVar6 & 0xff);
      }
      uVar15 = uVar15 - 1;
      uVar10 = *(int *)(iVar29 + 0xd8) - uVar17;
      uVar22 = uVar15 >> 0x1d;
      iVar20 = (int)uVar10 >> 0x1f;
      bVar36 = uVar10 < uVar15 * 8;
      if ((int)((iVar20 - uVar22) - (uint)bVar36) < 0 !=
          (SBORROW4(iVar20,uVar22) != SBORROW4(iVar20 - uVar22,(uint)bVar36))) {
        av_log(*(undefined4 *)(param_1 + 4),0x10,"too many slice_header_extension_data_bytes\n");
        return -0x41444e49;
      }
      uVar22 = 0;
      if (uVar15 != 0) {
        do {
          uVar17 = uVar17 + 8;
          uVar22 = uVar22 + 1;
          if (uVar9 <= uVar17) {
            uVar17 = uVar9;
          }
        } while (uVar22 != uVar15);
        *(uint *)(iVar29 + 0xd4) = uVar17;
      }
    }
    cVar8 = (char)*(undefined4 *)(param_1 + 0xbdc) + '\x1a' + (char)piVar21[4];
    iVar20 = (int)cVar8;
    *(char *)(param_1 + 0xc08) = cVar8;
    if (iVar20 < 0x34) {
      iVar25 = -*(int *)(*(int *)(param_1 + 0xb4) + 0x3388);
      if (iVar25 <= iVar20) {
        *(int *)(param_1 + 0xd8c) = *(int *)(param_1 + 0x960);
        if ((*(int *)(param_1 + 0x960) == 0) && (*(char *)(param_1 + 0x971) != '\0')) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,"Impossible slice segment.\n");
          return -0x41444e49;
        }
        if (*(int *)(iVar29 + 0xd8) - *(int *)(iVar29 + 0xd4) < 0) {
          av_log(*(undefined4 *)(param_1 + 4),0x10,"Overread slice header by %d bits\n",
                 *(int *)(iVar29 + 0xd4) - *(int *)(iVar29 + 0xd8));
          return -0x41444e49;
        }
        iVar20 = *(int *)(param_1 + 0x88);
        *(bool *)(iVar20 + 0xcb) = *(char *)(param_1 + 0x971) == '\0';
        if (*(char *)((int)piVar21 + 0x16) == '\0') {
          *(char *)(iVar20 + 0x110) = cVar8;
        }
        *(undefined1 *)(param_1 + 0x9c) = 1;
        *(undefined2 *)(iVar20 + 0x12e) = 0;
        return 0;
      }
    }
    else {
      iVar25 = -*(int *)(*(int *)(param_1 + 0xb4) + 0x3388);
    }
    av_log(*(undefined4 *)(param_1 + 4),0x10,
           "The slice_qp %d is outside the valid range [%d, 51].\n",iVar20,iVar25);
    return -0x41444e49;
  }
  iVar20 = FUN_001b6ad8(iVar20);
  av_freep(param_1 + 0xbf8);
  av_freep(param_1 + 0xbfc);
  av_freep(param_1 + 0xc00);
  if (*(uint *)(param_1 + 0xc04) < 0x1fffffff) {
    uVar7 = av_malloc(*(uint *)(param_1 + 0xc04) << 2);
    *(undefined4 *)(param_1 + 0xbf8) = uVar7;
    if (0x1ffffffe < *(uint *)(param_1 + 0xc04)) goto LAB_001bb090;
    uVar7 = av_malloc(*(uint *)(param_1 + 0xc04) << 2);
    *(undefined4 *)(param_1 + 0xbfc) = uVar7;
    if (*(uint *)(param_1 + 0xc04) < 0x1fffffff) {
      iVar25 = av_malloc(*(uint *)(param_1 + 0xc04) << 2);
      *(int *)(param_1 + 0xc00) = iVar25;
      if ((*(int *)(param_1 + 0xbf8) == 0) || (*(int *)(param_1 + 0xbfc) == 0 || iVar25 == 0))
      goto LAB_001bb09c;
      if (0 < *(int *)(param_1 + 0xc04)) {
        piVar21 = (int *)(*(int *)(param_1 + 0xbf8) + -4);
        uVar15 = iVar20 + 1U & 0xf;
        iVar25 = (int)(iVar20 + 1U) >> 4;
        iVar20 = 0;
        do {
          while( true ) {
            if (iVar25 < 1) {
              iVar12 = 0;
            }
            else {
              iVar12 = 0;
              iVar31 = 0;
              uVar22 = *(uint *)(iVar29 + 0xd4);
              do {
                uVar30 = uVar22 & 7;
                uVar10 = uVar22 + 0x10;
                iVar31 = iVar31 + 1;
                uVar9 = *(uint *)(*(int *)(iVar29 + 0xcc) + (uVar22 >> 3));
                uVar22 = uVar10;
                if (*(uint *)(iVar29 + 0xdc) <= uVar10) {
                  uVar22 = *(uint *)(iVar29 + 0xdc);
                }
                *(uint *)(iVar29 + 0xd4) = uVar22;
                iVar12 = iVar12 * 0x10000 +
                         (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                            (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18) << uVar30) >> 0x10);
              } while (iVar25 != iVar31);
            }
            if (uVar15 != 0) break;
            piVar21 = piVar21 + 1;
            *piVar21 = iVar12 + 1;
            iVar20 = iVar20 + 1;
            if (*(int *)(param_1 + 0xc04) <= iVar20) goto LAB_001ba228;
          }
          uVar10 = *(uint *)(iVar29 + 0xd4);
          iVar20 = iVar20 + 1;
          uVar9 = *(uint *)(*(int *)(iVar29 + 0xcc) + (uVar10 >> 3));
          uVar22 = *(uint *)(iVar29 + 0xdc);
          if (uVar10 + uVar15 <= *(uint *)(iVar29 + 0xdc)) {
            uVar22 = uVar10 + uVar15;
          }
          *(uint *)(iVar29 + 0xd4) = uVar22;
          piVar21 = piVar21 + 1;
          *piVar21 = (((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                       uVar9 >> 0x18) << (uVar10 & 7)) >> (0x20 - uVar15 & 0xff)) +
                     (iVar12 << uVar15) + 1;
        } while (iVar20 < *(int *)(param_1 + 0xc04));
      }
LAB_001ba228:
      piVar21 = *(int **)(param_1 + 0xb8);
      if ((1 < *(byte *)(param_1 + 0x8d)) && ((1 < piVar21[0xc] || (1 < piVar21[0xb])))) {
        *(undefined4 *)(param_1 + 0x1dec) = 0;
        *(undefined1 *)(param_1 + 0x8d) = 1;
        goto LAB_001b9150;
      }
      goto LAB_001b98a0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0xbf8) = 0;
LAB_001bb090:
    *(undefined4 *)(param_1 + 0xbfc) = 0;
  }
  *(undefined4 *)(param_1 + 0xc00) = 0;
LAB_001bb09c:
  *(undefined4 *)(param_1 + 0xc04) = 0;
  av_log(*(undefined4 *)(param_1 + 4),0x10,"Failed to allocate memory\n");
  return -0xc;
}
