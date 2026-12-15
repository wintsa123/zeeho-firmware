// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00061650、FUN_00020c88、FUN_00020d84、FUN_00057de0、FUN_00038478，使用字符串 "no such column: %s"，并访问全局量 LAB_00065174，根据条件分支处理。
// 名称：FUN_0006514c
// 地址：0x6514c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0006514c(int *param_1,int param_2,int *param_3,int param_4,uint param_5)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  char cVar16;
  byte bVar17;
  int iVar18;
  uint uVar19;
  char *__s;
  undefined4 *puVar20;
  char *pcVar21;
  short *psVar22;
  byte bVar23;
  char cVar24;
  byte *pbVar25;
  short *psVar26;
  int iVar27;
  byte *pbVar28;
  uint uVar29;
  int *piVar30;
  int iVar31;
  undefined1 *puVar32;
  int iVar33;
  int iVar34;
  byte *pbVar35;
  int iVar36;
  int local_dc;
  int local_d4;
  int *local_cc;
  int *local_c8;
  uint local_c4;
  int *local_b8;
  int local_ac;
  int local_a4;
  int local_9c;
  uint local_94;
  int local_80;
  int local_7c;
  uint local_74;
  uint local_70;
  uint local_60;
  int local_5c;
  undefined8 local_58;
  int local_50;
  int local_4c;
  int *local_48;
  int local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar33 = *param_1;
  local_58 = 0;
  if (param_1[9] == 0) {
    if (*(char *)(iVar33 + 0x45) != '\0') {
      local_dc = 0;
      goto LAB_00065174;
    }
    piVar3 = (int *)FUN_00061650();
    if (piVar3 == (int *)0x0) {
LAB_000651e2:
      if (local_58._4_4_ == 0) {
        local_dc = local_58._4_4_;
      }
      else {
        local_dc = 0;
LAB_000651f0:
        *(undefined4 *)(local_58._4_4_ + 0x1c0) = (undefined4)local_58;
        local_58 = local_58 & 0xffffffff;
      }
      goto LAB_00065174;
    }
    if (piVar3[0x10] == 0) {
      local_80 = -1000000;
    }
    else {
      local_80 = FUN_00020c88(*param_1);
    }
    iVar4 = FUN_00020d84(param_1,piVar3,0x6e,param_3,&local_60);
    iVar18 = piVar3[3];
    iVar5 = FUN_00057de0(param_1,piVar3);
    if ((iVar5 != 0) || (iVar5 = FUN_00038478(param_1,piVar3,local_60), iVar5 != 0))
    goto LAB_000651e2;
    uVar19 = param_1[10];
    uVar13 = uVar19 + 1;
    param_1[10] = uVar13;
    *(uint *)(param_2 + 0x34) = uVar19;
    uVar14 = piVar3[2];
    local_94 = 0;
    local_c4 = uVar19;
    if ((int)((uint)*(byte *)((int)piVar3 + 0x2a) << 0x1a) < 0) {
      local_c8 = (int *)uVar14;
      if (uVar14 != 0) {
        do {
          if ((*(byte *)((int)local_c8 + 0x37) & 3) == 2) break;
          local_c8 = *(int **)((int)local_c8 + 0x14);
        } while (local_c8 != (int *)0x0);
        goto LAB_00065236;
      }
LAB_0006580a:
      iVar15 = 2;
      iVar5 = 0;
      local_c8 = (int *)local_94;
    }
    else {
      local_c8 = (int *)local_94;
      if (uVar14 == 0) goto LAB_0006580a;
LAB_00065236:
      uVar11 = uVar13;
      do {
        if ((*(byte *)(uVar14 + 0x37) & 3) == 2 && local_c8 != (int *)0x0) {
          *(uint *)(param_2 + 0x34) = uVar11;
          local_c4 = uVar11;
        }
        uVar11 = uVar11 + 1;
        uVar14 = *(uint *)(uVar14 + 0x14);
        iVar5 = ~uVar19 + uVar11;
      } while (uVar14 != 0);
      iVar15 = iVar5 + 2;
      param_1[10] = uVar11;
    }
    iVar12 = *(short *)((int)piVar3 + 0x22) + iVar5;
    local_dc = FUN_0001d5c0(iVar33,iVar12,iVar15 + iVar12 * 4,0);
    if (local_dc == 0) goto LAB_000651e2;
    iVar15 = local_dc + *(short *)((int)piVar3 + 0x22) * 4;
    __s = (char *)(iVar15 + iVar5 * 4);
    memset(__s,1,iVar5 + 1U);
    __s[iVar5 + 1] = '\0';
    sVar2 = *(short *)((int)piVar3 + 0x22);
    if (0 < sVar2) {
      puVar20 = (undefined4 *)(local_dc + -4);
      do {
        puVar20 = puVar20 + 1;
        *puVar20 = 0xffffffff;
      } while ((undefined4 *)(local_dc + sVar2 * 4 + -4) != puVar20);
    }
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_40 = 0;
    local_30 = 0;
    bVar10 = 0;
    local_48 = param_1;
    local_44 = param_2;
    uStack_2c = uStack_3c;
    if (*param_3 < 1) {
      cVar16 = '\0';
      bVar17 = 0;
      local_9c = 0;
    }
    else {
      bVar17 = 0;
      local_cc = (int *)0x0;
      local_9c = 0;
      do {
        iVar34 = (int)local_cc * 0x14;
        iVar12 = FUN_000369d4(&local_48,*(undefined4 *)(param_3[1] + iVar34));
        if (iVar12 != 0) goto LAB_000657c2;
        iVar36 = (int)*(short *)((int)piVar3 + 0x22);
        iVar12 = param_3[1];
        if (iVar36 < 1) {
          pbVar35 = *(byte **)(iVar12 + iVar34 + 4);
        }
        else {
          pbVar35 = *(byte **)(iVar12 + iVar34 + 4);
          puVar20 = (undefined4 *)piVar3[1];
          iVar31 = 0;
          do {
            pcVar21 = (char *)*puVar20;
            uVar14 = (uint)(byte)*pcVar21;
            if ((&DAT_000842d0)[uVar14] == (&DAT_000842d0)[*pbVar35]) {
              pbVar25 = (byte *)pcVar21;
              pbVar28 = pbVar35;
              do {
                if (uVar14 == 0) {
                  if ((short)piVar3[8] == iVar31) {
                    local_9c = *(int *)(iVar12 + iVar34);
                    *(int **)(local_dc + iVar31 * 4) = local_cc;
                    if (iVar36 <= iVar31) goto LAB_000653c8;
                    bVar17 = 1;
                  }
                  else if (local_c8 == (int *)0x0) {
                    *(int **)(local_dc + iVar31 * 4) = local_cc;
                    if (iVar36 <= iVar31) goto LAB_000653d0;
                  }
                  else {
                    bVar23 = *(byte *)((int)puVar20 + 0xf);
                    *(int **)(local_dc + iVar31 * 4) = local_cc;
                    if ((bVar23 & 1) != 0) {
                      bVar10 = bVar23 & 1;
                    }
                    if (iVar36 <= iVar31) goto LAB_000657ec;
                  }
                  iVar12 = *piVar3;
                  goto LAB_000653f4;
                }
                pbVar25 = pbVar25 + 1;
                uVar14 = (uint)*pbVar25;
                pbVar28 = pbVar28 + 1;
              } while ((&DAT_000842d0)[uVar14] == (&DAT_000842d0)[*pbVar28]);
            }
            iVar31 = iVar31 + 1;
            puVar20 = puVar20 + 4;
          } while (iVar36 != iVar31);
        }
LAB_000653c8:
        if (local_c8 != (int *)0x0) {
LAB_000657ec:
          FUN_000355e4(param_1,"no such column: %s",pbVar35);
          *(undefined1 *)((int)param_1 + 0x11) = 1;
          goto LAB_000657c2;
        }
LAB_000653d0:
        local_b8 = (int *)(iVar12 + iVar34);
        iVar12 = FUN_00020660(pbVar35);
        if (iVar12 == 0) goto LAB_000657ec;
        iVar31 = -1;
        local_9c = *local_b8;
        bVar17 = 1;
        iVar12 = *piVar3;
        pcVar21 = "ROWID";
LAB_000653f4:
        iVar12 = FUN_000356fc(param_1,0x17,iVar12,pcVar21,
                              *(undefined4 *)(*(int *)(iVar33 + 0x10) + local_80 * 0x10));
        if (iVar12 == 1) goto LAB_000657c2;
        if (iVar12 == 2) {
          *(undefined4 *)(local_dc + iVar31 * 4) = 0xffffffff;
        }
        local_cc = (int *)((int)local_cc + 1);
      } while ((int)local_cc < *param_3);
      cVar16 = bVar17 + bVar10;
    }
    iVar34 = (uint)*(byte *)((int)piVar3 + 0x2a) << 0x1b;
    iVar12 = *param_1;
    *(int *)(param_2 + 0x40) = iVar34 >> 0x1f;
    *(uint *)(param_2 + 0x44) = -(uint)(iVar34 < 0);
    iVar12 = FUN_00020b0c(iVar12,piVar3,local_dc,cVar16);
    uVar14 = piVar3[2];
    if (uVar14 != 0) {
      iVar34 = 0;
      piVar6 = (int *)(iVar15 + -4);
      do {
        if ((cVar16 == '\0' && iVar12 == 0) &&
           (*(int *)(uVar14 + 0x24) == 0 && local_c8 != (int *)uVar14)) {
          if (*(ushort *)(uVar14 + 0x32) != 0) {
            psVar22 = (short *)(*(int *)(uVar14 + 4) + -2);
            psVar26 = psVar22 + *(ushort *)(uVar14 + 0x32);
            do {
              psVar22 = psVar22 + 1;
              if ((*psVar22 < 0) || (-1 < *(int *)(local_dc + *psVar22 * 4))) goto LAB_000654a2;
            } while (psVar26 != psVar22);
          }
LAB_000654ae:
          iVar36 = 0;
          __s[iVar34 + 1] = '\0';
        }
        else {
LAB_000654a2:
          iVar36 = param_1[0xb] + 1;
          param_1[0xb] = iVar36;
          if (iVar36 == 0) goto LAB_000654ae;
        }
        uVar14 = *(uint *)(uVar14 + 0x14);
        iVar34 = iVar34 + 1;
        piVar6 = piVar6 + 1;
        *piVar6 = iVar36;
      } while (uVar14 != 0);
    }
    piVar6 = (int *)param_1[2];
    if ((piVar6 != (int *)0x0) || (piVar6 = (int *)FUN_0002cfcc(param_1), piVar6 != (int *)0x0)) {
      if (*(char *)((int)param_1 + 0x12) == '\0') {
        *(byte *)(piVar6 + 0x24) = *(byte *)(piVar6 + 0x24) | 0x10;
      }
      FUN_00049f24(param_1,1,local_80);
      if ((int)((uint)*(byte *)((int)piVar3 + 0x2a) << 0x1b) < 0) {
        local_70 = 0;
        local_ac = 0;
        local_cc = (int *)0x0;
        local_d4 = 0;
        local_94 = 0;
      }
      else {
        iVar34 = param_1[0xb];
        local_d4 = iVar34 + 2;
        bVar23 = bVar10;
        if (iVar4 != 0 || iVar12 != 0) {
          bVar23 = 1;
        }
        param_1[0xb] = local_d4;
        local_cc = (int *)local_d4;
        if (bVar23 == 0) {
          iVar36 = (int)*(short *)((int)piVar3 + 0x22);
          if (cVar16 != '\0') {
            iVar31 = local_d4;
            goto LAB_00065538;
          }
          iVar31 = local_d4;
        }
        else {
          iVar36 = (int)*(short *)((int)piVar3 + 0x22);
          local_94 = iVar34 + 3;
          iVar31 = local_d4 + iVar36;
          param_1[0xb] = iVar31;
          if (cVar16 == '\0' && (iVar4 == 0 && iVar12 == 0)) {
          }
          else {
LAB_00065538:
            local_cc = (int *)(iVar31 + 1);
            iVar31 = (int)local_cc;
          }
        }
        local_ac = iVar31 + 1;
        param_1[0xb] = iVar36 + iVar31;
        local_70 = local_94;
        local_94 = iVar34 + 1;
      }
      uVar14 = local_94;
      if (iVar18 != 0) {
        iVar36 = param_1[0x70];
        iVar34 = piVar3[0x10];
        param_1[0x70] = *piVar3;
        local_58 = CONCAT44(param_1,iVar36);
        FUN_00055410(param_1,piVar3,iVar34,param_4,local_c4);
      }
      iVar34 = FUN_000369d4(&local_48,param_4);
      if (iVar34 == 0) {
        if ((int)((uint)*(byte *)((int)piVar3 + 0x2a) << 0x1b) < 0) {
          local_cc = (int *)piVar3[0xe];
          piVar6 = (int *)param_1[2];
          if (local_cc != (int *)0x0) {
            do {
              if (*param_1 == *local_cc) break;
              local_cc = (int *)local_cc[6];
            } while (local_cc != (int *)0x0);
          }
          iVar15 = param_1[10];
          iVar12 = *(short *)((int)piVar3 + 0x22) + 2;
          uVar8 = *(undefined4 *)(param_2 + 0x34);
          param_1[10] = iVar15 + 1;
          local_d4 = FUN_0002cf84(piVar6,0x6b,iVar15,iVar12,0);
          iVar18 = param_1[0xb];
          iVar4 = iVar12 + iVar18 + 2;
          param_1[0xb] = iVar4;
          iVar5 = FUN_0005121c(param_1,param_2,param_4,0,0,4,0);
          if (iVar5 != 0) {
            iVar34 = iVar18 + 1;
            FUN_0002cf84(piVar6,0x7b,uVar8,iVar34,0);
            if (local_9c == 0) {
              FUN_0002cf84(piVar6,0x7b,uVar8,iVar18 + 2,0);
            }
            else {
              FUN_0004d6e0(param_1,local_9c,iVar18 + 2);
            }
            if (0 < *(short *)((int)piVar3 + 0x22)) {
              local_c8 = (int *)(local_dc + -4);
              iVar36 = 0;
              do {
                iVar31 = iVar18 + 3 + iVar36;
                local_c8 = local_c8 + 1;
                if (*local_c8 < 0) {
                  FUN_0002cf84(piVar6,0x9c,uVar8,iVar36,iVar31);
                }
                else {
                  FUN_0004d6e0(param_1,*(undefined4 *)(param_3[1] + *local_c8 * 0x14),iVar31);
                }
                iVar36 = iVar36 + 1;
              } while (iVar36 < *(short *)((int)piVar3 + 0x22));
            }
            local_50 = *(int *)(iVar5 + 0x14);
            local_4c = *(int *)(iVar5 + 0x18);
            cVar16 = *(char *)(iVar5 + 0x2d);
            if (cVar16 == '\0') {
              iVar18 = iVar12 + iVar18 + 1;
              FUN_0002cf84(piVar6,99,iVar34,iVar12,iVar18);
              FUN_0002cf84(piVar6,0x72,iVar15,iVar4,0);
              FUN_0002cf84(piVar6,0x73,iVar15,iVar18,iVar4);
              FUN_0002d7cc(iVar5);
              local_d4 = FUN_0002cf84(piVar6,0x39,iVar15,0,0);
              if (0 < iVar12) {
                iVar4 = 0;
                do {
                  iVar18 = iVar4 + 1;
                  FUN_0002cf84(piVar6,0x60,iVar15,iVar4,iVar34 + iVar4);
                  iVar4 = iVar18;
                } while (iVar18 != iVar12);
              }
            }
            else {
              FUN_00027478(*piVar6,piVar6 + 0x16,local_d4,&local_48);
              if (param_1[0x1f] == 0) {
                *(undefined1 *)(param_1 + 5) = 0;
              }
            }
            FUN_0003e4a4(param_1,piVar3);
            uVar8 = FUN_0002cf84(piVar6,0xc,0,iVar12,iVar34);
            FUN_000274a4(piVar6,uVar8,local_cc,0xfffffff6);
            if (param_5 == 10) {
              param_5 = 2;
            }
            if (0 < piVar6[0x22]) {
              *(char *)(piVar6[0x22] * 0x14 + piVar6[0x16] + -0x11) = (char)param_5;
            }
            if ((int *)param_1[0x1f] != (int *)0x0) {
              param_1 = (int *)param_1[0x1f];
            }
            *(undefined1 *)((int)param_1 + 0x15) = 1;
            if (cVar16 == '\0') {
              FUN_0002cf84(piVar6,7,iVar15,local_d4 + 1,0);
              if (local_d4 < 0) {
                local_d4 = piVar6[0x22] + -1;
              }
              if (*(char *)(*piVar6 + 0x45) == '\0') {
                puVar32 = (undefined1 *)(local_d4 * 0x14 + piVar6[0x16]);
              }
              else {
                puVar32 = &DAT_0009a104;
              }
              *(int *)(puVar32 + 8) = piVar6[0x22];
              FUN_0002cf84(piVar6,0x6f,iVar15,0,0);
            }
            else {
              FUN_0002d7cc(iVar5);
            }
          }
        }
        else if ((int)((uint)*(byte *)((int)piVar3 + 0x2a) << 0x1a) < 0) {
          local_a4 = param_1[10];
          local_80 = (int)*(short *)((int)local_c8 + 0x32);
          iVar31 = param_1[0xb] + 1;
          iVar34 = param_1[0xb] + local_80 + 1;
          param_1[0xb] = iVar34;
          param_1[10] = local_a4 + 1;
          FUN_0002cf84(piVar6,0x4f,0,iVar31,0);
          uVar8 = FUN_0002cf84(piVar6,0x6b,local_a4,local_80,0);
          FUN_00038aa4(param_1,local_c8);
          iVar36 = FUN_0005121c(param_1,param_2,param_4,0,0,4,uVar13);
          if (iVar36 != 0) {
            local_50 = *(int *)(iVar36 + 0x14);
            if (0 < local_80) {
              local_7c = iVar31;
            }
            local_4c = *(int *)(iVar36 + 0x18);
            cVar1 = *(char *)(iVar36 + 0x2d);
            if (0 < local_80) {
              iVar27 = 0;
              do {
                psVar22 = (short *)(*(int *)((int)local_c8 + 4) + iVar27);
                iVar27 = iVar27 + 2;
                FUN_0003d198(piVar6,piVar3,local_c4,(int)*psVar22,local_7c);
                local_7c = local_7c + 1;
              } while (local_80 << 1 != iVar27);
            }
            if (cVar1 == '\0') {
              uVar8 = FUN_0001dcb4(iVar33,local_c8);
              uVar9 = FUN_0002cf84(piVar6,99,iVar31,local_80,iVar34);
              FUN_000274a4(piVar6,uVar9,uVar8,local_80);
              FUN_0002cf84(piVar6,0x7e,local_a4,iVar34,0);
              local_80 = 0;
            }
            else {
              FUN_00027478(*piVar6,piVar6 + 0x16,uVar8);
              iVar34 = iVar31;
            }
            FUN_0002d7cc(iVar36);
            goto LAB_000655fc;
          }
        }
        else {
          FUN_0002cf84(piVar6,0x4f,0,local_94,local_d4);
          iVar36 = FUN_0005121c(param_1,param_2,param_4,0,0,0x404,uVar13);
          if (iVar36 != 0) {
            local_50 = *(int *)(iVar36 + 0x14);
            local_4c = *(int *)(iVar36 + 0x18);
            cVar1 = *(char *)(iVar36 + 0x2d);
            FUN_0002cf84(piVar6,0x7b,local_c4,local_d4,0);
            if (cVar1 == '\0') {
              FUN_0002cf84(piVar6,0x8e,local_94,local_d4,0);
            }
            iVar34 = 0;
            FUN_0002d7cc(iVar36);
            local_80 = 0;
            local_a4 = 0;
LAB_000655fc:
            local_74 = *(uint *)(iVar33 + 0x18) & 0x80;
            if (local_74 != 0) {
              if (param_1[0x20] == 0) {
                local_74 = param_1[0xb] + 1;
                param_1[0xb] = local_74;
                FUN_0002cf84(piVar6,0x4c,0,local_74,0);
              }
              else {
                local_74 = 0;
              }
            }
            uVar11 = FUN_0002ceb4(piVar6[3]);
            if (iVar18 == 0) {
              if (param_5 == 5) {
LAB_00065da0:
                memset(__s,1,iVar5 + 1U);
              }
              else {
                for (iVar36 = piVar3[2]; iVar36 != 0; iVar36 = *(int *)(iVar36 + 0x14)) {
                  if (*(char *)(iVar36 + 0x36) == '\x05') goto LAB_00065da0;
                }
              }
              if (cVar1 != '\0') {
                if (-1 < local_50) {
                  __s[local_50 - uVar19] = '\0';
                }
                if (-1 < local_4c) {
                  __s[local_4c - uVar19] = '\0';
                }
                bVar23 = *(byte *)((int)piVar3 + 0x2a) & 0x10;
                if ((*(byte *)((int)piVar3 + 0x2a) & 0x10) == 0) {
                  FUN_00038bf8(param_1,piVar3,0x69,bVar23,uVar19,__s,bVar23,bVar23);
                }
                if (__s[local_c4 - uVar19] != '\0') {
                  FUN_0002d008(piVar6,0x1e,local_c4,uVar11,iVar34,local_80);
                }
                goto LAB_0006562e;
              }
              if (-1 < (int)((uint)*(byte *)((int)piVar3 + 0x2a) << 0x1b)) {
                FUN_00038bf8(param_1,piVar3,0x69,0,uVar19,__s,0,0);
              }
LAB_00065d40:
              if (local_c8 == (int *)0x0) {
                local_94 = (uint)local_c8;
                local_b8 = (int *)FUN_0002cf84(piVar6,0x3e,uVar14,uVar11,local_d4);
                FUN_0002cf84(piVar6,0x21,local_c4,local_b8,local_d4);
                uVar14 = 0;
              }
              else {
                local_b8 = (int *)FUN_0002ceb4(piVar6[3]);
                FUN_0002cf84(piVar6,0x39,local_a4,uVar11,0);
                uVar14 = FUN_0002cf84(piVar6,0x79,local_a4,iVar34,0);
                FUN_0002d008(piVar6,0x1e,local_c4,local_b8,iVar34,0);
                local_94 = uVar14;
              }
            }
            else {
              if (cVar1 == '\0') goto LAB_00065d40;
LAB_0006562e:
              iVar5 = local_d4;
              if (local_c8 != (int *)0x0) {
                iVar5 = iVar34;
              }
              local_94 = 0;
              FUN_0002cf84(piVar6,0x22,iVar5,uVar11,0);
              uVar14 = uVar11;
              local_b8 = (int *)uVar11;
            }
            if (bVar17 != 0) {
              FUN_0004d6e0(param_1,local_9c,local_cc);
              FUN_0002cf84(piVar6,0x11,local_cc,0,0);
            }
            if (iVar12 != 0) {
              bVar10 = 1;
            }
            if (bVar10 == 0) {
              uVar29 = 0;
              if (iVar4 != 0) goto LAB_00065670;
            }
            else {
              uVar29 = 0;
              if (iVar12 != 0) {
                if ((*(uint *)(*param_1 + 0x18) & 0x80000) == 0) {
                  uVar29 = 0;
                }
                else {
                  uVar29 = FUN_00038750(param_1,piVar3);
                }
              }
LAB_00065670:
              uVar7 = FUN_00063570(param_1,iVar4,param_3,0,3,piVar3,param_5);
              if (0 < *(short *)((int)piVar3 + 0x22)) {
                uVar14 = 0;
              }
              if (0 < *(short *)((int)piVar3 + 0x22)) {
                do {
                  if (((uVar29 | uVar7) == 0xffffffff) ||
                     ((((int)uVar14 < 0x20 && ((1 << (uVar14 & 0xff) & (uVar29 | uVar7)) != 0)) ||
                      (bVar10 = *(byte *)(piVar3[1] + uVar14 * 0x10 + 0xf), bVar23 = bVar10 & 1,
                      (bVar10 & 1) != 0)))) {
                    FUN_0003d198(piVar6,piVar3,local_c4,uVar14,uVar14 + local_70);
                  }
                  else {
                    FUN_0002cf84(piVar6,0x4f,bVar23,local_70 + uVar14,bVar23);
                  }
                  uVar14 = uVar14 + 1;
                } while ((int)uVar14 < (int)*(short *)((int)piVar3 + 0x22));
              }
              bVar17 = bVar17 ^ 1;
              if (local_c8 != (int *)0x0) {
                bVar17 = 0;
              }
              if (bVar17 != 0) {
                FUN_0002cf84(piVar6,0x54,local_d4,local_cc,0);
              }
            }
            uVar14 = FUN_00063570(param_1,iVar4,param_3,1,1,piVar3,param_5);
            iVar5 = 0;
            if (0 < *(short *)((int)piVar3 + 0x22)) {
              uVar29 = 0;
              do {
                if ((int)(short)piVar3[8] == uVar29) {
                  FUN_0002cf84(piVar6,0x4f,0,local_ac + uVar29,0);
                }
                else {
                  iVar36 = *(int *)(local_dc + uVar29 * 4);
                  if (iVar36 < 0) {
                    uVar7 = ~local_60 & 1;
                    if (0x1f < (int)uVar29) {
                      uVar7 = 1;
                    }
                    if ((uVar7 == 0) && ((uVar14 >> (uVar29 & 0xff) & 1) == 0)) {
                      FUN_0002cf84(piVar6,0x4f,0,local_ac + uVar29,0);
                    }
                    else {
                      FUN_0003d31c(param_1,piVar3,uVar29,local_c4,local_ac + uVar29);
                    }
                  }
                  else {
                    FUN_0004d6e0(param_1,*(undefined4 *)(param_3[1] + iVar36 * 0x14),
                                 local_ac + uVar29);
                  }
                }
                uVar29 = uVar29 + 1;
              } while ((int)uVar29 < (int)*(short *)((int)piVar3 + 0x22));
            }
            if ((int)(local_60 << 0x1f) < 0) {
              FUN_0002d0f4(piVar6,piVar3,local_ac);
              FUN_00063c00(param_1,iVar4,0x6e,param_3,1,piVar3,local_d4,param_5,local_b8);
              if (local_c8 == (int *)0x0) {
                FUN_0002cf84(piVar6,0x21,local_c4,local_b8,local_d4);
              }
              else {
                FUN_0002d008(piVar6,0x1e,local_c4,local_b8,iVar34,local_80);
              }
              iVar36 = (int)*(short *)((int)piVar3 + 0x22);
              if (0 < iVar36) {
                iVar31 = 0;
                piVar30 = (int *)(local_dc + -4);
                do {
                  piVar30 = piVar30 + 1;
                  if ((*piVar30 < 0) && ((short)piVar3[8] != iVar31)) {
                    FUN_0003d198(piVar6,piVar3,local_c4,iVar31,iVar31 + local_ac);
                    iVar36 = (int)*(short *)((int)piVar3 + 0x22);
                  }
                  iVar31 = iVar31 + 1;
                } while (iVar31 < iVar36);
              }
            }
            if (iVar18 == 0) {
              local_5c = iVar18;
              FUN_0006473c(param_1,piVar3,iVar15,local_c4,uVar13,local_cc,local_d4,cVar16,
                           param_5 & 0xff,local_b8,&local_5c,local_dc);
              cVar24 = cVar16;
              if (iVar12 == 0) {
                if (cVar16 != '\0') {
                  cVar24 = '\x01';
                }
                if ((local_5c != 0) || (cVar24 != '\0')) {
                  if (local_c8 != (int *)0x0) goto LAB_00065b66;
                  iVar5 = FUN_0002cf84(piVar6,0x21,local_c4,0,local_d4);
                  FUN_0004e880(param_1,piVar3,local_c4,uVar13,iVar15,0xffffffff);
                  if (cVar16 != '\0') goto LAB_00065b9e;
                  if (local_5c == 0) goto LAB_00065bd4;
LAB_00065bb2:
                  iVar18 = piVar6[0x22];
                  if (iVar5 < 0) {
                    iVar5 = iVar18 + -1;
                  }
LAB_00065bbe:
                  if (*(char *)(*piVar6 + 0x45) == '\0') {
                    puVar32 = (undefined1 *)(iVar5 * 0x14 + piVar6[0x16]);
                  }
                  else {
                    puVar32 = &DAT_0009a104;
                  }
                  *(int *)(puVar32 + 8) = iVar18;
                  goto LAB_00065bd0;
                }
                FUN_0004e880(param_1,piVar3,local_c4,uVar13,iVar15,0xffffffff);
                if (local_c8 != (int *)0x0) goto LAB_00065ce2;
                if (local_5c != 0) {
                  iVar18 = piVar6[0x22];
                  iVar5 = 0;
                  goto LAB_00065bbe;
                }
              }
              else {
                FUN_00061688(param_1,piVar3,local_d4,0,local_dc,cVar16);
                if (cVar16 != '\0') {
                  cVar24 = '\x01';
                }
                if ((local_5c == 0) && (cVar24 == '\0')) {
                  FUN_0004e880(param_1,piVar3,local_c4,uVar13,iVar15,0xffffffff);
LAB_00065ce2:
                  FUN_0002cf84(piVar6,0x75,local_c4,0,0);
                  if (local_5c != 0) {
                    iVar18 = piVar6[0x22];
                    goto LAB_00065bbe;
                  }
                }
                else {
                  if (local_c8 == (int *)0x0) {
                    iVar5 = FUN_0002cf84(piVar6,0x21,local_c4,0,local_d4);
                  }
                  else {
LAB_00065b66:
                    iVar5 = FUN_0002cf84(piVar6,0x1e,local_c4,0,iVar34);
                    FUN_000274a4(piVar6,iVar5,local_80,0xfffffff2);
                  }
                  FUN_0004e880(param_1,piVar3,local_c4,uVar13,iVar15,0xffffffff);
LAB_00065b9e:
                  FUN_0002cf84(piVar6,0x75,local_c4,0,0);
                  if ((local_5c != 0) || (cVar24 != '\0')) goto LAB_00065bb2;
                }
LAB_00065bd0:
                if (iVar12 != 0) {
                  FUN_00061688(param_1,piVar3,0,local_cc,local_dc,cVar16);
                  FUN_0002dcc0(param_1,piVar3,local_c4,uVar13,local_cc,iVar15,1,0,0);
                  if (*(int *)(*param_1 + 0x18) << 0xc < 0) {
                    FUN_00063654(param_1,piVar3,param_3,local_d4,local_dc,cVar16);
                  }
                  goto LAB_00065922;
                }
              }
LAB_00065bd4:
              FUN_0002dcc0(param_1,piVar3,local_c4,uVar13,local_cc,iVar15,1,0,0);
            }
LAB_00065922:
            if ((*(int *)(iVar33 + 0x18) << 0x18 < 0) && (param_1[0x20] == 0)) {
              FUN_0002cf84(piVar6,0x5b,local_74,1,0);
            }
            FUN_00063c00(param_1,iVar4,0x6e,param_3,2,piVar3,local_d4,param_5,local_b8);
            if (cVar1 == '\0') {
              if (local_c8 == (int *)0x0) {
                FUN_0002cf84(piVar6,0xd,0,local_b8,0);
              }
              else {
                if (*(int *)(piVar6[3] + 0x4c) != 0) {
                  *(int *)(*(int *)(piVar6[3] + 0x4c) + ~(uint)local_b8 * 4) = piVar6[0x22];
                }
                FUN_0002cf84(piVar6,7,local_a4,local_94,0);
              }
            }
            if (*(int *)(piVar6[3] + 0x4c) != 0) {
              *(int *)(*(int *)(piVar6[3] + 0x4c) + ~uVar11 * 4) = piVar6[0x22];
            }
            pcVar21 = __s;
            for (iVar4 = piVar3[2]; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x14)) {
              pcVar21 = pcVar21 + 1;
              if (*pcVar21 != '\0') {
                FUN_0002cf84(piVar6,0x6f,pcVar21 + (uVar19 - (int)__s),0,0);
              }
            }
            if ((int)local_c4 < (int)uVar13) {
              FUN_0002cf84(piVar6,0x6f,local_c4,0,0);
            }
            if (*(char *)((int)param_1 + 0x12) == '\0') {
              if (param_1[0x20] == 0) {
                if (param_1[0x1e] != 0) {
                  FUN_00038b5c(param_1);
                  goto LAB_0006577e;
                }
                if (-1 < *(int *)(iVar33 + 0x18) << 0x18) goto LAB_000657c2;
                goto LAB_00065792;
              }
            }
            else {
LAB_0006577e:
              if (((*(int *)(iVar33 + 0x18) << 0x18 < 0) && (param_1[0x20] == 0)) &&
                 (*(char *)((int)param_1 + 0x12) == '\0')) {
LAB_00065792:
                FUN_0002cf84(piVar6,0x57,local_74,1,0);
                FUN_00026fa0(piVar6,1);
                if (*(char *)(*piVar6 + 0x45) == '\0') {
                  FUN_0002c720(piVar6,0,0,"rows updated",0);
                }
              }
            }
          }
        }
      }
    }
LAB_000657c2:
    if (local_58._4_4_ != 0) {
      goto LAB_000651f0;
    }
    FUN_0001cfe0(iVar33,local_dc);
    FUN_00025b50(iVar33,param_2);
  }
  else {
    local_dc = 0;
LAB_00065174:
    FUN_0001cfe0(iVar33,local_dc);
    FUN_00025b50(iVar33,param_2);
    if (param_3 == (int *)0x0) goto LAB_00065190;
  }
  FUN_00025ccc(iVar33,param_3);
LAB_00065190:
  if (param_4 != 0) {
    FUN_00025c58(iVar33,param_4);
  }
  return;
}
