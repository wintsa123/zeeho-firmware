// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a46ec、LZCOUNT、FUN_00093658、FUN_000a8b30、memcpy，操作全局量 LAB_0008c64c、LAB_0008c684，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008c594
// 地址：0x8c594
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008c594(int param_1,int param_2,int param_3,int param_4,int *param_5,byte *param_6,
                 undefined4 *param_7,char *param_8,byte *param_9,size_t param_10,void *param_11,
                 int param_12)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  int *piVar20;
  short *psVar21;
  int *piVar22;
  byte *pbVar23;
  int *piVar24;
  undefined4 *puVar25;
  byte *pbVar26;
  int iVar27;
  int iVar28;
  void *__dest;
  uint uVar29;
  int iVar30;
  short sVar31;
  uint *puVar32;
  int iVar33;
  size_t sVar34;
  uint uVar35;
  int iVar36;
  int iVar37;
  uint uVar38;
  char *local_568;
  byte *local_564;
  undefined4 *local_560;
  int local_55c;
  int *local_554;
  void *local_550;
  size_t local_54c;
  int *local_540;
  short *local_53c;
  int local_530;
  short *local_524;
  int local_4ec;
  int local_4dc;
  int local_4d8 [2];
  undefined1 *local_4d0;
  undefined1 *local_4cc;
  int local_4c8 [2];
  undefined1 *local_4c0;
  undefined1 *local_4bc;
  int local_4b8 [2];
  undefined1 *local_4b0;
  undefined1 *local_4ac;
  undefined1 auStack_4a8 [192];
  undefined1 auStack_3e8 [192];
  undefined1 auStack_328 [192];
  undefined1 auStack_268 [192];
  undefined1 auStack_1a8 [192];
  undefined1 auStack_e8 [196];

  piVar22 = *(int **)(param_1 + 0x4c8);
  iVar13 = piVar22[0xd];
  local_4d8[0] = param_1 + 0x348;
  local_4d8[1] = param_1 + 0x408;
  local_4d0 = auStack_4a8;
  local_4cc = auStack_268;
  local_4c8[0] = param_1 + 0x1c8;
  local_4c8[1] = param_1 + 0x288;
  local_4b8[0] = param_1 + 0x48;
  local_4c0 = auStack_3e8;
  local_4bc = auStack_1a8;
  local_4b8[1] = param_1 + 0x108;
  local_4b0 = auStack_328;
  local_4ac = auStack_e8;
  iVar14 = *(int *)(param_1 + 0x20);
  uVar4 = (uint)param_6[1];
  iVar15 = *(int *)(param_1 + 0x28);
  iVar9 = *(int *)(param_1 + 0x24);
  uVar16 = (uint)*param_6;
  if (uVar4 == 0) {
    if (*(int *)(param_1 + 0xc) == 0 || *(int *)(param_1 + 0x10) != 0) goto LAB_0008c64c;
    uVar10 = 1;
    bVar2 = true;
    bVar1 = 1 < iVar9;
    local_4ec = 0;
LAB_0008c684:
    *(uint *)(param_1 + 0x14) = uVar16;
    *(uint *)(param_1 + 0xc) = uVar4;
    *(undefined4 *)(param_1 + 0x10) = uVar10;
    if (0 < iVar15) {
LAB_0008c694:
      local_550 = (void *)0x0;
      local_53c = (short *)&DAT_000c2a58;
      local_540 = local_4b8 + iVar14 + -1;
      local_554 = (int *)(param_2 + iVar14 * 4);
      do {
        iVar36 = *local_554;
        local_540 = local_540 + 1;
        iVar27 = *local_540;
        if (0 < (int)param_10) {
          uVar4 = 0;
          do {
            uVar16 = (uint)param_9[uVar4];
            if (uVar16 < param_9[uVar4 + 1]) {
              piVar22 = (int *)(iVar36 + (uVar16 + 0x3fffffff) * 4);
              iVar6 = 0;
              iVar5 = 0;
              pcVar19 = (char *)(uVar16 + param_4);
              do {
                pcVar17 = pcVar19 + 1;
                piVar22 = piVar22 + 1;
                iVar37 = *(int *)(iVar36 + *pcVar19 * 4);
                if (iVar5 < *piVar22) {
                  iVar5 = *piVar22;
                }
                if (iVar6 < iVar37) {
                  iVar6 = iVar37;
                }
                pcVar19 = pcVar17;
              } while ((char *)(param_4 + 1 + uVar16 + ((param_9[uVar4 + 1] - uVar16) - 1 & 0xff))
                       != pcVar17);
              if (iVar6 < 0x863) goto LAB_0008c75a;
              iVar5 = FUN_000a46ec(iVar5,iVar6,&local_4dc);
              uVar16 = local_4dc - 0x13;
              iVar5 = (int)((ulonglong)((longlong)iVar5 * 0x431bde80) >> 0x20) << 1;
              if ((int)uVar16 < -0x1f) {
                uVar16 = 0xffffffe1;
              }
              if (local_4dc < 0x14) {
                iVar5 = iVar5 >> (-uVar16 & 0xff);
              }
              else {
                iVar5 = iVar5 << (uVar16 & 0xff);
              }
              *(int *)(iVar27 + (short)uVar4 * 4) = iVar5;
            }
            else {
              iVar5 = 0;
LAB_0008c75a:
              *(int *)(iVar27 + uVar4 * 4) = iVar5;
            }
            uVar4 = uVar4 + 1 & 0xff;
          } while ((int)uVar4 < (int)param_10);
          local_560 = (undefined4 *)(local_4c8[iVar14 + (int)local_550] + -4);
          local_564 = param_9;
          local_568 = (char *)(local_4d8[iVar14 + (int)local_550] + -4);
          iVar36 = *local_554;
          local_524 = (short *)&DAT_000c2a58;
          do {
            while( true ) {
              uVar16 = (uint)*local_564;
              local_564 = local_564 + 1;
              uVar4 = (uint)*local_564;
              local_560 = local_560 + 1;
              *local_560 = 0x1fffffff;
              iVar27 = uVar4 - uVar16;
              local_568 = (char *)((int)local_568 + 4);
              *(undefined4 *)local_568 = 0x1fffffff;
              if (1 < iVar27) break;
LAB_0008c7b2:
              if (param_9 + param_10 == local_564) goto LAB_0008c8ca;
            }
            if (0x4e < iVar27) {
              iVar27 = 0x4f;
            }
            iVar27 = (&DAT_000c7470)[iVar27];
            if (uVar16 < uVar4) {
              iVar37 = 0;
              puVar32 = (uint *)(iVar36 + (uVar16 + 0x3fffffff) * 4);
              iVar6 = 0x7fffffff;
              iVar5 = 0;
              iVar33 = 0;
              iVar28 = 0x7fffffff;
              local_55c = 0;
              pcVar19 = (char *)(uVar16 + param_4);
              do {
                pcVar17 = pcVar19 + 1;
                puVar32 = puVar32 + 1;
                uVar29 = *puVar32;
                uVar16 = *(uint *)(iVar36 + *pcVar19 * 4);
                local_55c = local_55c +
                            (int)((ulonglong)((longlong)(int)uVar29 * (longlong)iVar27) >> 0x20) * 2
                ;
                iVar33 = iVar33 + (int)((ulonglong)((longlong)(int)uVar16 * (longlong)iVar27) >>
                                       0x20) * 2;
                iVar30 = 0;
                if (uVar29 != 0) {
                  if ((int)uVar29 < 0) {
                    uVar38 = ~uVar29;
                  }
                  else {
                    uVar38 = uVar29;
                  }
                  iVar30 = uVar29 << (LZCOUNT(uVar38) - 1U & 0xff);
                  iVar5 = iVar5 + (LZCOUNT(uVar38) - 1U);
                }
                iVar11 = 0;
                if (uVar16 != 0) {
                  if ((int)uVar16 < 0) {
                    uVar29 = ~uVar16;
                  }
                  else {
                    uVar29 = uVar16;
                  }
                  iVar11 = uVar16 << (LZCOUNT(uVar29) - 1U & 0xff);
                  iVar37 = iVar37 + (LZCOUNT(uVar29) - 1U);
                }
                iVar28 = (int)((ulonglong)((longlong)iVar28 * (longlong)iVar30) >> 0x20) * 2;
                iVar6 = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar11) >> 0x20) << 1;
                pcVar19 = pcVar17;
              } while ((char *)(uVar4 + param_4) != pcVar17);
              if (0 < iVar28) {
                iVar5 = iVar5 * -0x800000;
                goto LAB_0008cbe8;
              }
              uVar29 = 0;
            }
            else {
              iVar5 = 0;
              iVar28 = 0x7fffffff;
              local_55c = 0;
              iVar37 = 0;
              iVar33 = 0;
              iVar6 = 0x7fffffff;
LAB_0008cbe8:
              iVar30 = -0x80000000 - (iVar28 << (LZCOUNT(iVar28) - 1U & 0xff));
              uVar16 = 1 - LZCOUNT(iVar28);
              sVar31 = -0x8000;
              uVar4 = 0;
              iVar28 = iVar30;
              psVar21 = local_524;
              while( true ) {
                psVar21 = psVar21 + 1;
                uVar4 = (uint)((uint6)((int6)iVar28 * (int6)sVar31 + (int6)(int)uVar4 * 0x10000) >>
                              0x10);
                iVar28 = (int)((ulonglong)((longlong)iVar28 * (longlong)iVar30) >> 0x20) << 1;
                if (psVar21 == (short *)&DAT_000c2a6c) break;
                sVar31 = *psVar21;
              }
              iVar28 = (int)((longlong)(int)uVar4 * 0x71547653 + ((ulonglong)uVar4 << 0x20) >> 0x20)
              ;
              if (uVar16 == 0) {
                uVar4 = 5;
LAB_0008cd44:
                iVar28 = iVar28 >> (uVar4 & 0xff);
              }
              else {
                if ((int)uVar16 < 0) {
                  uVar4 = ~uVar16;
                }
                else {
                  uVar4 = uVar16;
                }
                iVar30 = LZCOUNT(uVar4);
                iVar28 = (iVar28 >> (0x20U - iVar30 & 0xff)) + (uVar16 << (iVar30 - 2U & 0xff));
                if ((int)(0x1bU - iVar30) < 1) {
                  uVar4 = iVar30 - 0x1b;
                  goto LAB_0008cd44;
                }
                iVar28 = iVar28 << (0x1bU - iVar30 & 0xff);
              }
              uVar4 = (int)((ulonglong)((longlong)iVar27 * (longlong)iVar28) >> 0x20) * 2 +
                      (int)((ulonglong)((longlong)iVar27 * (longlong)iVar5) >> 0x20) * 8;
              if ((int)uVar4 < 1) {
                uVar16 = -((int)uVar4 >> 0x19);
              }
              else {
                uVar16 = 0x1f - ((int)uVar4 >> 0x19);
              }
              uVar29 = 0x7fffffff;
              if (uVar4 != 0 && (int)uVar4 < 0x3e000000) {
                if (0x1e < (int)uVar16) {
                  uVar16 = 0x1f;
                }
                uVar29 = (uint)((int)((ulonglong)
                                      ((longlong)
                                       ((int)((ulonglong)
                                              ((longlong)
                                               (int)((&DAT_000d1448)[(uVar4 & 0x1ffffff) >> 0x14] *
                                                    (uint)(-0x3e000001 < (int)uVar4)) *
                                              (longlong)
                                              (int)(&DAT_000d13c8)[(uVar4 & 0xfffff) >> 0xf]) >>
                                             0x20) << 1) *
                                      (longlong)
                                      ((int)((ulonglong)
                                             ((longlong)(short)((ushort)uVar4 & 0x3ff) * 0x16302f)
                                            >> 0x10) + (&DAT_000d1348)[(uVar4 & 0x7fff) >> 10])) >>
                                     0x20) << 4) >> (uVar16 & 0xff);
              }
            }
            if (iVar6 < 1) {
              uVar4 = 0;
            }
            else {
              iVar28 = -0x80000000 - (iVar6 << (LZCOUNT(iVar6) - 1U & 0xff));
              uVar16 = 1 - LZCOUNT(iVar6);
              iVar6 = -0x8000;
              uVar4 = 0;
              iVar5 = iVar28;
              psVar21 = local_53c;
              while( true ) {
                psVar21 = psVar21 + 1;
                uVar4 = (uint)((uint6)((int6)iVar5 * (int6)(short)iVar6 + (int6)(int)uVar4 * 0x10000
                                      ) >> 0x10);
                iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)iVar28) >> 0x20) << 1;
                if (psVar21 == (short *)&DAT_000c2a6c) break;
                iVar6 = (int)*psVar21;
              }
              iVar5 = (int)((longlong)(int)uVar4 * 0x71547653 + ((ulonglong)uVar4 << 0x20) >> 0x20);
              if (uVar16 == 0) {
                uVar4 = 5;
LAB_0008cd4c:
                iVar5 = iVar5 >> (uVar4 & 0xff);
              }
              else {
                if ((int)uVar16 < 0) {
                  uVar4 = ~uVar16;
                }
                else {
                  uVar4 = uVar16;
                }
                iVar28 = LZCOUNT(uVar4);
                iVar5 = (iVar5 >> (0x20U - iVar28 & 0xff)) + (uVar16 << (iVar28 - 2U & 0xff));
                if ((int)(0x1bU - iVar28) < 1) {
                  uVar4 = iVar28 - 0x1b;
                  goto LAB_0008cd4c;
                }
                iVar5 = iVar5 << (0x1bU - iVar28 & 0xff);
              }
              uVar4 = (int)((ulonglong)((longlong)iVar27 * (longlong)iVar5) >> 0x20) * 2 +
                      (int)((ulonglong)((longlong)iVar27 * (longlong)(iVar37 * -0x800000)) >> 0x20)
                      * 8;
              if ((int)uVar4 < -0x3e000000) {
                iVar6 = 0;
              }
              if (-0x3e000001 < (int)uVar4) {
                iVar6 = 1;
              }
              uVar16 = (int)uVar4 >> 0x19;
              if (0 < (int)uVar4) {
                uVar16 = 0x1f - uVar16;
              }
              if ((int)uVar4 < 1) {
                uVar16 = -uVar16;
              }
              if (uVar4 == 0 || 0x3dffffff < (int)uVar4) {
                uVar4 = 0x7fffffff;
              }
              else {
                if (0x1e < (int)uVar16) {
                  uVar16 = 0x1f;
                }
                uVar4 = (uint)((int)((ulonglong)
                                     ((longlong)
                                      ((int)((ulonglong)
                                             ((longlong)
                                              ((&DAT_000d1448)[(uVar4 & 0x1ffffff) >> 0x14] * iVar6)
                                             * (longlong)
                                               (int)(&DAT_000d13c8)[(uVar4 & 0xfffff) >> 0xf]) >>
                                            0x20) << 1) *
                                     (longlong)
                                     ((int)((ulonglong)
                                            ((longlong)(short)((ushort)uVar4 & 0x3ff) * 0x16302f) >>
                                           0x10) + (&DAT_000d1348)[(uVar4 & 0x7fff) >> 10])) >> 0x20
                                    ) << 4) >> (uVar16 & 0xff);
              }
            }
            if (local_55c != 0) {
              uVar10 = FUN_00093658(uVar29,local_55c,0x1fffffff);
              *local_560 = uVar10;
            }
            if (iVar33 == 0) goto LAB_0008c7b2;
            uVar10 = FUN_00093658(uVar4,iVar33,0x1fffffff);
            *(undefined4 *)local_568 = uVar10;
          } while (param_9 + param_10 != local_564);
        }
