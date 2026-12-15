// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_003e7f94、memset，操作全局量 LAB_002aac0a、LAB_002aac2a，根据条件分支处理，包含循环遍历。
// 名称：FUN_002aaadc
// 地址：0x2aaadc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002aaadc(undefined4 *param_1,byte *param_2,byte *param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  byte bVar3;
  ushort uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  int iVar15;
  uint uVar16;
  uint *puVar17;
  uint uVar18;
  undefined8 uVar19;
  uint local_3c;

  pbVar5 = param_2 + (int)param_3;
  if (0 < (int)param_3) {
    pbVar14 = param_2 + 1;
    bVar3 = *param_2;
    uVar16 = (uint)bVar3;
    uVar7 = uVar16 & 3;
    uVar1 = (int)uVar16 >> 3;
    param_1[2] = uVar7;
    param_1[3] = (uVar16 & 7) >> 2;
    param_1[5] = uVar1;
    if ((param_3 == (byte *)0x1 & bVar3 >> 1) == 0) {
      pbVar13 = param_3;
      if (uVar7 == 2) {
        param_1[6] = 2;
        param_1[4] = 1;
        if (pbVar5 <= pbVar14) goto LAB_002aac0a;
        uVar7 = (uint)param_2[1];
        pbVar14 = param_2 + 2;
        if (0xfb < uVar7) {
          if (pbVar5 <= pbVar14) goto LAB_002aac0a;
          pbVar14 = param_2 + 3;
          uVar7 = uVar7 + (uint)param_2[2] * 4;
        }
        pbVar12 = pbVar14;
        if (param_4 != 0) {
          if (pbVar5 <= pbVar14) goto LAB_002aac0a;
          pbVar12 = pbVar14 + 1;
          uVar18 = (uint)*pbVar14;
          if (0xfb < uVar18) {
            if (pbVar5 <= pbVar12) goto LAB_002aac0a;
            pbVar12 = pbVar14 + 2;
            uVar18 = uVar18 + (uint)pbVar14[1] * 4;
          }
          if ((int)pbVar5 - (int)pbVar12 < (int)(uVar18 + uVar7)) goto LAB_002aac0a;
          pbVar5 = pbVar12 + uVar18 + uVar7;
          pbVar13 = pbVar5 + -(int)param_2;
        }
        param_1[7] = (int)pbVar12 - (int)param_2;
        param_1[0x37] = uVar7;
        if ((byte *)0x4fb < pbVar5 + (-uVar7 - (int)pbVar12)) goto LAB_002aac0a;
        param_1[0x38] = pbVar5 + (-uVar7 - (int)pbVar12);
        param_1[8] = ((int)pbVar12 - (int)param_2) + uVar7;
        local_3c = 2;
        param_3 = pbVar13;
      }
      else if (uVar7 == 3) {
        bVar3 = param_2[1];
        uVar7 = (uint)bVar3;
        pbVar14 = param_2 + 2;
        local_3c = uVar7 & 0x3f;
        uVar18 = local_3c - 1;
        param_1[6] = local_3c;
        param_1[4] = (int)uVar7 >> 7;
        if (0x2f < (uVar18 & 0xff)) goto LAB_002aac0a;
        iVar6 = 0;
        if ((int)(uVar7 << 0x19) < 0) {
          if (pbVar14 < pbVar5) {
            iVar8 = 0;
            pbVar13 = pbVar14;
            do {
              pbVar14 = pbVar13 + 1;
              iVar6 = (uint)*pbVar13 + iVar8;
              iVar8 = iVar6 + -1;
              if (*pbVar13 != 0xff) {
                if (-1 < iVar6) goto LAB_002aac2a;
                break;
              }
              pbVar13 = pbVar14;
            } while (pbVar14 < pbVar5 && iVar8 < 0x7fffff02);
          }
          goto LAB_002aac0a;
        }
LAB_002aac2a:
        if ((int)uVar7 >> 7 == 0) {
          if (param_4 == 0) {
            uVar19 = FUN_003e7f94(pbVar5 + (-iVar6 - (int)pbVar14),local_3c);
            uVar7 = (uint)uVar19;
            if (((int)((ulonglong)uVar19 >> 0x20) != 0) || (0x4fb < (int)uVar7)) goto LAB_002aac0a;
          }
          else {
            if (pbVar5 <= pbVar14) goto LAB_002aac0a;
            pbVar13 = pbVar14 + 1;
            uVar7 = (uint)*pbVar14;
            if (0xfb < uVar7) {
              if (pbVar5 <= pbVar13) goto LAB_002aac0a;
              pbVar13 = pbVar14 + 2;
              uVar7 = uVar7 + (uint)pbVar14[1] * 4;
            }
            iVar8 = uVar7 * local_3c + iVar6;
            if ((int)pbVar5 - (int)pbVar13 < iVar8) goto LAB_002aac0a;
            param_3 = pbVar13 + (iVar8 - (int)param_2);
            pbVar14 = pbVar13;
          }
          iVar8 = (int)pbVar14 - (int)param_2;
          param_1[0x37] = uVar7;
          param_1[7] = iVar8;
          if ((bVar3 & 0x3e) != 0) {
            piVar11 = param_1 + 7;
            do {
              iVar8 = iVar8 + uVar7;
              piVar2 = piVar11 + 1;
              *piVar2 = iVar8;
              piVar11[0x31] = uVar7;
              piVar11 = piVar2;
            } while (param_1 + local_3c + 6 != piVar2);
          }
          pbVar13 = param_3 + -iVar6;
        }
        else {
          if (uVar18 != 0) {
            if (pbVar14 < pbVar5) {
              iVar8 = 0;
              puVar17 = param_1 + 0x36;
              uVar7 = 0;
              pbVar13 = pbVar14;
              do {
                pbVar14 = pbVar13 + 1;
                uVar9 = (uint)*pbVar13;
                if (0xfb < uVar9) {
                  if (pbVar5 <= pbVar14) break;
                  pbVar14 = pbVar13 + 2;
                  uVar9 = (short)(ushort)pbVar13[1] * 4 + uVar9;
                }
                uVar7 = uVar7 + 1;
                iVar8 = iVar8 + uVar9;
                puVar17 = puVar17 + 1;
                *puVar17 = uVar9;
                if (uVar7 == uVar18) goto LAB_002aadf8;
                pbVar13 = pbVar14;
              } while (pbVar14 < pbVar5);
            }
            goto LAB_002aac0a;
          }
          iVar8 = 0;
LAB_002aadf8:
          pbVar12 = pbVar14;
          if (param_4 != 0) {
            if (pbVar5 <= pbVar14) goto LAB_002aac0a;
            pbVar12 = pbVar14 + 1;
            uVar7 = (uint)*pbVar14;
            if (0xfb < uVar7) {
              if (pbVar5 <= pbVar12) goto LAB_002aac0a;
              pbVar12 = pbVar14 + 2;
              uVar7 = uVar7 + (uint)pbVar14[1] * 4;
            }
            if ((int)pbVar5 - (int)pbVar12 < (int)(uVar7 + iVar8 + iVar6)) goto LAB_002aac0a;
            pbVar5 = pbVar12 + iVar8 + iVar6 + uVar7;
            param_3 = pbVar5 + -(int)param_2;
          }
          if ((int)(pbVar5 + (-iVar6 - (int)pbVar12)) < iVar8) goto LAB_002aac0a;
          iVar15 = (int)pbVar12 - (int)param_2;
          param_1[7] = iVar15;
          if ((bVar3 & 0x3e) != 0) {
            piVar11 = param_1 + 7;
            do {
              iVar15 = iVar15 + piVar11[0x30];
              piVar11 = piVar11 + 1;
              *piVar11 = iVar15;
            } while (piVar11 != param_1 + local_3c + 6);
          }
          pbVar13 = param_3 + -iVar6;
          param_1[local_3c + 0x36] = (int)(pbVar5 + (-iVar6 - (int)pbVar12)) - iVar8;
        }
      }
      else {
        param_1[4] = 0;
        if (uVar7 == 1) {
          param_1[6] = 2;
          if (param_4 == 0) {
            if ((-1 < (int)param_3 << 0x1f) || (iVar6 = (int)(param_3 + -1) >> 1, 0x4fb < iVar6))
            goto LAB_002aac0a;
          }
          else {
            if (pbVar5 <= pbVar14) goto LAB_002aac0a;
            uVar7 = (uint)param_2[1];
            pbVar14 = param_2 + 2;
            if (0xfb < uVar7) {
              if (pbVar5 <= pbVar14) goto LAB_002aac0a;
              pbVar14 = param_2 + 3;
              uVar7 = uVar7 + (uint)param_2[2] * 4;
            }
            if ((int)pbVar5 - (int)pbVar14 < (int)(uVar7 * 2)) goto LAB_002aac0a;
            iVar6 = (int)(uVar7 * 2) >> 1;
            pbVar13 = pbVar14 + (uVar7 * 2 - (int)param_2);
          }
          param_1[0x37] = iVar6;
          param_1[7] = (int)pbVar14 - (int)param_2;
          param_1[0x38] = iVar6;
          param_1[8] = ((int)pbVar14 - (int)param_2) + iVar6;
          local_3c = 2;
          param_3 = pbVar13;
        }
        else {
          param_1[6] = 1;
          if (param_4 == 0) {
            param_3 = param_3 + -1;
            if (0x4fb < (int)param_3) goto LAB_002aac0a;
          }
          else {
            if (pbVar5 <= pbVar14) goto LAB_002aac0a;
            param_3 = (byte *)(uint)param_2[1];
            pbVar14 = param_2 + 2;
            if ((byte *)0xfb < param_3) {
              if (pbVar5 <= pbVar14) goto LAB_002aac0a;
              pbVar14 = param_2 + 3;
              param_3 = param_3 + (uint)param_2[2] * 4;
            }
            if ((int)pbVar5 - (int)pbVar14 < (int)param_3) goto LAB_002aac0a;
            pbVar13 = pbVar14 + ((int)param_3 - (int)param_2);
          }
          param_1[0x37] = param_3;
          param_1[7] = (int)pbVar14 - (int)param_2;
          local_3c = 1;
          param_3 = pbVar13;
        }
      }
      *param_1 = param_3;
      param_1[1] = pbVar13;
      uVar4 = *(ushort *)(&DAT_004e54b0 + uVar1 * 2);
      param_1[0x67] = (uint)uVar4;
      if (local_3c * uVar4 < 0x1681) {
        if (uVar1 < 0xc) {
          param_1[0x68] = 0;
          param_1[0x69] = (int)uVar16 >> 5;
          return 0;
        }
        if (uVar1 < 0x10) {
          if (uVar1 < 0xe) {
            uVar10 = 3;
          }
          else {
            uVar10 = 4;
          }
          param_1[0x68] = 1;
          param_1[0x69] = uVar10;
          return 0;
        }
        param_1[0x68] = 2;
        iVar6 = (int)(uVar1 - 0x10) >> 2;
        if (iVar6 == 0) {
          param_1[0x69] = 0;
        }
        else {
          param_1[0x69] = iVar6 + 1;
        }
        return 0;
      }
    }
  }
LAB_002aac0a:
  memset(param_1,0,0x1a8);
  return 0xbebbb1b7;
}
