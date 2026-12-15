// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Stream_Seek、FT_Stream_EnterFrame、FT_Stream_ExitFrame、FT_MulDiv、ft_glyphslot_alloc_bitmap，操作全局量 LAB_00034a08、LAB_00034784，根据条件分支处理，包含循环遍历。
// 名称：FUN_00034758
// 地址：0x34758
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00034758(int param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  byte *pbVar25;
  ushort uVar26;
  undefined4 uVar27;
  uint *puVar28;
  undefined4 uVar29;
  byte *pbVar30;
  byte *pbVar31;
  bool bVar32;
  uint local_58;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  iVar24 = *(int *)(param_1 + 4);
  if (param_3 != 0) {
    param_3 = param_3 - 1;
  }
  if (iVar24 == 0) {
    return 6;
  }
  if (*(uint *)(iVar24 + 0x198) <= param_3) {
    return 6;
  }
  if ((param_4 & 9) == 0) {
    puVar28 = *(uint **)(iVar24 + 0x184);
    if (*(int *)(iVar24 + 0x17c) != 0) {
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        if ((*puVar28 == (uint)*(ushort *)(param_2 + 0xc)) &&
           (puVar28[1] == (uint)*(ushort *)(param_2 + 0xe))) {
          uVar16 = puVar28[2];
          if ((int)(uVar16 << 0x1e) < 0) {
            iVar5 = (uVar16 & 1) + 5;
          }
          else {
            iVar5 = (uVar16 & 1) + 4;
          }
          iVar22 = *(int *)(iVar24 + 0x68);
          if ((int)(uVar16 << 0x1d) < 0) {
            iVar5 = iVar5 + 1;
          }
          iVar11 = *(int *)(iVar24 + 0x1a0);
          iVar6 = FT_Stream_Seek(iVar22,*(int *)(iVar24 + 0x1b0) + puVar28[6]);
          if (iVar6 == 0) {
            iVar6 = 0x3499b;
            iVar5 = FT_Stream_EnterFrame(iVar22,puVar28[7] * iVar5);
            if (iVar5 == 0) {
              uVar17 = puVar28[2];
              iVar5 = iVar11 + param_3 * 0x10;
              uVar7 = *(uint *)(iVar11 + param_3 * 0x10);
              uVar16 = puVar28[7];
              uVar8 = uVar17 & 1;
              iVar11 = *(int *)(iVar22 + 0x20);
              uVar12 = uVar17 & 2;
              if (uVar12 == 0) {
                iVar6 = uVar8 + 4;
                uVar18 = 0;
              }
              else {
                uVar18 = uVar8;
              }
              uVar9 = 0;
              if (uVar12 != 0) {
                iVar6 = uVar18 + 5;
              }
              if ((uVar17 & 4) != 0) {
                iVar6 = iVar6 + 1;
              }
              goto LAB_00034a08;
            }
          }
          break;
        }
        puVar28 = puVar28 + 9;
      } while (iVar5 != *(int *)(iVar24 + 0x17c));
    }
  }
  goto LAB_00034784;
code_r0x00034c20:
  if (bVar1 == 0) {
    uVar7 = ((int)pbVar30 - (int)pbVar25) * 8;
    if ((int)uVar7 <= (int)uVar16) {
      uVar16 = uVar7;
    }
    uVar12 = 0x80;
    uVar17 = uVar16 & 7;
    uVar7 = 0;
    uVar8 = 0;
    puVar21 = puVar19;
    iVar24 = iVar6;
    for (; 0 < (int)uVar16; uVar16 = uVar16 - 1) {
      pbVar30 = pbVar25;
      if (uVar17 == (uVar16 & 7)) {
        pbVar30 = pbVar25 + 1;
        uVar8 = (uint)*pbVar25;
      }
      if ((uVar8 & 0x80) != 0) {
        uVar7 = uVar7 | uVar12;
      }
      iVar24 = iVar24 + -1;
      uVar8 = uVar8 << 1;
      if (iVar24 == 0) {
        *puVar21 = (char)uVar7;
        puVar19 = puVar19 + iVar11;
        uVar7 = 0;
        uVar12 = 0x80;
        puVar20 = puVar19;
        iVar24 = iVar6;
      }
      else {
        uVar12 = uVar12 >> 1;
        puVar20 = puVar21;
        if (uVar12 == 0) {
          puVar20 = puVar21 + 1;
          *puVar21 = (char)uVar7;
          uVar12 = 0x80;
          uVar7 = 0;
        }
      }
      puVar21 = puVar20;
      pbVar25 = pbVar30;
    }
    if (uVar12 != 0x80) {
      *puVar21 = (char)uVar7;
      FT_Stream_ExitFrame(iVar22);
      return 0;
    }
LAB_00034db6:
    FT_Stream_ExitFrame(iVar22);
    return 0;
  }
  goto LAB_00034a3e;
