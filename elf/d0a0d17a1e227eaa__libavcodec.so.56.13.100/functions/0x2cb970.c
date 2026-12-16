// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、av_log、vector，使用字符串 "Bogus motion vector (%i,%i), block size %ix%i…"，并访问全局量 LAB_002cbba8，根据条件分支处理。
// 名称：FUN_002cb970
// 地址：0x2cb970
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002cb970(int param_1,void *param_2,int param_3,size_t param_4,int param_5,int param_6,
                 int param_7,void *param_8)

{
  undefined1 uVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar12;
  undefined1 *puVar11;
  int iVar13;
  int iVar14;
  void *__src;
  uint uVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  int iVar19;
  undefined1 *puVar20;
  byte *pbVar21;
  byte *pbVar22;
  bool bVar23;
  uint local_44;

  if (param_8 == (void *)0x0) {
    param_8 = param_2;
  }
  if (0 < param_5) {
    iVar13 = 0;
    pvVar2 = param_2;
    __src = param_8;
    do {
      iVar13 = iVar13 + 1;
      pvVar2 = memcpy(pvVar2,__src,param_4);
      __src = (void *)((int)__src + param_3);
      pvVar2 = (void *)((int)pvVar2 + param_3);
    } while (param_5 != iVar13);
  }
  pbVar21 = *(byte **)(param_1 + 0x410);
  uVar15 = param_5 - 1;
  pbVar8 = *(byte **)(param_1 + 0x40c);
  local_44 = ~uVar15;
  uVar6 = local_44 >> 0x1f;
  iVar13 = (int)pbVar21 - (int)pbVar8;
  if (pbVar8 == pbVar21) {
    uVar6 = 0;
  }
  param_2 = (void *)(param_3 * uVar15 + (int)param_2);
  if (uVar6 != 0) {
    iVar14 = 0;
    pbVar22 = pbVar21;
    do {
      if (iVar13 < 1) {
        if (param_6 != 0) {
          if (pbVar21 == pbVar8) {
            iVar13 = 0;
          }
          else {
LAB_002cbba8:
            pbVar21 = pbVar22;
            iVar13 = (int)pbVar21 - (int)pbVar8;
            pbVar22 = pbVar21;
          }
        }
LAB_002cba28:
        iVar14 = iVar14 + 1;
        if ((int)param_4 <= iVar14) {
          uVar15 = uVar15 - 1;
          param_2 = (void *)((int)param_2 - param_3);
          iVar14 = 0;
          local_44 = ~uVar15;
        }
      }
      else {
        pbVar18 = pbVar8 + 1;
        *(byte **)(param_1 + 0x40c) = pbVar18;
        uVar6 = (uint)*pbVar8;
        if (param_6 != 0) {
          iVar13 = (int)pbVar21 - (int)pbVar18;
          if ((pbVar18 != pbVar21) && ((uVar6 & 0xf0) == 0xf0)) {
            do {
              if (param_6 == 1) {
                iVar4 = *(int *)(&DAT_004ed664 + (uVar6 & 0xf) * 4);
                iVar9 = *(int *)(&DAT_004ed6a4 + (uVar6 & 0xf) * 4);
                if (iVar13 < 1) {
                  iVar13 = 0;
                  uVar6 = 0;
                  iVar19 = iVar14;
                }
                else {
                  *(byte **)(param_1 + 0x40c) = pbVar18 + 1;
                  uVar10 = (uint)*pbVar18;
                  uVar6 = uVar10 & 0xf;
                  iVar13 = (int)uVar10 >> 4;
                  if (0x7f < uVar10) {
                    iVar13 = iVar13 + -0x10;
                  }
                  if ((*pbVar18 & 8) != 0) {
                    uVar6 = uVar6 - 0x10;
                  }
                  pbVar18 = pbVar18 + 1;
                  iVar19 = iVar13 + iVar14;
                }
                if ((((-1 < iVar19) && (iVar4 + iVar13 + iVar14 <= (int)param_4)) &&
                    (iVar16 = uVar15 - uVar6, iVar16 < param_5 && -1 < iVar16 - iVar9)) &&
                   ((iVar4 + iVar14 <= (int)param_4 && (-1 < (int)(uVar15 - iVar9))))) {
                  if (0 < iVar9) {
                    pbVar21 = pbVar22;
                    if (0 < iVar4) {
                      puVar5 = (undefined1 *)((int)param_8 + param_3 * iVar16 + iVar19 + iVar4);
                      puVar20 = (undefined1 *)((int)param_2 + iVar14);
                      iVar13 = 0;
                      do {
                        puVar7 = puVar20;
                        puVar12 = puVar5 + -iVar4;
                        do {
                          puVar11 = puVar12 + 1;
                          *puVar7 = *puVar12;
                          puVar7 = puVar7 + 1;
                          puVar12 = puVar11;
                        } while (puVar5 != puVar11);
                        iVar13 = iVar13 + 1;
                        puVar20 = puVar20 + -param_3;
                        puVar5 = puVar5 + -param_3;
                      } while (iVar9 != iVar13);
                      pbVar21 = *(byte **)(param_1 + 0x410);
                    }
                    pbVar18 = *(byte **)(param_1 + 0x40c);
                    pbVar22 = pbVar21;
                  }
                  goto LAB_002cbad8;
                }
                av_log(0,0x10,"Bogus motion vector (%i,%i), block size %ix%i at %i,%i\n",iVar13,
                       uVar6,iVar4,iVar9,iVar14,uVar15);
                pbVar21 = *(byte **)(param_1 + 0x410);
                pbVar8 = *(byte **)(param_1 + 0x40c);
                iVar13 = (int)pbVar21 - (int)pbVar8;
                pbVar22 = pbVar21;
              }
              else {
LAB_002cbad8:
                iVar13 = (int)pbVar21 - (int)pbVar18;
                pbVar8 = pbVar18;
              }
              if (iVar13 < 1) {
                pbVar8 = *(byte **)(param_1 + 0x40c);
                goto LAB_002cbba8;
              }
              pbVar18 = pbVar8 + 1;
              *(byte **)(param_1 + 0x40c) = pbVar18;
              uVar6 = (uint)*pbVar8;
              iVar13 = (int)pbVar21 - (int)pbVar18;
            } while ((pbVar18 != pbVar21) && ((uVar6 & 0xf0) == 0xf0));
          }
        }
        pbVar21 = pbVar22;
        if (uVar6 == 0xe0) {
          return;
        }
        if (uVar6 < 0xe1) {
          if (uVar6 < 0xc0) {
            if (uVar6 < 0x80) {
              if (uVar6 == 0) {
                pbVar8 = *(byte **)(param_1 + 0x40c);
                pbVar22 = pbVar21;
                goto LAB_002cbba8;
              }
              *(undefined1 *)((int)param_2 + iVar14) = *(undefined1 *)(param_7 + uVar6);
              pbVar21 = *(byte **)(param_1 + 0x410);
              pbVar8 = *(byte **)(param_1 + 0x40c);
              iVar13 = (int)pbVar21 - (int)pbVar8;
              pbVar22 = pbVar21;
              goto LAB_002cba28;
            }
            uVar6 = uVar6 & 0x3f;
            if (uVar6 == 0) {
              pbVar8 = *(byte **)(param_1 + 0x40c);
              if ((int)pbVar21 - (int)pbVar8 < 1) {
                uVar6 = 0x40;
              }
              else {
                *(byte **)(param_1 + 0x40c) = pbVar8 + 1;
                uVar6 = *pbVar8 + 0x40;
              }
            }
            else if (uVar6 == 1) {
              pbVar8 = *(byte **)(param_1 + 0x40c);
              if ((int)pbVar21 - (int)pbVar8 < 1) {
                uVar6 = 0x140;
              }
              else {
                *(byte **)(param_1 + 0x40c) = pbVar8 + 1;
                uVar6 = *pbVar8 + 0x140;
              }
            }
            iVar14 = iVar14 + uVar6;
            while ((int)param_4 <= iVar14) {
              iVar14 = iVar14 - param_4;
              bVar23 = uVar15 == 0;
              param_2 = (void *)((int)param_2 - param_3);
              uVar15 = uVar15 - 1;
              if (bVar23) {
                return;
              }
            }
            pbVar8 = *(byte **)(param_1 + 0x40c);
            local_44 = ~uVar15;
            iVar13 = (int)pbVar21 - (int)pbVar8;
            pbVar22 = pbVar21;
          }
          else {
            puVar5 = *(undefined1 **)(param_1 + 0x40c);
            uVar6 = (uVar6 & 0x1f) + 1;
            uVar10 = (int)pbVar21 - (int)puVar5;
            if (uVar10 < uVar6) {
              return;
            }
            uVar3 = 0;
            iVar13 = iVar14;
            uVar17 = uVar15;
            while( true ) {
              if ((int)uVar10 < 1) {
                uVar1 = 0;
              }
              else {
                *(undefined1 **)(param_1 + 0x40c) = puVar5 + 1;
                uVar1 = *puVar5;
              }
              iVar14 = iVar13 + 1;
              uVar3 = uVar3 + 1;
              *(undefined1 *)((int)param_2 + iVar13) = uVar1;
              uVar15 = uVar17;
              if ((int)param_4 <= iVar14) {
                uVar15 = uVar17 - 1;
                param_2 = (void *)((int)param_2 - param_3);
                iVar14 = 0;
                if (uVar17 == 0) {
                  return;
                }
              }
              if (uVar3 == uVar6) break;
              puVar5 = *(undefined1 **)(param_1 + 0x40c);
              uVar10 = *(int *)(param_1 + 0x410) - (int)puVar5;
              iVar13 = iVar14;
              uVar17 = uVar15;
            }
            pbVar21 = *(byte **)(param_1 + 0x410);
            local_44 = ~uVar15;
            pbVar8 = *(byte **)(param_1 + 0x40c);
            iVar13 = (int)pbVar21 - (int)pbVar8;
            pbVar22 = pbVar21;
          }
        }
        else {
          puVar5 = *(undefined1 **)(param_1 + 0x40c);
          iVar13 = (uVar6 & 0x1f) + 1;
          if ((int)pbVar21 - (int)puVar5 < 1) {
            uVar1 = 0;
          }
          else {
            *(undefined1 **)(param_1 + 0x40c) = puVar5 + 1;
            uVar1 = *puVar5;
          }
          iVar9 = 0;
          uVar6 = uVar15;
          do {
            while( true ) {
              iVar4 = iVar14 + 1;
              *(undefined1 *)((int)param_2 + iVar14) = uVar1;
              iVar14 = 0;
              if ((int)param_4 <= iVar4) break;
              iVar9 = iVar9 + 1;
              iVar14 = iVar4;
              uVar15 = uVar6;
              if (iVar9 == iVar13) goto LAB_002cbaa2;
            }
            uVar15 = uVar6 - 1;
            param_2 = (void *)((int)param_2 - param_3);
            if (uVar6 == 0) {
              return;
            }
            iVar9 = iVar9 + 1;
            uVar6 = uVar15;
          } while (iVar9 != iVar13);
LAB_002cbaa2:
          pbVar21 = *(byte **)(param_1 + 0x410);
          local_44 = ~uVar15;
          pbVar8 = *(byte **)(param_1 + 0x40c);
          iVar13 = (int)pbVar21 - (int)pbVar8;
          pbVar22 = pbVar21;
        }
      }
      uVar6 = local_44 >> 0x1f;
      if (pbVar21 == pbVar8) {
        uVar6 = 0;
      }
    } while (uVar6 != 0);
  }
  return;
}
