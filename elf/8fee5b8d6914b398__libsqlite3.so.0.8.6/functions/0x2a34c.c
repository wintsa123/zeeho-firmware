// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00022358、sqlite3_realloc、FUN_00022390、FUN_0001a8e8，使用字符串 "fstat"，并访问全局量 LAB_0002a378，根据条件分支处理。
// 名称：FUN_0002a34c
// 地址：0x2a34c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_0002a34c(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  char *pcVar13;
  char *pcVar14;
  int iVar15;

  iVar10 = *param_1;
  pbVar12 = (byte *)(param_1[1] + param_1[2]);
  pbVar9 = (byte *)(param_1[3] + param_1[1]);
  do {
    if (pbVar12 <= pbVar9) {
      return 0x65;
    }
    pbVar11 = pbVar9 + 1;
    uVar8 = (uint)*pbVar9;
    if (uVar8 < 0xc0) {
LAB_0002a378:
      iVar1 = FUN_00022358(iVar10,uVar8);
    }
    else {
      uVar8 = (uint)(byte)"fstat"[uVar8 + 4];
      if (pbVar12 == pbVar11) {
        if (uVar8 < 0x80) {
          uVar8 = 0xfffd;
        }
        goto LAB_0002a378;
      }
      do {
        pbVar3 = pbVar11 + 1;
        if ((*pbVar11 & 0xc0) != 0x80) break;
        uVar8 = (*pbVar11 & 0x3f) + uVar8 * 0x40;
        pbVar11 = pbVar3;
      } while (pbVar12 != pbVar3);
      if (((int)uVar8 < 0x80) || ((uVar8 & 0xfffff800) == 0xd800)) {
        uVar8 = 0xfffd;
        goto LAB_0002a378;
      }
      if ((uVar8 & 0xfffffffe) == 0xfffe) {
        uVar8 = 0xfffd;
      }
      iVar1 = FUN_00022358(iVar10,uVar8);
    }
    if (iVar1 != 0) {
      pcVar13 = (char *)param_1[5];
      iVar1 = param_1[6];
      pcVar14 = pcVar13;
      if (0 < iVar1 + -4) goto LAB_0002a42c;
LAB_0002a410:
      iVar1 = sqlite3_realloc(pcVar13,iVar1 + 0x40);
      if (iVar1 == 0) {
        return 7;
      }
      iVar4 = param_1[5];
      param_1[5] = iVar1;
      pcVar14 = pcVar14 + (iVar1 - iVar4);
      param_1[6] = param_1[6] + 0x40;
LAB_0002a42c:
      pcVar13 = pcVar14;
      if (0x7f < (int)uVar8) goto LAB_0002a476;
      do {
        pbVar3 = pbVar11;
        pcVar13 = pcVar14;
        if (uVar8 - 0x41 < 0x1a) {
          uVar8 = uVar8 + 0x20;
          goto LAB_0002a5cc;
        }
        if (uVar8 != 0) goto LAB_0002a5cc;
LAB_0002a444:
        if (pbVar12 <= pbVar3) {
          pbVar11 = pbVar3;
          goto LAB_0002a57c;
        }
        pbVar11 = pbVar3 + 1;
        uVar8 = (uint)*pbVar3;
        if (uVar8 < 0xc0) {
          iVar1 = FUN_00022358(iVar10,uVar8);
joined_r0x0002a574:
          if (iVar1 == 0) {
LAB_0002a578:
LAB_0002a57c:
            iVar10 = param_1[1];
            param_1[3] = (int)pbVar11 - iVar10;
            *param_2 = param_1[5];
            *param_3 = (int)pcVar14 - param_1[5];
            *param_4 = (int)pbVar9 - iVar10;
            *param_5 = (int)pbVar3 - iVar10;
            iVar10 = param_1[4];
            param_1[4] = iVar10 + 1;
            *param_6 = iVar10;
            return 0;
          }
        }
        else {
          uVar8 = (uint)(byte)"fstat"[uVar8 + 4];
          if (pbVar12 == pbVar11) {
            if (0x7f < uVar8) goto LAB_0002a556;
          }
          else {
            do {
              pbVar7 = pbVar11 + 1;
              if ((*pbVar11 & 0xc0) != 0x80) break;
              uVar8 = (*pbVar11 & 0x3f) + uVar8 * 0x40;
              pbVar11 = pbVar7;
            } while (pbVar12 != pbVar7);
            if (((0x7f < (int)uVar8) && ((uVar8 & 0xfffff800) != 0xd800)) &&
               ((uVar8 & 0xfffffffe) != 0xfffe)) {
LAB_0002a556:
              iVar1 = FUN_00022358(iVar10,uVar8);
              if (iVar1 == 0) {
                if (uVar8 - 0x300 < 0x32) {
                  iVar1 = FUN_00022390(uVar8);
                  goto joined_r0x0002a574;
                }
                goto LAB_0002a578;
              }
              goto LAB_0002a462;
            }
          }
          iVar1 = FUN_00022358(iVar10,0xfffd);
          if (iVar1 == 0) goto LAB_0002a578;
          uVar8 = 0xfffd;
        }
LAB_0002a462:
        pcVar13 = (char *)param_1[5];
        iVar1 = param_1[6];
        if (iVar1 + -4 <= (int)pcVar14 - (int)pcVar13) goto LAB_0002a410;
        pcVar13 = pcVar14;
      } while ((int)uVar8 < 0x80);
LAB_0002a476:
      pbVar3 = pbVar11;
      if (0xffff < (int)uVar8) {
        if (uVar8 - 0x10400 < 0x28) {
          uVar8 = uVar8 + 0x28;
        }
        goto LAB_0002a5dc;
      }
      iVar1 = 0xa2;
      uVar2 = 0x3f1;
      iVar5 = 0xa2;
      iVar4 = 0;
      iVar15 = -1;
      while( true ) {
        iVar6 = iVar5 >> 1;
        if ((int)(uVar8 - uVar2) < 0) {
          iVar1 = iVar6 + -1;
          iVar6 = iVar15;
        }
        else {
          iVar4 = iVar6 + 1;
        }
        iVar5 = iVar4 + iVar1;
        if (iVar1 < iVar4) break;
        uVar2 = (uint)*(ushort *)(&UNK_00085458 + (iVar5 >> 1) * 4);
        iVar15 = iVar6;
      }
      if (iVar6 == -1) {
LAB_0002a4ce:
        if (*(int *)(iVar10 + 4) != 0) {
LAB_0002a4d4:
          uVar8 = FUN_0001a8e8(uVar8);
          goto joined_r0x0002a4de;
        }
        if (0x7ff < (int)uVar8) goto LAB_0002a644;
        goto LAB_0002a4ec;
      }
      iVar6 = iVar6 * 4;
      if (((int)((uint)(byte)(&UNK_0008545b)[iVar6] + (uint)*(ushort *)(&UNK_00085458 + iVar6)) <=
           (int)uVar8) ||
         (((byte)(&UNK_0008545a)[iVar6] & 1 & (*(ushort *)(&UNK_00085458 + iVar6) ^ uVar8)) != 0))
      goto LAB_0002a4ce;
      uVar8 = uVar8 + *(ushort *)(&UNK_000856e4 + ((byte)(&UNK_0008545a)[iVar6] & 0xfe)) & 0xffff;
      if (*(int *)(iVar10 + 4) != 0) goto LAB_0002a4d4;
joined_r0x0002a4de:
      pcVar14 = pcVar13;
      if (uVar8 != 0) {
        if ((int)uVar8 < 0x80) {
LAB_0002a5cc:
          pcVar14 = pcVar13 + 1;
          *pcVar13 = (char)uVar8;
        }
        else if ((int)uVar8 < 0x800) {
LAB_0002a4ec:
          pcVar14 = pcVar13 + 2;
          *pcVar13 = (char)((int)uVar8 >> 6) + -0x40;
          pcVar13[1] = ((byte)uVar8 & 0x3f) + 0x80;
        }
        else if ((int)uVar8 < 0x10000) {
LAB_0002a644:
          *pcVar13 = (char)((int)uVar8 >> 0xc) + -0x20;
          pcVar14 = pcVar13 + 3;
          pcVar13[1] = (char)((uVar8 & 0xfff) >> 6) + -0x80;
          pcVar13[2] = ((byte)uVar8 & 0x3f) + 0x80;
        }
        else {
LAB_0002a5dc:
          *pcVar13 = (char)((uVar8 & 0x1fffff) >> 0x12) + -0x10;
          pcVar13[1] = (char)((uVar8 & 0x3ffff) >> 0xc) + -0x80;
          pcVar13[2] = (char)((uVar8 & 0xfff) >> 6) + -0x80;
          pcVar14 = pcVar13 + 4;
          pcVar13[3] = ((byte)uVar8 & 0x3f) + 0x80;
        }
      }
      goto LAB_0002a444;
    }
    pbVar9 = pbVar11;
  } while( true );
}