LAB_00034e20:
  if (pbVar25 < pbVar30) goto LAB_00034e14;
  goto LAB_00034de2;
LAB_00034e14:
  pbVar31 = pbVar25 + 1;
  uVar12 = (uint)*pbVar25;
  bVar32 = (bool)(bVar32 ^ 1);
  pbVar25 = pbVar31;
  if (uVar12 != 0) {
LAB_00034de2:
    do {
      if (bVar32) {
        uVar7 = uVar7 | uVar8;
      }
      iVar24 = iVar24 + -1;
      if (iVar24 == 0) {
        *puVar21 = (char)uVar7;
        puVar20 = puVar19 + iVar11;
        uVar7 = 0;
        uVar8 = 0x80;
        iVar24 = iVar6;
        puVar19 = puVar20;
      }
      else {
        uVar8 = uVar8 >> 1;
        puVar20 = puVar21;
        if (uVar8 == 0) {
          puVar20 = puVar21 + 1;
          *puVar21 = (char)uVar7;
          uVar8 = 0x80;
          uVar7 = 0;
        }
      }
      uVar12 = uVar12 - 1;
      uVar16 = uVar16 - 1;
      if (uVar16 == 0) {
        if (uVar8 != 0x80) {
          *puVar20 = (char)uVar7;
          FT_Stream_ExitFrame(iVar22);
          return 0;
        }
        goto LAB_00034db6;
      }
      puVar21 = puVar20;
    } while (0 < (int)uVar12);
  }
  goto LAB_00034e20;