LAB_0008c8ca:
        local_550 = (void *)((int)local_550 + 1);
        local_554 = local_554 + 1;
      } while ((int)local_550 < iVar15);
      piVar22 = *(int **)(param_1 + 0x4c8);
    }
    local_550 = *(void **)(param_1 + 0x30);
    FUN_000a8b30(param_8,param_10);
    if (!bVar1) goto LAB_0008c8f8;
    local_55c = local_4ec + 1;
    if (local_55c != 0) {
      iVar36 = param_1 + 0x4cc + local_55c * 0xc;
      memcpy(*(void **)(param_1 + 0x4cc + local_55c * 0xc),*(void **)(param_1 + 0x4cc),param_10 << 2
            );
      memcpy(*(void **)(iVar36 + 4),*(void **)(param_1 + 0x4d0),param_10 << 2);
      FUN_000a8b30(*(undefined4 *)(iVar36 + -4),param_10);
      goto LAB_0008c904;
    }
LAB_0008c90e:
    local_54c = param_10 << 2;
    local_564 = (byte *)(local_4b8 + local_55c);
    piVar12 = local_4c8 + local_55c;
    local_568 = (char *)(local_55c * 4 + 0x38 + param_1);
    piVar20 = local_4d8 + local_55c;
    puVar25 = (undefined4 *)(local_55c * 0xc + param_1 + 0x4cc);
    iVar36 = local_55c;
    do {
      if (0 < iVar36) {
        memcpy((void *)puVar25[2],*(void **)((int)local_568 + -4),param_10);
      }
      FUN_000a8b30(*(undefined4 *)local_568,param_10);
      if (iVar36 < iVar9 + -1) {
        FUN_000a8b30(puVar25[3],local_54c);
        FUN_000a8b30(puVar25[4],local_54c);
        FUN_000a8b30(puVar25[5],param_10);
        FUN_0008c368(*(undefined4 *)(param_2 + iVar36 * 4),*(int *)local_564,param_10,
                     *(undefined4 *)local_568,param_9,*piVar12,*piVar20,*puVar25,puVar25[1],
                     puVar25[3],puVar25[4],piVar22[1],piVar22[2],piVar22[3],piVar22[4],piVar22[5],
                     piVar22[6],piVar22[7],piVar22[8],piVar22[9]);
      }
      else {
        FUN_000a8b30(*puVar25,local_54c);
        FUN_000a8b30(puVar25[1],local_54c);
        FUN_000a8b30(puVar25[2],param_10);
        FUN_0008c368(*(undefined4 *)(param_2 + iVar36 * 4),*(int *)local_564,param_10,
                     *(undefined4 *)local_568,param_9,*piVar12,*piVar20,*puVar25,puVar25[1],*puVar25
                     ,puVar25[1],piVar22[1],piVar22[2],piVar22[3],piVar22[4],piVar22[5],piVar22[6],
                     piVar22[7],piVar22[8],piVar22[9]);
      }
      iVar36 = iVar36 + 1;
      piVar12 = piVar12 + 1;
      piVar20 = piVar20 + 1;
      local_564 = (byte *)((int)local_564 + 4);
      puVar25 = puVar25 + 3;
      local_568 = (char *)((int)local_568 + 4);
    } while (iVar36 < iVar9);
    local_554 = (int *)piVar22[10];
    local_540 = (int *)piVar22[0xb];
    local_530 = piVar22[0xc];
    iVar36 = local_55c;
    do {
      if (0 < (int)param_10) {
        pcVar19 = param_8 + -1;
        do {
          pcVar17 = pcVar19 + 1;
          cVar8 = '\x01';
          if ((*pcVar17 == '\0') &&
             (cVar8 = '\0',
             pcVar19[*(int *)(param_1 + 0x38 + iVar36 * 4) + (1 - (int)param_8)] != '\0')) {
            cVar8 = '\x01';
          }
          *pcVar17 = cVar8;
          pcVar19 = pcVar17;
        } while (param_8 + -1 + param_10 != pcVar17);
      }
      iVar36 = iVar36 + 1;
    } while (iVar36 < iVar9);
  }
  else {
    iVar36 = uVar16 + *(int *)(param_1 + 0x1c);
    if (iVar36 < param_5[*param_5 + 1]) {
      local_4ec = iVar15;
      if (iVar15 < 2) {
        uVar10 = 1;
        bVar2 = true;
        bVar1 = 1 < iVar9;
        goto LAB_0008c684;
      }
      if (iVar36 <= *(int *)(param_1 + 0x2c) >> 1) {
        local_4ec = iVar15 >> 1;
      }
      bVar2 = true;
      *(uint *)(param_1 + 0x14) = uVar16;
      *(uint *)(param_1 + 0xc) = uVar4;
      *(undefined4 *)(param_1 + 0x10) = 1;
      bVar1 = 1 < iVar9;
      goto LAB_0008c694;
    }
LAB_0008c64c:
    if (*(int *)(param_1 + 0x10) != 0) {
      local_4ec = 0;
      uVar10 = 0;
      iVar36 = param_5[1] -
               ((*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c)) - *(int *)(param_1 + 0x2c));
      if (iVar36 < 0) {
        iVar36 = -iVar36;
      }
      bVar2 = iVar36 < *piVar22;
      bVar1 = 1 < iVar9 && bVar2;
      goto LAB_0008c684;
    }
    *(uint *)(param_1 + 0x14) = uVar16;
    *(uint *)(param_1 + 0xc) = uVar4;
    *(undefined4 *)(param_1 + 0x10) = 0;
    bVar2 = false;
    if (0 < iVar15) {
      bVar1 = false;
      local_4ec = 0;
      goto LAB_0008c694;
    }
    local_550 = *(void **)(param_1 + 0x30);
    FUN_000a8b30(param_8,param_10);
