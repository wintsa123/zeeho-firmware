// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_002b8838、av_realloc_array、avpriv_find_start_code、FUN_001bb2b0、LZCOUNT，使用字符串 "Invalid slice segment address: %u. "，并访问全局量 LAB_001c4cf6，按多分支选择处理路径。
// 名称：FUN_001c47b8
// 地址：0x1c47b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

byte * FUN_001c47b8(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                   byte *param_5,byte *param_6)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  uint uVar22;
  uint *puVar23;
  byte *local_50;
  undefined4 local_2c [2];

  iVar13 = *param_1;
  if (param_1[0x2c] << 0x1f < 0) {
    local_50 = param_6;
  }
  else {
    if (0 < (int)param_6) {
      uVar16 = *(uint *)(iVar13 + 0x1eb4);
      uVar7 = *(uint *)(iVar13 + 0x1eb0);
      local_50 = param_5 + -1;
      do {
        uVar17 = uVar16 << 8;
        pbVar20 = local_50 + 1;
        uVar16 = uVar17 | uVar7 >> 0x18;
        uVar14 = uVar7 << 8 | (uint)*pbVar20;
        *(uint *)(iVar13 + 0x1eb0) = uVar14;
        *(uint *)(iVar13 + 0x1eb4) = uVar16;
        if (((uVar7 & 0xffffff) >> 0x10 | (uVar17 & 0xffff | uVar7 >> 0x18) << 8) == 1) {
          uVar7 = (uVar7 & 0xffffff) >> 9 & 0x3f;
          if (uVar7 - 0x20 < 0x18) {
            if (((~(0xff1e8fU >> (uVar7 - 0x20 & 0xff)) & 1) == 0) &&
               (*(int *)(iVar13 + 0x1ea4) != 0)) {
              *(undefined4 *)(iVar13 + 0x1ea4) = 0;
              local_50 = local_50 + -(int)param_5 + -4;
              goto LAB_001c4cf6;
            }
          }
          else if ((uVar7 - 0x10 < 6 || uVar7 < 10) && ((char)*pbVar20 < '\0')) {
            if (*(int *)(iVar13 + 0x1ea4) != 0) {
              local_50 = local_50 + -(int)param_5 + -4;
              *(undefined4 *)(iVar13 + 0x1ea4) = 0;
              goto LAB_001c4cf6;
            }
            *(undefined4 *)(iVar13 + 0x1ea4) = 1;
          }
        }
        uVar7 = uVar14;
        local_50 = pbVar20;
      } while (param_5 + (int)param_6 + -1 != pbVar20);
    }
    local_50 = (byte *)0xffffff9c;
LAB_001c4cf6:
    iVar13 = FUN_002b8838(iVar13 + 0x1e90,local_50,&param_5,&param_6);
    if (iVar13 < 0) {
      *param_3 = 0;
      *param_4 = 0;
      return param_6;
    }
    iVar13 = *param_1;
  }
  pbVar11 = param_6;
  pbVar20 = param_5;
  iVar15 = *(int *)(iVar13 + 0x88);
  param_1[8] = 1;
  param_1[0x38] = 0;
  param_1[0x4e] = 0;
  local_2c[0] = 0xffffffff;
  *(undefined4 *)(iVar13 + 4) = param_2;
  if (param_6 != (byte *)0x0) {
    if (*(int *)(iVar13 + 0x1e18) < 1) {
      puVar6 = (undefined4 *)av_realloc_array(*(undefined4 *)(iVar13 + 0x1e10),1,0x10);
      if (puVar6 == (undefined4 *)0x0) goto LAB_001c4b42;
      *(undefined4 **)(iVar13 + 0x1e10) = puVar6;
      *puVar6 = 0;
      puVar6[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar6[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar6[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *(undefined4 *)(iVar13 + 0x1e18) = 1;
    }
    iVar19 = *(int *)(iVar13 + 0x1e10);
    pbVar11 = pbVar20 + (int)pbVar11;
    while( true ) {
      pbVar3 = (byte *)avpriv_find_start_code(pbVar20,pbVar11,local_2c);
      pbVar20 = pbVar3 + -1;
      if (pbVar11 <= pbVar3 + 1) break;
      iVar9 = (int)pbVar11 - (int)pbVar20;
      uVar7 = (pbVar3[-1] & 0x7f) >> 1;
      *(uint *)(iVar13 + 0xd98) = uVar7;
      *(uint *)(iVar13 + 0xd9c) = (*pbVar3 & 7) - 1;
      if ((uVar7 < 0x16) && (0x13 < iVar9)) {
        iVar9 = 0x14;
      }
      iVar9 = FUN_001bb2b0(iVar13,pbVar20,iVar9,iVar19);
      if (iVar9 < 0) goto LAB_001c4b42;
      uVar7 = *(uint *)(iVar19 + 8);
      puVar8 = (uint *)(*(int *)(iVar19 + 0xc) + 2);
      if ((uVar7 < 0x10000000) && (iVar4 = uVar7 * 8, (uVar7 & 0x1fffffff) != 0xfffffff)) {
        uVar7 = iVar4 + 8;
        pbVar3 = (byte *)((int)puVar8 + (iVar4 >> 3));
      }
      else {
        pbVar3 = (byte *)0x0;
        uVar7 = 8;
        iVar4 = 0;
        puVar8 = (uint *)0x0;
      }
      iVar12 = *(int *)(iVar13 + 0xd98);
      *(byte **)(iVar15 + 0xd0) = pbVar3;
      *(uint **)(iVar15 + 0xcc) = puVar8;
      *(int *)(iVar15 + 0xd8) = iVar4;
      *(uint *)(iVar15 + 0xdc) = uVar7;
      *(undefined4 *)(iVar15 + 0xd4) = 0;
      switch(iVar12) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
        iVar4 = *(int *)(iVar13 + 0x1e88);
        cVar2 = -((char)(byte)*puVar8 >> 7);
        *(undefined4 *)(iVar15 + 0xd4) = 1;
        *(char *)(iVar13 + 0x970) = cVar2;
        param_1[0x4d] = iVar4;
        param_1[0x4e] = iVar4;
        if (iVar12 - 0x10U < 8) {
          param_1[0x38] = 1;
          uVar16 = *puVar8;
          iVar12 = 2;
          *(undefined4 *)(iVar15 + 0xd4) = 2;
          iVar4 = 0x22;
          *(char *)(iVar13 + 0xbc6) = (char)(((byte)uVar16 & 0x7f) >> 6);
        }
        else {
          iVar12 = 1;
          iVar4 = 0x21;
        }
        uVar16 = *puVar8;
        uVar16 = (uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
                 uVar16 >> 0x18) << iVar12;
        if (uVar16 < 0x8000000) {
          uVar17 = (0x1f - LZCOUNT(uVar16 | 1)) * 2 - 0x1f;
          uVar14 = iVar4 - uVar17;
          uVar16 = (uVar16 >> (uVar17 & 0xff)) - 1;
          if (uVar7 <= uVar14) {
            uVar14 = uVar7;
          }
          *(uint *)(iVar15 + 0xd4) = uVar14;
          *(uint *)(iVar13 + 0x95c) = uVar16;
          if (uVar16 < 0x100) goto LAB_001c4944;
        }
        else {
          uVar14 = (uint)(byte)(&DAT_0043feb8)[uVar16 >> 0x17] + iVar12;
          if (uVar7 <= (uint)(byte)(&DAT_0043feb8)[uVar16 >> 0x17] + iVar12) {
            uVar14 = uVar7;
          }
          *(uint *)(iVar15 + 0xd4) = uVar14;
          uVar16 = (uint)(byte)(&DAT_0043fcb8)[uVar16 >> 0x17];
          *(uint *)(iVar13 + 0x95c) = uVar16;
LAB_001c4944:
          iVar4 = *(int *)(iVar13 + uVar16 * 4 + 0x17c);
          if (iVar4 != 0) {
            puVar23 = *(uint **)(iVar4 + 4);
            uVar16 = *puVar23;
            *(uint **)(iVar13 + 0xb8) = puVar23;
            if ((uVar16 < 0x20) && (iVar4 = *(int *)(iVar13 + uVar16 * 4 + 0xfc), iVar4 != 0)) {
              piVar5 = *(int **)(iVar4 + 4);
              if (*(int **)(iVar13 + 0xb4) != piVar5) {
                iVar4 = *piVar5;
                *(int **)(iVar13 + 0xb4) = piVar5;
                *(undefined4 *)(iVar13 + 0xb0) =
                     *(undefined4 *)(*(int *)(iVar13 + iVar4 * 4 + 0xbc) + 4);
              }
              if (cVar2 == '\0') {
                if (*(char *)((int)puVar23 + 0x29) == '\0') {
                  *(undefined1 *)(iVar13 + 0x971) = 0;
                  uVar10 = *(uint *)(iVar15 + 0xd4);
                  uVar17 = uVar10 & 7;
                  uVar16 = uVar10 >> 3;
                  uVar14 = 0;
                }
                else {
                  uVar18 = *(uint *)(iVar15 + 0xd4);
                  uVar17 = uVar18 & 7;
                  uVar16 = uVar18 >> 3;
                  uVar14 = uVar18;
                  if ((int)uVar18 < (int)uVar7) {
                    uVar14 = uVar18 + 1;
                  }
                  bVar1 = *(byte *)((int)puVar8 + uVar16);
                  if ((int)uVar18 < (int)uVar7) {
                    uVar16 = uVar14 >> 3;
                  }
                  *(uint *)(iVar15 + 0xd4) = uVar14;
                  uVar10 = uVar18;
                  if ((int)uVar18 < (int)uVar7) {
                    uVar10 = uVar14;
                  }
                  uVar22 = (uint)bVar1 << uVar17;
                  if ((int)uVar18 < (int)uVar7) {
                    uVar17 = uVar14 & 7;
                  }
                  uVar14 = (uVar22 & 0xff) >> 7;
                  *(char *)(iVar13 + 0x971) = (char)uVar14;
                }
                iVar21 = piVar5[0xcd3];
                iVar12 = piVar5[0xcd2];
                uVar16 = *(uint *)((int)puVar8 + uVar16);
                iVar4 = LZCOUNT((iVar21 * iVar12 - 1U) * 2 | 1);
                uVar10 = (0x1f - iVar4) + uVar10;
                uVar16 = ((uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                           (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18) << uVar17) >> iVar4 + 1;
                if (uVar7 <= uVar10) {
                  uVar10 = uVar7;
                }
                *(uint *)(iVar15 + 0xd4) = uVar10;
                *(uint *)(iVar13 + 0x960) = uVar16;
                if ((uint)(iVar21 * iVar12) <= uVar16) {
                  av_log(*(undefined4 *)(iVar13 + 4),0x10,"Invalid slice segment address: %u.\n",
                         uVar16);
                  goto LAB_001c4b42;
                }
                if (uVar14 != 0) goto switchD_001c48b6_caseD_a;
              }
              else {
                *(undefined1 *)(iVar13 + 0x971) = 0;
              }
              if ((int)puVar23[0x196] < 1) {
                uVar16 = *(uint *)(iVar15 + 0xd4);
              }
              else {
                iVar19 = 0;
                uVar16 = *(uint *)(iVar15 + 0xd4);
                do {
                  uVar16 = uVar16 + 1;
                  iVar19 = iVar19 + 1;
                  if (*(uint *)(iVar15 + 0xdc) <= uVar16) {
                    uVar16 = *(uint *)(iVar15 + 0xdc);
                  }
                  *(uint *)(iVar15 + 0xd4) = uVar16;
                } while (iVar19 < (int)puVar23[0x196]);
              }
              uVar14 = *(uint *)((int)puVar8 + (uVar16 >> 3));
              uVar14 = (uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8
                       | uVar14 >> 0x18) << (uVar16 & 7);
              if (uVar14 < 0x8000000) {
                uVar18 = (0x1f - LZCOUNT(uVar14 | 1)) * 2 - 0x1f;
                uVar17 = (uVar16 + 0x20) - uVar18;
                uVar16 = (uVar14 >> (uVar18 & 0xff)) - 1;
                if (uVar7 <= uVar17) {
                  uVar17 = uVar7;
                }
                *(uint *)(iVar15 + 0xd4) = uVar17;
              }
              else {
                uVar17 = uVar16 + (byte)(&DAT_0043feb8)[uVar14 >> 0x17];
                if (uVar7 <= uVar16 + (byte)(&DAT_0043feb8)[uVar14 >> 0x17]) {
                  uVar17 = uVar7;
                }
                *(uint *)(iVar15 + 0xd4) = uVar17;
                uVar16 = (uint)(byte)(&DAT_0043fcb8)[uVar14 >> 0x17];
              }
              *(uint *)(iVar13 + 0x968) = uVar16;
              if (uVar16 < 3) {
                if (uVar16 == 0) {
                  iVar19 = 3;
                }
                else if (uVar16 == 1) {
                  iVar19 = 2;
                }
                else {
                  iVar19 = 1;
                }
                param_1[8] = iVar19;
                if (*(char *)((int)puVar23 + 0x27) != '\0') {
                  uVar16 = uVar17 & 7;
                  bVar1 = *(byte *)((int)puVar8 + (uVar17 >> 3));
                  if ((int)uVar17 < (int)uVar7) {
                    uVar17 = uVar17 + 1;
                  }
                  *(uint *)(iVar15 + 0xd4) = uVar17;
                  *(char *)(iVar13 + 0x972) = (char)(((uint)bVar1 << uVar16 & 0xff) >> 7);
                }
                if ((char)piVar5[2] != '\0') {
                  uVar16 = uVar17 & 7;
                  uVar18 = uVar17 + 2;
                  uVar14 = *(uint *)((int)puVar8 + (uVar17 >> 3));
                  uVar17 = uVar18;
                  if (uVar7 <= uVar18) {
                    uVar17 = uVar7;
                  }
                  *(uint *)(iVar15 + 0xd4) = uVar17;
                  *(byte *)(iVar13 + 0x973) =
                       (byte)(((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                                (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << uVar16) >> 0x1e);
                }
                if (*(int *)(iVar13 + 0xd98) - 0x13U < 2) {
                  iVar15 = *(int *)(iVar13 + 0xd9c);
                  *(undefined4 *)(iVar13 + 0x16a4) = 0;
                  param_1[0x4f] = 0;
                  if (iVar15 != 0) goto LAB_001c4b42;
                }
                else {
                  iVar19 = piVar5[0x10];
                  uVar14 = *(uint *)((int)puVar8 + (uVar17 >> 3));
                  uVar16 = uVar17 + iVar19;
                  if (uVar7 <= uVar16) {
                    uVar16 = uVar7;
                  }
                  *(uint *)(iVar15 + 0xd4) = uVar16;
                  *(uint *)(iVar13 + 0x96c) =
                       ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 |
                         (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18) << (uVar17 & 7)) >>
                       (0x20U - iVar19 & 0xff);
                  iVar15 = FUN_001cd9e0(iVar13);
                  iVar19 = *(int *)(iVar13 + 0xd9c);
                  *(int *)(iVar13 + 0x16a4) = iVar15;
                  param_1[0x4f] = iVar15;
                  if ((iVar19 != 0) ||
                     ((*(uint *)(iVar13 + 0xd98) < 10 &&
                      ((int)((0x3d5U >> (*(uint *)(iVar13 + 0xd98) & 0xff)) << 0x1f) < 0))))
                  goto LAB_001c4b42;
                }
                *(undefined4 *)(iVar13 + 0x16a8) = *(undefined4 *)(iVar13 + 0x16a4);
              }
              else {
                av_log(*(undefined4 *)(iVar13 + 4),0x10,"Unknown slice type: %d.\n");
              }
              goto LAB_001c4b42;
            }
            av_log(*(undefined4 *)(iVar13 + 4),0x10,"SPS id out of range: %d\n");
            goto LAB_001c4b42;
          }
        }
        av_log(*(undefined4 *)(iVar13 + 4),0x10,"PPS id out of range: %d\n",uVar16);
        goto LAB_001c4b42;
      default:
switchD_001c48b6_caseD_a:
        pbVar20 = pbVar20 + iVar9;
        break;
      case 0x20:
        FUN_001c81ec(iVar13);
        pbVar20 = pbVar20 + iVar9;
        break;
      case 0x21:
        FUN_001c8d38(iVar13);
        pbVar20 = pbVar20 + iVar9;
        break;
      case 0x22:
        FUN_001caa70(iVar13);
        pbVar20 = pbVar20 + iVar9;
        break;
      case 0x27:
      case 0x28:
        FUN_001cddcc(iVar13);
        pbVar20 = pbVar20 + iVar9;
      }
    }
    av_log(*(undefined4 *)(iVar13 + 4),0x10,"missing picture in access unit\n");
  }
LAB_001c4b42:
  *param_3 = param_5;
  *param_4 = param_6;
  return local_50;
}