LAB_00034a08:
  uVar18 = uVar9 + uVar16 >> 1;
  if (uVar9 < uVar16) {
    iVar23 = iVar6 * uVar18;
    iVar13 = iVar11 + iVar23;
    pbVar30 = (byte *)(iVar13 + 1);
    if (*(uint *)(iVar22 + 0x24) < (uint)(iVar13 + iVar6)) goto LAB_00034a3e;
    if (uVar8 == 0) {
      uVar14 = (uint)*(byte *)(iVar11 + iVar23);
    }
    else {
      pbVar30 = (byte *)(iVar13 + 2);
      uVar14 = (uint)CONCAT11(*(undefined1 *)(iVar11 + iVar23),*(undefined1 *)(iVar13 + 1));
    }
    if (uVar7 == uVar14) {
      if (uVar12 == 0) {
        pbVar31 = pbVar30 + 1;
        uVar26 = (ushort)*pbVar30;
      }
      else {
        pbVar31 = pbVar30 + 2;
        uVar26 = CONCAT11(*pbVar30,pbVar30[1]);
      }
      if ((uVar17 & 4) == 0) {
        uVar16 = (uint)CONCAT11(*pbVar31,pbVar31[1]);
      }
      else {
        uVar16 = (uint)pbVar31[1] << 8 | (uint)*pbVar31 << 0x10 | (uint)pbVar31[2];
      }
      FT_Stream_ExitFrame(iVar22);
      if (uVar26 == 0) goto LAB_00034784;
      iVar6 = *(int *)(iVar24 + 300);
      uVar15 = *(undefined4 *)(iVar5 + 4);
      uVar10 = uVar15;
      if (*(int *)(iVar24 + 0x130) != iVar6) {
        uVar15 = FT_MulDiv(uVar15,iVar6);
        iVar6 = *(int *)(iVar24 + 0x130);
        uVar10 = *(undefined4 *)(iVar5 + 4);
      }
      uVar2 = *(ushort *)(param_2 + 0xc);
      *(undefined4 *)(param_1 + 0x38) = uVar15;
      uVar7 = FT_MulDiv((uint)uVar2 << 8,uVar10,iVar6);
      iVar5 = FT_Stream_Seek(iVar22,*(int *)(iVar24 + 0xbc) + uVar16);
      if ((iVar5 != 0) || (iVar5 = FT_Stream_EnterFrame(iVar22,uVar26), iVar5 != 0))
      goto LAB_00034784;
      pbVar31 = *(byte **)(iVar22 + 0x20);
      pbVar30 = *(byte **)(iVar22 + 0x24);
      if (pbVar30 < pbVar31 + 1) goto LAB_00034a3e;
      bVar1 = *pbVar31;
      uVar16 = (uint)bVar1;
      uVar8 = uVar16 & 3;
      if (uVar8 == 2) {
        pbVar25 = pbVar31 + 5;
        if (pbVar30 < pbVar25) goto LAB_00034a3e;
        uVar8 = (uint)CONCAT11(pbVar31[1],pbVar31[2]);
        local_58 = (uint)CONCAT11(pbVar31[3],pbVar31[4]);
      }
      else if (uVar8 == 3) {
        pbVar25 = pbVar31 + 7;
        if (pbVar30 < pbVar25) goto LAB_00034a3e;
        uVar8 = (uint)pbVar31[2] << 8 | (uint)pbVar31[1] << 0x10 | (uint)pbVar31[3];
        local_58 = (uint)pbVar31[6] | (uint)pbVar31[5] << 8 | (uint)pbVar31[4] << 0x10;
      }
      else if (uVar8 == 1) {
        pbVar25 = pbVar31 + 3;
        if (pbVar30 < pbVar25) goto LAB_00034a3e;
        uVar8 = (uint)(char)pbVar31[1];
        local_58 = (uint)(char)pbVar31[2];
      }
      else {
        pbVar25 = pbVar31 + 2;
        if (pbVar30 < pbVar25) goto LAB_00034a3e;
        local_58 = ((int)(char)pbVar31[1] << 0x1c) >> 0x1c;
        uVar8 = (int)(char)pbVar31[1] >> 4;
      }
      uVar12 = (uVar16 & 0xf) >> 2;
      if (uVar12 == 2) {
        pbVar31 = pbVar25 + 2;
        if (pbVar30 < pbVar31) goto LAB_00034a3e;
        uVar17 = (uint)*pbVar25;
        uVar12 = (uint)pbVar25[1];
      }
      else if (uVar12 == 3) {
        pbVar31 = pbVar25 + 4;
        if (pbVar30 < pbVar31) goto LAB_00034a3e;
        uVar17 = (uint)CONCAT11(*pbVar25,pbVar25[1]);
        uVar12 = (uint)CONCAT11(pbVar25[2],pbVar25[3]);
      }
      else if (uVar12 == 1) {
        pbVar31 = pbVar25 + 1;
        if (pbVar30 < pbVar31) goto LAB_00034a3e;
        uVar12 = *pbVar25 & 0xf;
        uVar17 = (uint)(*pbVar25 >> 4);
      }
      else {
        uVar17 = 0;
        uVar12 = uVar17;
        pbVar31 = pbVar25;
      }
      uVar16 = (uVar16 & 0x3f) >> 4;
      if (uVar16 == 2) {
        pbVar25 = pbVar31 + 2;
        if (pbVar30 < pbVar25) goto LAB_00034a3e;
        uVar7 = (uint)CONCAT11(*pbVar31,pbVar31[1]);
      }
      else if (uVar16 == 3) {
        pbVar25 = pbVar31 + 3;
        if (pbVar30 < pbVar25) goto LAB_00034a3e;
        uVar7 = (uint)pbVar31[1] << 8 | (uint)*pbVar31 << 0x10 | (uint)pbVar31[2];
      }
      else {
        pbVar25 = pbVar31;
        if (uVar16 == 1) {
          pbVar25 = pbVar31 + 1;
          if (pbVar30 < pbVar25) goto LAB_00034a3e;
          uVar7 = (int)(char)*pbVar31 << 8;
        }
      }
      if (-1 < (int)(local_58 + uVar12)) {
        *(undefined1 *)(param_1 + 0x5e) = 1;
        uVar10 = *(undefined4 *)(param_2 + 0x20);
        *(uint *)(param_1 + 0x50) = uVar17;
        iVar5 = (int)(uVar17 + 7) >> 3;
        *(undefined4 *)(param_1 + 0x34) = uVar10;
        *(uint *)(param_1 + 0x28) = ((int)uVar7 >> 2) + 0x20U & 0xffffffc0;
        *(uint *)(param_1 + 0x4c) = uVar12;
        *(uint *)(param_1 + 0x24) = local_58 << 6;
        *(uint *)(param_1 + 100) = uVar8;
        *(uint *)(param_1 + 0x18) = uVar17 * 0x40;
        *(uint *)(param_1 + 0x68) = local_58 + uVar12;
        *(uint *)(param_1 + 0x20) = uVar8 << 6;
        *(uint *)(param_1 + 0x1c) = uVar12 << 6;
        *(int *)(param_1 + 0x54) = iVar5;
        *(int *)(param_1 + 0x2c) = (int)(uVar17 * -0x40) >> 1;
        *(undefined4 *)(param_1 + 0x48) = 0x62697473;
        *(undefined4 *)(param_1 + 0x30) = 0;
        iVar5 = ft_glyphslot_alloc_bitmap(param_1,uVar12 * iVar5);
        if (iVar5 == 0) {
          iVar5 = *(int *)(param_1 + 0x4c);
          if ((iVar5 < 1) || (iVar6 = *(int *)(param_1 + 0x50), iVar6 < 1)) goto LAB_00034db6;
          iVar11 = *(int *)(param_1 + 0x54);
          puVar19 = *(undefined1 **)(param_1 + 0x58);
          bVar32 = -1 < *(int *)(iVar24 + 0xd0) << 0x1e;
          uVar16 = iVar6 * iVar5;
          if (bVar32) {
            puVar19 = puVar19 + iVar11 * (iVar5 + -1);
          }
          bVar1 = bVar1 >> 6;
          if (bVar32) {
            iVar11 = -iVar11;
          }
          pbVar30 = *(byte **)(iVar22 + 0x24);
          if (bVar1 == 1) {
            uVar8 = 0;
            uVar12 = 0;
            uVar7 = 0;
            uVar17 = 0x80;
            bVar32 = true;
            puVar21 = puVar19;
            iVar24 = iVar6;
            bVar4 = bVar32;
            do {
              uVar18 = uVar12;
              pbVar31 = pbVar25;
              if (bVar32) {
                do {
                  while (uVar12 = uVar8, !bVar4) {
                    uVar18 = uVar12;
                    pbVar31 = pbVar25;
                    uVar8 = uVar12;
                    bVar4 = bVar32;
                    if (uVar12 != 0) goto LAB_00034e40;
                  }
                  bVar4 = false;
                  if (pbVar30 <= pbVar25) goto LAB_00034ea0;
                  pbVar31 = pbVar25 + 1;
                  uVar8 = *pbVar25 & 0xf;
                  uVar12 = (int)(uint)*pbVar25 >> 4;
                  uVar18 = uVar12;
                  pbVar25 = pbVar31;
                } while (uVar12 == 0);
              }
LAB_00034e40:
              uVar18 = uVar12;
              pbVar25 = pbVar31;
              uVar12 = uVar8;
              if (bVar4) {
LAB_00034ea0:
                uVar7 = uVar7 | uVar17;
                bVar4 = true;
                uVar8 = uVar12;
              }
              iVar24 = iVar24 + -1;
              if (iVar24 == 0) {
                *puVar21 = (char)uVar7;
                puVar20 = puVar19 + iVar11;
                uVar7 = 0;
                uVar17 = 0x80;
                iVar24 = iVar6;
                puVar19 = puVar20;
              }
              else {
                uVar17 = uVar17 >> 1;
                puVar20 = puVar21;
                if (uVar17 == 0) {
                  puVar20 = puVar21 + 1;
                  *puVar21 = (char)uVar7;
                  uVar17 = 0x80;
                  uVar7 = 0;
                }
              }
              uVar12 = uVar18 - 1;
              bVar32 = (int)uVar12 < 1;
              uVar16 = uVar16 - 1;
              puVar21 = puVar20;
              if (uVar16 == 0) {
                if (uVar17 == 0x80) {
                  FT_Stream_ExitFrame(iVar22);
                  return 0;
                }
                *puVar20 = (char)uVar7;
                FT_Stream_ExitFrame(iVar22);
                return 0;
              }
            } while( true );
          }
          if (bVar1 != 2) goto code_r0x00034c20;
          uVar12 = 0;
          bVar32 = true;
          uVar7 = 0;
          uVar8 = 0x80;
          puVar21 = puVar19;
          iVar24 = iVar6;
          goto LAB_00034e20;
        }
      }
      goto LAB_00034a3e;
    }
    if (uVar7 < uVar14) {
      uVar16 = uVar18;
    }
    else {
      uVar9 = uVar18;
    }
    goto LAB_00034a08;
  }