LAB_0008c8f8:
    local_55c = 0;
LAB_0008c904:
    if (local_55c < iVar9) goto LAB_0008c90e;
    local_554 = (int *)piVar22[10];
    local_540 = (int *)piVar22[0xb];
    local_530 = piVar22[0xc];
  }
  local_54c = param_10 << 2;
  if (bVar2) {
    if (1 < (int)param_10) {
      piVar22 = (int *)(param_1 + 0x34 + iVar9 * 4);
      piVar20 = (int *)(param_1 + (local_55c + 0x4000000d) * 4);
      local_568 = param_8;
      local_564 = param_9;
      sVar34 = 1;
      do {
        pcVar19 = local_568 + 1;
        if ((*local_568 != '\0') && (*pcVar19 != '\0')) {
          uVar16 = (uint)*local_564;
          uVar4 = (uint)local_564[1];
          iVar6 = *(int *)(param_2 + local_55c * 4);
          iVar5 = *(int *)(iVar6 + uVar16 * 4);
          iVar27 = local_55c;
          iVar36 = local_55c;
          if (local_55c < iVar9) {
            iVar37 = local_55c;
            uVar29 = uVar16;
            do {
              if (uVar16 < uVar4) {
                piVar12 = (int *)(*(int *)(param_2 + iVar37 * 4) + (uVar16 + 0x3fffffff) * 4);
                uVar38 = uVar16;
                do {
                  piVar12 = piVar12 + 1;
                  if (iVar5 < *piVar12) {
                    iVar5 = *piVar12;
                    iVar36 = iVar37;
                    uVar29 = uVar38;
                  }
                  uVar38 = uVar38 + 1;
                } while (uVar4 != uVar38);
              }
              iVar37 = iVar37 + 1;
            } while (iVar9 != iVar37);
            iVar6 = *(int *)(iVar6 + uVar4 * 4);
            iVar37 = local_55c;
            uVar16 = uVar4;
            do {
              if (uVar4 < local_564[2]) {
                piVar12 = (int *)(*(int *)(param_2 + iVar37 * 4) + (uVar4 + 0x3fffffff) * 4);
                uVar38 = uVar4;
                do {
                  piVar12 = piVar12 + 1;
                  if (iVar6 < *piVar12) {
                    iVar6 = *piVar12;
                    iVar27 = iVar37;
                    uVar16 = uVar38;
                  }
                  uVar38 = uVar38 + 1;
                } while (uVar38 != local_564[2]);
              }
              iVar37 = iVar37 + 1;
            } while (iVar9 != iVar37);
            uVar4 = uVar16;
            uVar16 = uVar29;
          }
          else {
            iVar6 = *(int *)(iVar6 + uVar4 * 4);
          }
          if ((int)(uVar4 - uVar16) < 2) {
            cVar8 = *(char *)((int)local_550 + (sVar34 - 1));
            if (cVar8 == '\x01') {
              if (*(char *)((int)local_550 + sVar34) != '\0') goto LAB_0008d1ac;
              *pcVar19 = '\0';
              if (local_55c < iVar9) {
                piVar12 = piVar20;
                do {
                  piVar12 = piVar12 + 1;
                  *(undefined1 *)(*piVar12 + sVar34) = 0;
                } while (piVar22 != piVar12);
              }
            }
            else if ((cVar8 == '\0') && (*(char *)((int)local_550 + sVar34) == '\x01')) {
              *local_568 = '\0';
              if (local_55c < iVar9) {
                piVar12 = piVar20;
                do {
                  piVar12 = piVar12 + 1;
                  *(undefined1 *)(*piVar12 + (sVar34 - 1)) = 0;
                } while (piVar22 != piVar12);
              }
            }
            else {
LAB_0008d1ac:
              if (iVar6 < iVar5) {
                iVar36 = *(int *)(param_3 + iVar36 * 4);
                if (((*(int *)(iVar36 + uVar4 * 4) < 0) && (0 < *(int *)(iVar36 + uVar16 * 4))) &&
                   (*pcVar19 = '\0', local_55c < iVar9)) {
                  piVar12 = piVar20;
                  do {
                    piVar12 = piVar12 + 1;
                    *(undefined1 *)(*piVar12 + sVar34) = 0;
                  } while (piVar22 != piVar12);
                }
              }
              else {
                iVar36 = *(int *)(param_3 + iVar27 * 4);
                if (((*(int *)(iVar36 + uVar4 * 4) < 0) && (0 < *(int *)(iVar36 + uVar16 * 4))) &&
                   (*local_568 = '\0', local_55c < iVar9)) {
                  piVar12 = piVar20;
                  do {
                    piVar12 = piVar12 + 1;
                    *(undefined1 *)(*piVar12 + (sVar34 - 1)) = 0;
                  } while (piVar22 != piVar12);
                }
              }
            }
          }
        }
        sVar34 = sVar34 + 1;
        local_564 = local_564 + 1;
        local_568 = pcVar19;
      } while (sVar34 != param_10);
    }
    bVar3 = param_9[param_10];
    uVar16 = bVar3 - 3;
    uVar4 = (uint)*param_9;
    if ((int)uVar4 < (int)uVar16) {
      iVar36 = -0x80000000;
      local_564._0_2_ = (ushort)bVar3;
      iVar27 = (int)(short)(ushort)local_564;
      piVar22 = (int *)(param_12 + iVar27 * 4);
      uVar29 = uVar16;
      piVar20 = (int *)(param_12 + uVar16 * 4);
      local_564 = (byte *)(uint)bVar3;
      do {
        iVar5 = *piVar20;
        piVar22 = piVar22 + -1;
        if (iVar5 != 0 && *piVar22 < iVar5) {
          iVar5 = iVar5 >> 1;
          if (iVar5 < 1) {
            iVar6 = -0x80000000;
          }
          else {
            psVar21 = (short *)&DAT_000c2a58;
            sVar31 = -0x8000;
            iVar37 = -0x80000000 - (iVar5 << (LZCOUNT(iVar5) - 1U & 0xff));
            uVar35 = 1 - LZCOUNT(iVar5);
            uVar38 = 0;
            iVar6 = iVar37;
            while( true ) {
              psVar21 = psVar21 + 1;
              uVar38 = (uint)((uint6)((int6)iVar6 * (int6)sVar31 + (int6)(int)uVar38 * 0x10000) >>
                             0x10);
              iVar6 = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar37) >> 0x20) << 1;
              if (psVar21 == (short *)&DAT_000c2a6c) break;
              sVar31 = *psVar21;
            }
            iVar6 = (int)((longlong)(int)uVar38 * 0x71547653 + ((ulonglong)uVar38 << 0x20) >> 0x20);
            if (uVar35 == 0) {
              uVar38 = 5;
            }
            else {
              if ((int)uVar35 < 0) {
                uVar38 = ~uVar35;
              }
              else {
                uVar38 = uVar35;
              }
              iVar37 = LZCOUNT(uVar38);
              iVar6 = (iVar6 >> (0x20U - iVar37 & 0xff)) + (uVar35 << (iVar37 - 2U & 0xff));
              if (0 < (int)(0x1bU - iVar37)) {
                iVar6 = iVar6 << (0x1bU - iVar37 & 0xff);
                goto LAB_0008d31e;
              }
              uVar38 = iVar37 - 0x1b;
            }
            iVar6 = iVar6 >> (uVar38 & 0xff);
          }
LAB_0008d31e:
          iVar5 = iVar5 - (*piVar22 >> 1);
          if (iVar5 < 1) {
            iVar5 = -0x80000000;
          }
          else {
            psVar21 = (short *)&DAT_000c2a58;
            iVar37 = -0x80000000 - (iVar5 << (LZCOUNT(iVar5) - 1U & 0xff));
            sVar31 = -0x8000;
            uVar35 = 1 - LZCOUNT(iVar5);
            uVar38 = 0;
            iVar5 = iVar37;
            while( true ) {
              psVar21 = psVar21 + 1;
              uVar38 = (uint)((uint6)((int6)iVar5 * (int6)sVar31 + (int6)(int)uVar38 * 0x10000) >>
                             0x10);
              iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)iVar37) >> 0x20) << 1;
              if (psVar21 == (short *)&DAT_000c2a6c) break;
              sVar31 = *psVar21;
            }
            iVar5 = (int)((longlong)(int)uVar38 * 0x71547653 + ((ulonglong)uVar38 << 0x20) >> 0x20);
            if (uVar35 == 0) {
              uVar38 = 5;
            }
            else {
              if ((int)uVar35 < 0) {
                uVar38 = ~uVar35;
              }
              else {
                uVar38 = uVar35;
              }
              iVar37 = LZCOUNT(uVar38);
              iVar5 = (iVar5 >> (0x20U - iVar37 & 0xff)) + (uVar35 << (iVar37 - 2U & 0xff));
              if (0 < (int)(0x1bU - iVar37)) {
                iVar5 = iVar5 << (0x1bU - iVar37 & 0xff);
                goto LAB_0008d394;
              }
              uVar38 = iVar37 - 0x1b;
            }
            iVar5 = iVar5 >> (uVar38 & 0xff);
          }
