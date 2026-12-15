// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_Seek、FT_Stream_EnterFrame、ft_mem_realloc、FUN_00033e3c、FT_GlyphLoader_Add，操作全局量 LAB_0003402e、LAB_00033fb6，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00033f44
// 地址：0x33f44
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00033f44(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  short sVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  uint uVar18;
  byte *pbVar19;
  byte *pbVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint local_68;
  int local_64;
  int local_4c;
  int local_48 [5];
  int iStack_34;
  int local_30;
  int local_2c;

  iVar4 = FT_Stream_Seek(param_2,param_3 + param_4);
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = FT_Stream_EnterFrame(param_2,param_5);
  if (iVar4 != 0) {
    return iVar4;
  }
  pbVar12 = *(byte **)(param_2 + 0x20);
  pbVar17 = pbVar12 + param_5;
  if ((param_5 == 0) || (-1 < (char)*pbVar12)) {
    pbVar19 = pbVar12 + 1;
    local_4c = 0;
    if (pbVar19 <= pbVar17) {
      bVar1 = *pbVar12;
      local_68 = (uint)bVar1;
      if ((bVar1 & 0x80) == 0) {
        if ((bVar1 & 4) == 0) {
          uVar8 = local_68 & 2;
          if ((bVar1 & 2) != 0) {
            pbVar20 = pbVar12 + 2;
            if (pbVar17 < pbVar20) goto LAB_0003402e;
            uVar18 = (uint)pbVar12[1];
            local_68 = local_68 & 1;
            pbVar19 = pbVar20;
            uVar8 = uVar18;
            uVar22 = uVar18;
            if ((bVar1 & 1) == 0) goto LAB_00033fb6;
LAB_000341fe:
            pbVar20 = pbVar19 + 1;
            if (pbVar17 < pbVar20) goto LAB_0003402e;
            local_68 = (uint)*pbVar19;
            uVar18 = local_68 + uVar8;
            uVar22 = uVar8;
            goto LAB_00033fb6;
          }
          uVar18 = local_68 & 1;
          uVar22 = uVar18;
          local_68 = uVar18;
          if ((bVar1 & 1) != 0) goto LAB_000341fe;
LAB_00033fc0:
          iVar4 = *(int *)(param_1 + 8);
          *(uint *)(param_1 + 0xc) = iVar4 + uVar22 * 4;
          if (uVar18 != 0) goto LAB_00033fd2;
        }
        else {
          pbVar20 = pbVar12 + 2;
          if (pbVar17 < pbVar20) goto LAB_0003402e;
          uVar22 = pbVar12[1] & 0xf;
          local_68 = (uint)(pbVar12[1] >> 4);
          uVar18 = uVar22 + local_68;
LAB_00033fb6:
          pbVar19 = pbVar20;
          if (uVar18 <= *(uint *)(param_1 + 4)) goto LAB_00033fc0;
          uVar8 = uVar18 + 7 & 0xfffffff8;
          iVar4 = ft_mem_realloc(**(undefined4 **)(param_1 + 0x1c),4,*(uint *)(param_1 + 4),uVar8,
                                 *(undefined4 *)(param_1 + 8),&local_4c);
          *(int *)(param_1 + 8) = iVar4;
          iVar21 = local_4c;
          if (local_4c != 0) goto LAB_00034030;
          *(uint *)(param_1 + 4) = uVar8;
          *(uint *)(param_1 + 0xc) = iVar4 + uVar22 * 4;
LAB_00033fd2:
          uVar8 = 0;
          piVar6 = (int *)(iVar4 + -4);
          uVar13 = 0;
          iVar4 = 0;
          do {
            pbVar12 = pbVar19;
            if ((uVar13 & 7) == 0) {
              if (pbVar17 < pbVar19 + 1) goto LAB_0003402e;
              uVar8 = (uint)*pbVar19;
              pbVar12 = pbVar19 + 1;
            }
            pbVar19 = pbVar12 + 2;
            if ((uVar8 & 1) == 0) {
              if (pbVar17 < pbVar12 + 1) goto LAB_0003402e;
              iVar4 = iVar4 + (uint)*pbVar12;
              pbVar19 = pbVar12 + 1;
            }
            else {
              if (pbVar17 < pbVar19) goto LAB_0003402e;
              iVar4 = (int)CONCAT11(*pbVar12,pbVar12[1]);
            }
            uVar13 = uVar13 + 1;
            uVar8 = uVar8 >> 1;
            piVar6 = piVar6 + 1;
            *piVar6 = iVar4;
          } while (uVar13 != uVar18);
        }
        pbVar12 = pbVar19;
        if ((bVar1 & 8) == 0) {
LAB_00034384:
          local_48[1] = 0;
          local_48[0] = 0;
          *(undefined1 *)(param_1 + 0x20) = 0;
          local_30 = 0;
          local_2c = 0;
LAB_000343a2:
          pbVar19 = pbVar12 + 1;
          if (pbVar17 < pbVar19) {
LAB_0003402c:
            goto LAB_0003402e;
          }
          uVar8 = *pbVar12 & 0xf;
          uVar18 = (uint)(*pbVar12 >> 4);
          switch(uVar18) {
          case 0:
            goto switchD_000343c2_caseD_0;
          case 1:
          case 4:
          case 5:
            uVar13 = 1;
            break;
          case 2:
            if (uVar22 <= uVar8) goto LAB_0003402c;
            local_48[0] = *(int *)(*(int *)(param_1 + 8) + uVar8 * 4);
            local_48[1] = local_2c;
            local_30 = local_48[0];
            goto switchD_000343c2_caseD_0;
          case 3:
            if (local_68 <= uVar8) goto LAB_0003402c;
            local_48[0] = local_30;
            local_48[1] = *(int *)(*(int *)(param_1 + 0xc) + uVar8 * 4);
            local_2c = local_48[1];
switchD_000343c2_caseD_0:
            pbVar12 = pbVar19;
            if (uVar18 < 4) {
              if (uVar18 == 0) {
                FUN_00033e3c(*(undefined4 *)(param_1 + 0x1c),param_1 + 0x20);
                FT_GlyphLoader_Add(*(undefined4 *)(param_1 + 0x1c));
                goto LAB_0003446c;
              }
              local_4c = FUN_00033ef4(*(undefined4 *)(param_1 + 0x1c),
                                      *(undefined1 *)(param_1 + 0x20),local_48);
              if (local_4c != 0) goto LAB_0003446c;
            }
            else {
              if (uVar18 - 4 < 2) goto code_r0x00034628;
              if (*(char *)(param_1 + 0x20) == '\0') {
                local_4c = 8;
                goto LAB_0003446c;
              }
              iVar21 = *(int *)(param_1 + 0x1c);
              iVar4 = (int)*(short *)(iVar21 + 0x3a);
              if (*(uint *)(iVar21 + 4) < *(short *)(iVar21 + 0x16) + iVar4 + 3U) {
                local_4c = FT_GlyphLoader_CheckPoints(iVar21,3,0);
                if (local_4c != 0) goto LAB_0003446c;
                iVar4 = (int)*(short *)(iVar21 + 0x3a);
              }
              iVar23 = *(int *)(iVar21 + 0x40);
              piVar6 = (int *)(*(int *)(iVar21 + 0x3c) + iVar4 * 8);
              *piVar6 = local_48[0];
              piVar6[1] = local_48[1];
              iVar14 = iVar23 + iVar4;
              piVar6[2] = local_48[2];
              piVar6[3] = local_48[3];
              piVar6[4] = local_48[4];
              piVar6[5] = iStack_34;
              *(undefined1 *)(iVar23 + iVar4) = 2;
              *(undefined1 *)(iVar14 + 1) = 2;
              *(undefined1 *)(iVar14 + 2) = 1;
              local_4c = 0;
              *(short *)(iVar21 + 0x3a) = *(short *)(iVar21 + 0x3a) + 3;
            }
            goto LAB_000343a2;
          case 6:
            uVar13 = 3;
            uVar8 = 0xb8e;
            break;
          case 7:
            uVar13 = 3;
            uVar8 = 0xe2b;
            break;
          default:
            uVar13 = 4;
          }
          piVar6 = local_48;
          iVar4 = 0;
          do {
            piVar6 = piVar6 + 2;
            uVar7 = uVar8 & 3;
            if (uVar7 == 1) {
              pbVar12 = pbVar19 + 2;
              if (pbVar17 < pbVar12) goto LAB_0003402c;
              piVar6[-2] = (int)CONCAT11(*pbVar19,pbVar19[1]);
LAB_00034410:
              uVar7 = (uVar8 & 0xf) >> 2;
              if (uVar7 != 1) goto LAB_00034418;
LAB_000344ea:
              pbVar20 = pbVar12 + 2;
              if (pbVar17 < pbVar20) goto LAB_0003402c;
              piVar6[-1] = (int)CONCAT11(*pbVar12,pbVar12[1]);
            }
            else {
              if (uVar7 == 2) {
                pbVar12 = pbVar19 + 1;
                if (pbVar12 <= pbVar17) {
                  piVar6[-2] = (char)*pbVar19 + local_30;
                  goto LAB_00034410;
                }
                goto LAB_0003402c;
              }
              if (uVar7 != 0) {
                piVar6[-2] = local_30;
                pbVar12 = pbVar19;
                goto LAB_00034410;
              }
              pbVar12 = pbVar19 + 1;
              if ((pbVar17 < pbVar12) || (uVar22 <= *pbVar19)) goto LAB_0003402c;
              piVar6[-2] = *(int *)(*(int *)(param_1 + 8) + (uint)*pbVar19 * 4);
              uVar7 = (uVar8 & 0xf) >> 2;
              if (uVar7 == 1) goto LAB_000344ea;
LAB_00034418:
              if (uVar7 == 2) {
                pbVar20 = pbVar12 + 1;
                if (pbVar17 < pbVar20) goto LAB_0003402c;
                piVar6[-1] = (char)*pbVar12 + local_2c;
              }
              else if (uVar7 == 0) {
                pbVar20 = pbVar12 + 1;
                if ((pbVar17 < pbVar20) || (local_68 <= *pbVar12)) goto LAB_0003402c;
                piVar6[-1] = *(int *)(*(int *)(param_1 + 0xc) + (uint)*pbVar12 * 4);
              }
              else {
                piVar6[-1] = local_2c;
                pbVar20 = pbVar12;
              }
            }
            if (iVar4 == 0 && uVar13 == 4) {
              pbVar19 = pbVar20 + 1;
              if (pbVar17 < pbVar19) goto LAB_0003402c;
              uVar8 = (uint)*pbVar20;
              uVar13 = 3;
              local_30 = piVar6[-2];
              local_2c = piVar6[-1];
            }
            else {
              uVar8 = uVar8 >> 4;
              local_30 = piVar6[-2];
              local_2c = piVar6[-1];
              pbVar19 = pbVar20;
              if (uVar13 <= iVar4 + 1U) goto switchD_000343c2_caseD_0;
            }
            iVar4 = iVar4 + 1;
          } while( true );
        }
        pbVar12 = pbVar19 + 1;
        if (pbVar12 <= pbVar17) {
          uVar8 = (uint)*pbVar19;
          if (uVar8 == 0) {
LAB_00034380:
            local_4c = 0;
            goto LAB_00034384;
          }
          if (pbVar19 + 3 <= pbVar17) {
            for (pbVar12 = pbVar19 + 3 + pbVar19[1]; pbVar12 <= pbVar17;
                pbVar12 = pbVar12 + 2 + *pbVar12) {
              uVar8 = uVar8 - 1;
              if (uVar8 == 0) goto LAB_00034380;
              if (pbVar17 < pbVar12 + 2) break;
            }
          }
        }
      }
    }
  }
  else {
    puVar9 = *(undefined4 **)(param_1 + 0x1c);
    pbVar19 = pbVar12 + 1;
    iVar14 = *(int *)(param_1 + 0x10);
    local_48[0] = iVar4;
    if (pbVar19 <= pbVar17) {
      bVar1 = *pbVar12;
      uVar8 = (uint)bVar1;
      if ((int)(uVar8 << 0x18) < 0) {
        if ((int)(uVar8 << 0x1c) < 0) {
          pbVar19 = pbVar12 + 2;
          if (pbVar19 <= pbVar17) {
            uVar22 = (uint)pbVar12[1];
            if (uVar22 == 0) goto LAB_0003408e;
            if (pbVar12 + 4 <= pbVar17) {
              for (pbVar19 = pbVar12 + 4 + pbVar12[2]; pbVar19 <= pbVar17;
                  pbVar19 = pbVar19 + 2 + *pbVar19) {
                uVar22 = uVar22 - 1;
                if (uVar22 == 0) goto LAB_0003408e;
                if (pbVar17 < pbVar19 + 2) break;
              }
            }
          }
        }
        else {
LAB_0003408e:
          uVar22 = iVar14 + (uVar8 & 0x3f);
          if (*(uint *)(param_1 + 0x14) < uVar22) {
            uVar22 = uVar22 + 3 & 0xfffffffc;
            if (0x40 < uVar22) goto LAB_0003402e;
            iVar4 = ft_mem_realloc(*puVar9,0x18,*(uint *)(param_1 + 0x14),uVar22,
                                   *(undefined4 *)(param_1 + 0x18),local_48);
            *(int *)(param_1 + 0x18) = iVar4;
            iVar21 = local_48[0];
            if (local_48[0] != 0) goto LAB_00034030;
            *(uint *)(param_1 + 0x14) = uVar22;
          }
          else {
            iVar4 = *(int *)(param_1 + 0x18);
          }
          iVar21 = local_48[0];
          iVar23 = iVar14 * 0x18;
          if ((bVar1 & 0x3f) == 0) {
            FT_Stream_ExitFrame(param_2);
LAB_00034234:
            iVar14 = *(int *)(param_1 + 0x10) - iVar14;
            iVar4 = 0;
            if (0 < iVar14) {
              local_64 = 0;
              iVar4 = *(int *)(param_1 + 0x18);
              iVar21 = (int)*(short *)((int)puVar9 + 0x16);
              while (iVar4 = FUN_00033f44(param_1,param_2,param_3,
                                          *(undefined4 *)(iVar4 + iVar23 + 0x10),
                                          *(undefined4 *)(iVar4 + iVar23 + 0x14)), iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x18);
                iVar15 = iVar4 + iVar23;
                iVar5 = *(int *)(iVar4 + iVar23);
                sVar2 = *(short *)((int)puVar9 + 0x16);
                iVar16 = sVar2 - iVar21;
                if ((iVar5 == 0x10000) && (*(int *)(iVar15 + 4) == 0x10000)) {
                  piVar6 = (int *)(puVar9[6] + iVar21 * 8);
                  if (0 < iVar16) {
                    iVar21 = *(int *)(iVar15 + 8);
                    iVar5 = *(int *)(iVar15 + 0xc);
                    piVar11 = piVar6;
                    do {
                      piVar10 = piVar11 + 2;
                      *piVar11 = *piVar11 + iVar21;
                      piVar11[1] = piVar11[1] + iVar5;
                      piVar11 = piVar10;
                    } while (piVar6 + iVar16 * 2 != piVar10);
                  }
                }
                else {
                  piVar6 = (int *)(puVar9[6] + iVar21 * 8);
                  if (0 < iVar16) {
                    iVar24 = *(int *)(iVar15 + 8);
                    iVar21 = *(int *)(iVar15 + 4);
                    iVar15 = *(int *)(iVar15 + 0xc);
                    piVar11 = piVar6;
                    do {
                      piVar10 = piVar11 + 2;
                      lVar3 = (longlong)iVar5 * (longlong)*piVar11;
                      lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
                      *piVar11 = ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) +
                                 iVar24;
                      lVar3 = (longlong)iVar21 * (longlong)piVar11[1];
                      lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
                      piVar11[1] = ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000)
                                   + iVar15;
                      piVar11 = piVar10;
                    } while (piVar6 + iVar16 * 2 != piVar10);
                  }
                }
                iVar23 = iVar23 + 0x18;
                local_64 = local_64 + 1;
                if (iVar14 == local_64) {
                  return 0;
                }
                iVar21 = (int)sVar2;
              }
            }
            return iVar4;
          }
          pbVar12 = pbVar19 + 1;
          if (pbVar12 <= pbVar17) {
            uVar22 = 0;
            iVar4 = iVar23 + 0x18 + iVar4;
            do {
              uVar18 = (uint)*pbVar19;
              *(undefined4 *)(iVar4 + -0x18) = 0x10000;
              if ((int)(uVar18 << 0x1b) < 0) {
                pbVar12 = pbVar19 + 3;
                if (pbVar17 < pbVar12) break;
                *(int *)(iVar4 + -0x18) = (int)CONCAT11(pbVar19[1],pbVar19[2]) << 4;
              }
              *(undefined4 *)(iVar4 + -0x14) = 0x10000;
              pbVar19 = pbVar12;
              if ((int)(uVar18 << 0x1a) < 0) {
                pbVar19 = pbVar12 + 2;
                if (pbVar17 < pbVar19) break;
                *(int *)(iVar4 + -0x14) = (int)CONCAT11(*pbVar12,pbVar12[1]) << 4;
              }
              if ((uVar18 & 3) == 1) {
                pbVar12 = pbVar19 + 2;
                if (pbVar17 < pbVar12) break;
                iVar5 = (int)CONCAT11(*pbVar19,pbVar19[1]);
              }
              else if ((uVar18 & 3) == 2) {
                pbVar12 = pbVar19 + 1;
                if (pbVar17 < pbVar12) break;
                iVar5 = (int)(char)*pbVar19;
              }
              else {
                iVar5 = 0;
                pbVar12 = pbVar19;
              }
              uVar13 = (uVar18 & 0xf) >> 2;
              if (uVar13 == 1) {
                pbVar19 = pbVar12 + 2;
                if (pbVar17 < pbVar19) break;
                iVar15 = (int)CONCAT11(*pbVar12,pbVar12[1]);
              }
              else if (uVar13 == 2) {
                pbVar19 = pbVar12 + 1;
                if (pbVar17 < pbVar19) break;
                iVar15 = (int)(char)*pbVar12;
              }
              else {
                iVar15 = 0;
                pbVar19 = pbVar12;
              }
              *(int *)(iVar4 + -0x10) = iVar5;
              *(int *)(iVar4 + -0xc) = iVar15;
              if ((int)(uVar18 << 0x19) < 0) {
                pbVar12 = pbVar19 + 2;
                if (pbVar17 < pbVar12) break;
                *(uint *)(iVar4 + -4) = (uint)CONCAT11(*pbVar19,pbVar19[1]);
              }
              else {
                pbVar12 = pbVar19 + 1;
                if (pbVar17 < pbVar12) break;
                *(uint *)(iVar4 + -4) = (uint)*pbVar19;
              }
              if ((int)(uVar18 << 0x18) < 0) {
                pbVar19 = pbVar12 + 3;
                if (pbVar17 < pbVar19) break;
                *(uint *)(iVar4 + -8) =
                     (uint)pbVar12[1] << 8 | (uint)*pbVar12 << 0x10 | (uint)pbVar12[2];
              }
              else {
                pbVar19 = pbVar12 + 2;
                if (pbVar17 < pbVar19) break;
                *(uint *)(iVar4 + -8) = (uint)CONCAT11(*pbVar12,pbVar12[1]);
              }
              uVar22 = uVar22 + 1;
              *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
              if ((uVar8 & 0x3f) == uVar22) {
                FT_Stream_ExitFrame(param_2);
                if (iVar21 != 0) {
                  return iVar21;
                }
                goto LAB_00034234;
              }
              pbVar12 = pbVar19 + 1;
              iVar4 = iVar4 + 0x18;
            } while (pbVar12 <= pbVar17);
          }
        }
      }
    }
  }
LAB_0003402e:
  iVar21 = 8;
LAB_00034030:
  FT_Stream_ExitFrame(param_2);
  return iVar21;
code_r0x00034628:
  iVar4 = FUN_00033e3c(*(undefined4 *)(param_1 + 0x1c),param_1 + 0x20);
  *(undefined1 *)(param_1 + 0x20) = 1;
  if ((((int)*(short *)(iVar4 + 0x16) + (int)*(short *)(iVar4 + 0x3a) + 1U <= *(uint *)(iVar4 + 4))
      && ((int)*(short *)(iVar4 + 0x14) + (int)*(short *)(iVar4 + 0x38) + 1U <= *(uint *)(iVar4 + 8)
         )) || (iVar4 = FT_GlyphLoader_CheckPoints(iVar4,1), iVar4 == 0)) {
    iVar4 = FUN_00033ef4(*(undefined4 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x20),local_48);
  }
  local_4c = iVar4;
  if (iVar4 != 0) goto LAB_0003446c;
  goto LAB_000343a2;
LAB_0003446c:
  iVar21 = local_4c;
  goto LAB_00034030;
}