LAB_00034a3e:
  FT_Stream_ExitFrame(iVar22);
LAB_00034784:
  if ((param_4 & 0x4000) != 0) {
    return 6;
  }
  uVar27 = *(undefined4 *)(iVar24 + 0x68);
  iVar22 = *(int *)(iVar24 + 0x1a0) + param_3 * 0x10;
  uVar29 = *(undefined4 *)(iVar24 + 0xbc);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  uVar15 = *(undefined4 *)(iVar22 + 0xc);
  uVar10 = *(undefined4 *)(iVar22 + 8);
  *(undefined4 *)(param_1 + 0x48) = 0x6f75746c;
  FT_GlyphLoader_Rewind(*(undefined4 *)(param_1 + 0xbc));
  *(undefined4 *)(param_1 + 0xb0) = 0;
  iVar5 = FUN_00033f44(param_1 + 0xa0,uVar27,uVar29,uVar15,uVar10);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = *(int *)(param_1 + 0xbc);
  uVar10 = *(undefined4 *)(iVar5 + 0x18);
  uVar15 = *(undefined4 *)(iVar5 + 0x1c);
  uVar27 = *(undefined4 *)(iVar5 + 0x20);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar5 + 0x14);
  *(undefined4 *)(param_1 + 0x70) = uVar10;
  *(undefined4 *)(param_1 + 0x74) = uVar15;
  *(undefined4 *)(param_1 + 0x78) = uVar27;
  uVar16 = *(uint *)(iVar5 + 0x24) & 0xfffffffe;
  *(uint *)(param_1 + 0x7c) = uVar16 | 4;
  if ((param_2 != 0) && (*(ushort *)(param_2 + 0xe) < 0x18)) {
    *(uint *)(param_1 + 0x7c) = uVar16 | 0x104;
  }
  iVar11 = *(int *)(iVar24 + 0x130);
  iVar6 = *(int *)(iVar24 + 300);
  iVar5 = *(int *)(iVar22 + 4);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (iVar11 != iVar6) {
    iVar5 = FT_MulDiv();
  }
  if (*(int *)(iVar24 + 0x144) << 0x1f < 0) {
    *(int *)(param_1 + 0x34) = iVar5;
    iVar5 = *(int *)(param_1 + 0x28);
    iVar24 = iVar5;
  }
  else {
    iVar24 = *(int *)(param_1 + 0x34);
    *(int *)(param_1 + 0x28) = iVar5;
  }
  *(int *)(param_1 + 0x38) = iVar5;
  *(int *)(param_1 + 0x3c) = iVar24;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((param_4 & 1) == 0) {
    iVar6 = *(int *)(param_2 + 0x10);
    iVar22 = *(int *)(param_2 + 0x14);
    if (0 < *(short *)(param_1 + 0x6e)) {
      iVar11 = *(int *)(param_1 + 0x70) + 8;
      iVar23 = iVar11 + *(short *)(param_1 + 0x6e) * 8;
      do {
        lVar3 = (longlong)iVar6 * (longlong)*(int *)(iVar11 + -8);
        lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
        *(uint *)(iVar11 + -8) = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
        lVar3 = (longlong)iVar22 * (longlong)*(int *)(iVar11 + -4);
        lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
        *(uint *)(iVar11 + -4) = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
        iVar11 = iVar11 + 8;
      } while (iVar11 != iVar23);
    }
    lVar3 = (longlong)iVar6 * (longlong)iVar5;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    *(uint *)(param_1 + 0x28) = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
    lVar3 = (longlong)iVar22 * (longlong)iVar24;
    lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
    *(uint *)(param_1 + 0x34) = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
  }
  FT_Outline_Get_CBox((undefined4 *)(param_1 + 0x6c),&local_38);
  *(int *)(param_1 + 0x20) = local_38;
  *(int *)(param_1 + 0x24) = iStack_34;
  *(int *)(param_1 + 0x18) = local_30 - local_38;
  *(int *)(param_1 + 0x1c) = iStack_2c - iStack_34;
  return 0;
}