LAB_0008d394:
          if (iVar36 < iVar5 - iVar6) {
            iVar36 = iVar5 - iVar6;
            local_564 = (byte *)uVar29;
          }
          if ((int)local_554 < iVar36) {
            bVar1 = true;
            goto LAB_0008d4f4;
          }
        }
        uVar29 = uVar29 - 1;
        piVar20 = piVar20 + -1;
      } while (uVar4 != uVar29);
      bVar1 = (int)local_554 < iVar36;
LAB_0008d4f4:
      if ((int)((int)local_564 + 2U) < (int)uVar16) {
        piVar22 = (int *)(param_12 + iVar27 * 4);
        local_560 = (undefined4 *)0x80000000;
        piVar20 = (int *)(uVar16 * 4 + param_12);
        do {
          piVar12 = piVar20 + -1;
          iVar6 = *piVar20;
          piVar22 = piVar22 + -1;
          iVar27 = *piVar22;
          iVar36 = iVar6 >> 1;
          iVar5 = iVar27 >> 1;
          if (iVar6 == 0 || iVar6 <= iVar27) {
            iVar37 = 0;
            if (iVar27 != 0) {
              iVar37 = iVar6 - iVar27;
            }
            if (iVar37 < 0 != (iVar27 != 0 && SBORROW4(iVar6,iVar27))) {
              if (iVar5 < 1) {
                iVar27 = -0x80000000;
              }
              else {
                psVar21 = (short *)&DAT_000c2a58;
                iVar6 = -0x80000000 - (iVar5 << (LZCOUNT(iVar5) - 1U & 0xff));
                uVar29 = 1 - LZCOUNT(iVar5);
                sVar31 = -0x8000;
                uVar16 = 0;
                iVar27 = iVar6;
                while( true ) {
                  psVar21 = psVar21 + 1;
                  uVar16 = (uint)((uint6)((int6)iVar27 * (int6)sVar31 + (int6)(int)uVar16 * 0x10000)
                                 >> 0x10);
                  iVar27 = (int)((ulonglong)((longlong)iVar27 * (longlong)iVar6) >> 0x20) << 1;
                  if (psVar21 == (short *)&DAT_000c2a6c) break;
                  sVar31 = *psVar21;
                }
                iVar27 = (int)((longlong)(int)uVar16 * 0x71547653 + ((ulonglong)uVar16 << 0x20) >>
                              0x20);
                if (uVar29 == 0) {
                  uVar16 = 5;
                }
                else {
                  if ((int)uVar29 < 0) {
                    uVar16 = ~uVar29;
                  }
                  else {
                    uVar16 = uVar29;
                  }
                  iVar6 = LZCOUNT(uVar16);
                  iVar27 = (iVar27 >> (0x20U - iVar6 & 0xff)) + (uVar29 << (iVar6 - 2U & 0xff));
                  if (0 < (int)(0x1bU - iVar6)) {
                    iVar27 = iVar27 << (0x1bU - iVar6 & 0xff);
                    goto LAB_0008d704;
                  }
                  uVar16 = iVar6 - 0x1b;
                }
                iVar27 = iVar27 >> (uVar16 & 0xff);
              }
LAB_0008d704:
              iVar5 = iVar5 - iVar36;
              if (iVar5 < 1) {
                iVar36 = -0x80000000;
              }
              else {
                psVar21 = (short *)&DAT_000c2a58;
                iVar6 = -0x80000000 - (iVar5 << (LZCOUNT(iVar5) - 1U & 0xff));
                uVar29 = 1 - LZCOUNT(iVar5);
                sVar31 = -0x8000;
                uVar16 = 0;
                iVar36 = iVar6;
                while( true ) {
                  psVar21 = psVar21 + 1;
                  uVar16 = (uint)((uint6)((int6)iVar36 * (int6)sVar31 + (int6)(int)uVar16 * 0x10000)
                                 >> 0x10);
                  iVar36 = (int)((ulonglong)((longlong)iVar36 * (longlong)iVar6) >> 0x20) << 1;
                  if (psVar21 == (short *)&DAT_000c2a6c) break;
                  sVar31 = *psVar21;
                }
                iVar36 = (int)((longlong)(int)uVar16 * 0x71547653 + ((ulonglong)uVar16 << 0x20) >>
                              0x20);
                if (uVar29 == 0) {
                  uVar16 = 5;
                }
                else {
                  if ((int)uVar29 < 0) {
                    uVar16 = ~uVar29;
                  }
                  else {
                    uVar16 = uVar29;
                  }
                  iVar5 = LZCOUNT(uVar16);
                  iVar36 = (iVar36 >> (0x20U - iVar5 & 0xff)) + (uVar29 << (iVar5 - 2U & 0xff));
                  if (0 < (int)(0x1bU - iVar5)) {
                    iVar36 = iVar36 << (0x1bU - iVar5 & 0xff);
                    goto LAB_0008d77c;
                  }
                  uVar16 = iVar5 - 0x1b;
                }
                iVar36 = iVar36 >> (uVar16 & 0xff);
              }
LAB_0008d77c:
              if ((int)local_560 < iVar36 - iVar27) {
                local_560 = (undefined4 *)(iVar36 - iVar27);
              }
            }
          }
          else {
            if (iVar36 < 1) {
              iVar27 = -0x80000000;
            }
            else {
              psVar21 = (short *)&DAT_000c2a58;
              iVar6 = -0x80000000 - (iVar36 << (LZCOUNT(iVar36) - 1U & 0xff));
              uVar29 = 1 - LZCOUNT(iVar36);
              sVar31 = -0x8000;
              uVar16 = 0;
              iVar27 = iVar6;
              while( true ) {
                psVar21 = psVar21 + 1;
                uVar16 = (uint)((uint6)((int6)iVar27 * (int6)sVar31 + (int6)(int)uVar16 * 0x10000)
                               >> 0x10);
                iVar27 = (int)((ulonglong)((longlong)iVar27 * (longlong)iVar6) >> 0x20) << 1;
                if (psVar21 == (short *)&DAT_000c2a6c) break;
                sVar31 = *psVar21;
              }
              iVar27 = (int)((longlong)(int)uVar16 * 0x71547653 + ((ulonglong)uVar16 << 0x20) >>
                            0x20);
              if (uVar29 == 0) {
                uVar16 = 5;
              }
              else {
                if ((int)uVar29 < 0) {
                  uVar16 = ~uVar29;
                }
                else {
                  uVar16 = uVar29;
                }
                iVar6 = LZCOUNT(uVar16);
                iVar27 = (iVar27 >> (0x20U - iVar6 & 0xff)) + (uVar29 << (iVar6 - 2U & 0xff));
                if (0 < (int)(0x1bU - iVar6)) {
                  iVar27 = iVar27 << (0x1bU - iVar6 & 0xff);
                  goto LAB_0008d606;
                }
                uVar16 = iVar6 - 0x1b;
              }
              iVar27 = iVar27 >> (uVar16 & 0xff);
            }
LAB_0008d606:
            iVar36 = iVar36 - iVar5;
            if (iVar36 < 1) {
              iVar36 = -0x80000000;
            }
            else {
              psVar21 = (short *)&DAT_000c2a58;
              iVar5 = -0x80000000 - (iVar36 << (LZCOUNT(iVar36) - 1U & 0xff));
              uVar29 = 1 - LZCOUNT(iVar36);
              sVar31 = -0x8000;
              uVar16 = 0;
              iVar36 = iVar5;
              while( true ) {
                psVar21 = psVar21 + 1;
                uVar16 = (uint)((uint6)((int6)iVar36 * (int6)sVar31 + (int6)(int)uVar16 * 0x10000)
                               >> 0x10);
                iVar36 = (int)((ulonglong)((longlong)iVar36 * (longlong)iVar5) >> 0x20) << 1;
                if (psVar21 == (short *)&DAT_000c2a6c) break;
                sVar31 = *psVar21;
              }
              iVar36 = (int)((longlong)(int)uVar16 * 0x71547653 + ((ulonglong)uVar16 << 0x20) >>
                            0x20);
              if (uVar29 == 0) {
                uVar16 = 5;
              }
              else {
                if ((int)uVar29 < 0) {
                  uVar16 = ~uVar29;
                }
                else {
                  uVar16 = uVar29;
                }
                iVar5 = LZCOUNT(uVar16);
                iVar36 = (iVar36 >> (0x20U - iVar5 & 0xff)) + (uVar29 << (iVar5 - 2U & 0xff));
                if (0 < (int)(0x1bU - iVar5)) {
                  iVar36 = iVar36 << (0x1bU - iVar5 & 0xff);
                  goto LAB_0008d682;
                }
                uVar16 = iVar5 - 0x1b;
              }
              iVar36 = iVar36 >> (uVar16 & 0xff);
            }
LAB_0008d682:
            if ((int)local_560 < iVar36 - iVar27) {
              local_560 = (undefined4 *)(iVar36 - iVar27);
            }
          }
          piVar20 = piVar12;
        } while ((int *)(param_12 + 8 + (int)local_564 * 4) != piVar12);
      }
      else {
        local_560 = (undefined4 *)0x80000000;
      }
      if (local_530 <= (int)local_560) {
        bVar1 = false;
      }
      if (bVar1) {
        iVar36 = (int)local_564 - 1;
        if (local_564 != (byte *)0x0) {
          iVar27 = ((int)local_564 + 2U) * 4;
          piVar22 = (int *)(iVar27 + -8 + param_12);
          do {
            piVar22 = piVar22 + -1;
            iVar5 = *piVar22;
            if ((iVar5 == 0) || (iVar6 = *(int *)(param_12 + iVar27), iVar5 <= iVar6))
            goto LAB_0008d3d8;
            iVar5 = iVar5 >> 1;
            iVar6 = iVar5 - (iVar6 >> 1);
            if (iVar6 < 1) {
              iVar6 = -0x80000000;
            }
            else {
              sVar31 = -0x8000;
              psVar21 = (short *)&DAT_000c2a58;
              iVar37 = -0x80000000 - (iVar6 << (LZCOUNT(iVar6) - 1U & 0xff));
              uVar16 = 1 - LZCOUNT(iVar6);
              uVar29 = 0;
              iVar6 = iVar37;
              while( true ) {
                psVar21 = psVar21 + 1;
                uVar29 = (uint)((uint6)((int6)iVar6 * (int6)sVar31 + (int6)(int)uVar29 * 0x10000) >>
                               0x10);
                iVar6 = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar37) >> 0x20) << 1;
                if (psVar21 == (short *)&DAT_000c2a6c) break;
                sVar31 = *psVar21;
              }
              iVar6 = (int)((longlong)(int)uVar29 * 0x71547653 + ((ulonglong)uVar29 << 0x20) >> 0x20
                           );
              if (uVar16 == 0) {
                uVar16 = 5;
              }
              else {
                if ((int)uVar16 < 0) {
                  uVar29 = ~uVar16;
                }
                else {
                  uVar29 = uVar16;
                }
                iVar37 = LZCOUNT(uVar29);
                iVar6 = (iVar6 >> (0x20U - iVar37 & 0xff)) + (uVar16 << (iVar37 - 2U & 0xff));
                if (0 < (int)(0x1bU - iVar37)) {
                  iVar6 = iVar6 << (0x1bU - iVar37 & 0xff);
                  goto LAB_0008d8c8;
                }
                uVar16 = iVar37 - 0x1b;
              }
              iVar6 = iVar6 >> (uVar16 & 0xff);
            }
LAB_0008d8c8:
            if (iVar5 < 1) {
              iVar5 = -0x80000000;
            }
            else {
              psVar21 = (short *)&DAT_000c2a58;
              uVar29 = 1 - LZCOUNT(iVar5);
              iVar37 = -0x80000000 - (iVar5 << (LZCOUNT(iVar5) - 1U & 0xff));
              sVar31 = -0x8000;
              uVar16 = 0;
              iVar5 = iVar37;
              while( true ) {
                psVar21 = psVar21 + 1;
                uVar16 = (uint)((uint6)((int6)iVar5 * (int6)sVar31 + (int6)(int)uVar16 * 0x10000) >>
                               0x10);
                iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)iVar37) >> 0x20) << 1;
                if (psVar21 == (short *)&DAT_000c2a6c) break;
                sVar31 = *psVar21;
              }
              iVar5 = (int)((longlong)(int)uVar16 * 0x71547653 + ((ulonglong)uVar16 << 0x20) >> 0x20
                           );
              if (uVar29 == 0) {
                uVar16 = 5;
              }
              else {
                if ((int)uVar29 < 0) {
                  uVar16 = ~uVar29;
                }
                else {
                  uVar16 = uVar29;
                }
                iVar37 = LZCOUNT(uVar16);
                iVar5 = (iVar5 >> (0x20U - iVar37 & 0xff)) + (uVar29 << (iVar37 - 2U & 0xff));
                if (0 < (int)(0x1bU - iVar37)) {
                  iVar5 = iVar5 << (0x1bU - iVar37 & 0xff);
                  goto LAB_0008d93e;
                }
                uVar16 = iVar37 - 0x1b;
              }
              iVar5 = iVar5 >> (uVar16 & 0xff);
            }
LAB_0008d93e:
            if (iVar6 - iVar5 < (int)local_540) goto LAB_0008d3d8;
            iVar36 = iVar36 + -1;
          } while (iVar36 != -1 && (int)((int)local_564 - 4U) <= iVar36);
        }
        if ((int)param_10 < 1) {
          if (*param_8 == '\0') {
            *param_7 = 0;
            goto LAB_0008d9e4;
          }
          sVar34 = 0;
          pcVar19 = param_8;
        }
        else {
          pbVar26 = param_9;
          sVar34 = 0;
          while( true ) {
            if (((int)uVar4 <= (int)local_564) && ((int)local_564 < (int)(uint)pbVar26[1]))
            goto LAB_0008d9a2;
            if (param_10 == sVar34 + 1) break;
            pbVar26 = pbVar26 + 1;
            uVar4 = (uint)*pbVar26;
            sVar34 = sVar34 + 1;
          }
          sVar34 = param_10;
LAB_0008d9a2:
          pcVar19 = param_8 + sVar34;
          if (param_8[sVar34] == '\0') {
            *param_7 = 0;
            goto LAB_0008cdfa;
          }
        }
        *pcVar19 = '\0';
        if (local_55c < iVar9) {
          piVar22 = (int *)(param_1 + (local_55c + 0x4000000d) * 4);
          do {
            piVar22 = piVar22 + 1;
            *(undefined1 *)(*piVar22 + sVar34) = 0;
          } while ((int *)(param_1 + 0x34 + iVar9 * 4) != piVar22);
        }
      }
    }
LAB_0008d3d8:
    *param_7 = 0;
    if (0 < (int)param_10) {
LAB_0008cdfa:
      pcVar17 = param_8 + -1;
      pcVar19 = pcVar17;
      do {
        pcVar18 = pcVar19 + (2 - (int)param_8);
        if (pcVar19[1] != '\0') {
          *param_7 = 1;
          break;
        }
        pcVar19 = pcVar19 + 1;
      } while ((int)pcVar18 < (int)param_10);
      memcpy(local_550,param_8,param_10);
      memcpy(*(void **)(param_1 + 0x4d4),param_8,local_54c);
      iVar36 = 4 - *(int *)(param_1 + 0x4cc);
      piVar22 = (int *)(*(int *)(param_1 + 0x4d0) + -4);
      pcVar19 = pcVar17;
      piVar20 = (int *)(*(int *)(param_1 + 0x4cc) + -4);
      do {
        while( true ) {
          piVar12 = piVar20 + 1;
          *piVar12 = 0;
          piVar22 = piVar22 + 1;
          *piVar22 = 0;
          pcVar19 = pcVar19 + 1;
          if ((*pcVar19 != '\x01') || (iVar9 <= local_55c)) break;
          iVar27 = local_55c * 0xc + param_1;
          do {
            iVar5 = *(int *)((int)piVar20 + *(int *)(iVar27 + 0x4cc) + iVar36);
            if (iVar5 != 0) {
              *piVar12 = iVar5;
            }
            piVar24 = (int *)(iVar27 + 0x4d0);
            iVar27 = iVar27 + 0xc;
            iVar5 = *(int *)((int)piVar20 + *piVar24 + iVar36);
            if (iVar5 != 0) {
              *piVar22 = iVar5;
            }
          } while (iVar9 * 0xc + param_1 != iVar27);
          piVar20 = piVar12;
          if ((int)param_10 <= (int)(pcVar19 + (1 - (int)param_8))) goto LAB_0008ceba;
        }
        piVar20 = piVar12;
      } while ((int)(pcVar19 + (1 - (int)param_8)) < (int)param_10);
LAB_0008ceba:
      __dest = *(void **)(param_1 + 0x34);
      FUN_000a8b30(param_11,param_10);
      iVar36 = 1;
      do {
        if (pcVar17[1] == '\0') {
LAB_0008cf0c:
          if ((int)param_10 <= iVar36) goto LAB_0008cfc2;
        }
        else {
          uVar16 = (uint)param_9[iVar36];
          uVar4 = (uint)param_9[iVar36 + -1];
          if (iVar9 < 1) {
            iVar27 = 0;
            uVar29 = 0;
          }
          else {
            iVar5 = 0;
            iVar27 = 0;
            uVar29 = 0;
            iVar6 = 0;
            do {
              if (uVar4 < uVar16) {
                piVar22 = (int *)(*(int *)(param_2 + iVar6 * 4) + (uVar4 + 0x3fffffff) * 4);
                uVar38 = uVar4;
                do {
                  piVar22 = piVar22 + 1;
                  if (iVar5 < *piVar22) {
                    iVar27 = iVar6;
                    iVar5 = *piVar22;
                    uVar29 = uVar38;
                  }
                  uVar38 = uVar38 + 1;
                } while (uVar16 != uVar38);
              }
              iVar6 = iVar6 + 1;
            } while (iVar9 != iVar6);
          }
          if ((iVar36 != 1 && uVar4 == uVar29) && (*pcVar17 == '\0')) {
            iVar5 = uVar29 + 0x3fffffff;
            iVar6 = *(int *)(param_3 + iVar27 * 4);
            if ((0 < *(int *)(iVar6 + iVar5 * 4)) && (*(int *)(iVar6 + iVar5 * 4 + 4) < 0)) {
              iVar5 = *(int *)(*(int *)(param_2 + iVar27 * 4) + iVar5 * 4);
              if (iVar5 < 1) {
                iVar5 = 0x2c;
              }
              else {
                uVar38 = 1 - LZCOUNT(iVar5);
                psVar21 = (short *)&DAT_000c2a58;
                iVar6 = -0x80000000 - (iVar5 << (LZCOUNT(iVar5) - 1U & 0xff));
                sVar31 = -0x8000;
                uVar4 = 0;
                iVar5 = iVar6;
                while( true ) {
                  psVar21 = psVar21 + 1;
                  uVar4 = (uint)((uint6)((int6)iVar5 * (int6)sVar31 + (int6)(int)uVar4 * 0x10000) >>
                                0x10);
                  iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)iVar6) >> 0x20) << 1;
                  if (psVar21 == (short *)&DAT_000c2a6c) break;
                  sVar31 = *psVar21;
                }
                iVar5 = (int)((longlong)(int)uVar4 * 0x71547653 + ((ulonglong)uVar4 << 0x20) >> 0x20
                             );
                if (uVar38 == 0) {
                  uVar4 = 5;
LAB_0008da64:
                  iVar5 = iVar5 >> (uVar4 & 0xff);
                }
                else {
                  if ((int)uVar38 < 0) {
                    uVar4 = ~uVar38;
                  }
                  else {
                    uVar4 = uVar38;
                  }
                  iVar6 = LZCOUNT(uVar4);
                  iVar5 = (iVar5 >> (0x20U - iVar6 & 0xff)) + (uVar38 << (iVar6 - 2U & 0xff));
                  if ((int)(0x1bU - iVar6) < 1) {
                    uVar4 = iVar6 - 0x1b;
                    goto LAB_0008da64;
                  }
                  iVar5 = iVar5 << (0x1bU - iVar6 & 0xff);
                }
                iVar5 = iVar5 + 0x27dcf680;
                if (iVar5 < 0) {
                  iVar5 = -iVar5;
                }
                iVar5 = (iVar5 >> 0x18) + 1 >> 1;
              }
              if (iVar13 <= iVar5) {
                iVar5 = iVar13;
              }
              *(char *)((int)param_11 + iVar36 + -2) = (char)iVar5;
            }
          }
          if (uVar16 - 1 != uVar29) goto LAB_0008cf0c;
          if ((int)param_10 <= iVar36) goto LAB_0008cfc2;
          if (pcVar17[2] == '\0') {
            iVar5 = *(int *)(param_3 + iVar27 * 4);
            if ((0 < *(int *)(iVar5 + uVar29 * 4)) &&
               (iVar6 = uVar29 * 4 + 4, *(int *)(iVar5 + iVar6) < 0)) {
              iVar27 = *(int *)(*(int *)(param_2 + iVar27 * 4) + iVar6);
              if (iVar27 < 1) {
                iVar27 = -0x80000000;
              }
              else {
                psVar21 = (short *)&DAT_000c2a58;
                sVar31 = -0x8000;
                iVar5 = -0x80000000 - (iVar27 << (LZCOUNT(iVar27) - 1U & 0xff));
                uVar16 = 1 - LZCOUNT(iVar27);
                uVar4 = 0;
                iVar27 = iVar5;
                while( true ) {
                  psVar21 = psVar21 + 1;
                  uVar4 = (uint)((uint6)((int6)iVar27 * (int6)sVar31 + (int6)(int)uVar4 * 0x10000)
                                >> 0x10);
                  iVar27 = (int)((ulonglong)((longlong)iVar27 * (longlong)iVar5) >> 0x20) << 1;
                  if (psVar21 == (short *)&DAT_000c2a6c) break;
                  sVar31 = *psVar21;
                }
                iVar27 = (int)((longlong)(int)uVar4 * 0x71547653 + ((ulonglong)uVar4 << 0x20) >>
                              0x20);
                if (uVar16 == 0) {
                  uVar4 = 5;
                }
                else {
                  if ((int)uVar16 < 0) {
                    uVar4 = ~uVar16;
                  }
                  else {
                    uVar4 = uVar16;
                  }
                  iVar5 = LZCOUNT(uVar4);
                  iVar27 = (iVar27 >> (0x20U - iVar5 & 0xff)) + (uVar16 << (iVar5 - 2U & 0xff));
                  if (0 < (int)(0x1bU - iVar5)) {
                    iVar27 = iVar27 << (0x1bU - iVar5 & 0xff);
                    goto LAB_0008d4a6;
                  }
                  uVar4 = iVar5 - 0x1b;
                }
                iVar27 = iVar27 >> (uVar4 & 0xff);
              }
LAB_0008d4a6:
              iVar27 = iVar27 + 0x27dcf680;
              if (iVar27 < 0) {
                iVar27 = -iVar27;
              }
              iVar27 = (iVar27 >> 0x18) + 1 >> 1;
              if (iVar13 <= iVar27) {
                iVar27 = iVar13;
              }
              *(char *)((int)param_11 + iVar36) = (char)iVar27;
            }
          }
        }
        iVar36 = iVar36 + 1;
        pcVar17 = pcVar17 + 1;
      } while( true );
    }
  }
  else {
    if (0 < (int)param_10) {
      pbVar26 = (byte *)(param_8 + -1);
      pbVar7 = (byte *)((int)local_550 + -1);
      pbVar23 = pbVar26 + param_10;
      do {
        pbVar26 = pbVar26 + 1;
        pbVar7 = pbVar7 + 1;
        if (0 < (int)((uint)*pbVar26 - (uint)*pbVar7)) {
          *pbVar26 = 0;
        }
      } while (pbVar23 != pbVar26);
      *param_7 = 0;
      goto LAB_0008cdfa;
    }
    *param_7 = 0;
  }
LAB_0008d9e4:
  memcpy(local_550,param_8,param_10);
  memcpy(*(void **)(param_1 + 0x4d4),param_8,local_54c);
  __dest = *(void **)(param_1 + 0x34);
  FUN_000a8b30(param_11,param_10);
LAB_0008cfe6:
  memcpy(__dest,param_11,param_10);
  if (0 < iVar14) {
    piVar22 = local_4b8;
    piVar20 = local_4d8;
    piVar12 = local_4c8;
    do {
      piVar24 = piVar22 + 1;
      memcpy((void *)*piVar22,(void *)piVar22[iVar15],0xc0);
      memcpy((void *)*piVar12,(void *)piVar12[iVar15],0xc0);
      memcpy((void *)*piVar20,(void *)piVar20[iVar15],0xc0);
      piVar22 = piVar24;
      piVar20 = piVar20 + 1;
      piVar12 = piVar12 + 1;
    } while (local_4b8 + iVar14 != piVar24);
  }
  return;
LAB_0008cfc2:
  if (!bVar2) {
    pcVar19 = (char *)((int)param_11 + -1);
    iVar9 = 0;
    do {
      pcVar19 = pcVar19 + 1;
      if ((*pcVar19 != '\0') && (*(char *)((int)__dest + iVar9) == '\0')) {
        *pcVar19 = '\0';
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)param_10);
  }
  goto LAB_0008cfe6;
}
