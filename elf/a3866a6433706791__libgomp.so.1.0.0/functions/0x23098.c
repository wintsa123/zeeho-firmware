// 功能：实现 GOMP_taskloop_ull：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_0002feb8、CARRY4、GOMP_taskgroup_start、GOMP_taskgroup_reduction_register，操作全局量 LAB_00023124、LAB_0002340a，根据条件分支处理，包含循环遍历。
// 名称：GOMP_taskloop_ull
// 地址：0x23098
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOMP_taskloop_ull(code *param_1,uint *param_2,undefined4 **param_3,uint *param_4,int param_5,
                      uint param_6,int *param_7,undefined4 *param_8,uint param_9,uint param_10,
                      uint param_11,uint param_12,uint param_13,uint param_14)

{
  longlong lVar1;
  undefined4 **ppuVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  code *pcVar7;
  code *pcVar8;
  int *piVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int extraout_r2;
  undefined4 uVar13;
  int iVar14;
  int extraout_r3;
  uint uVar15;
  undefined4 **ppuVar16;
  uint uVar17;
  undefined4 uVar18;
  int iVar19;
  undefined1 *puVar20;
  void *__ptr;
  byte bVar21;
  int *piVar22;
  uint *puVar23;
  int *piVar24;
  int iVar25;
  uint *puVar26;
  undefined4 *puVar27;
  bool bVar28;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar29;
  ulonglong uVar30;
  longlong lVar31;
  undefined4 uStack_f4;
  uint *local_f0 [4];
  undefined1 *local_e0;
  uint *local_dc;
  uint *local_d8;
  undefined1 *local_d4;
  int *local_d0;
  int *local_cc;
  uint local_c8;
  undefined4 *local_c4;
  uint *local_c0;
  undefined4 **local_bc;
  undefined4 *local_b8;
  code *local_b4;
  int *local_b0;
  int *local_ac;
  undefined8 local_a8;
  undefined4 *local_9c;
  undefined4 **local_98 [2];
  undefined4 **local_90;
  undefined4 **ppuStack_8c;
  undefined4 **local_88;
  undefined4 **ppuStack_84;
  undefined4 **local_80;
  undefined4 **local_7c;
  undefined4 **local_78;
  undefined4 *local_70;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_30;
  undefined4 **local_2c;

  lVar1 = CONCAT44(param_14,param_13);
  iVar25 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar26 = *(uint **)(iVar25 + 8);
  if ((puVar26 != (uint *)0x0) && ((int)(puVar26[0x21] << 0x1d) < 0)) {
    return;
  }
  local_b4 = param_1;
  local_c0 = param_4;
  local_bc = param_3;
  if ((int)(param_6 << 0x17) < 0) {
    bVar28 = param_12 <= param_10;
    if (param_10 == param_12) {
      bVar28 = param_11 <= param_9;
    }
    if (bVar28) {
      return;
    }
    uVar15 = param_11 + (param_13 - 1);
    uVar29 = FUN_0002feb8(uVar15 - param_9,
                          ((param_12 + (param_14 - 1) + (uint)(param_13 != 0) +
                           (uint)CARRY4(param_11,param_13 - 1)) - param_10) -
                          (uint)(uVar15 < param_9),param_13,param_14);
    if ((int)(param_6 << 0x16) < 0) goto LAB_00023124;
LAB_0002340a:
    iVar11 = (int)((ulonglong)uVar29 >> 0x20);
    local_b0 = (int *)uVar29;
    if (param_7 == (int *)0x0) {
      if (puVar26 == (uint *)0x0) {
        local_ac = (int *)0x1;
      }
      else {
        local_ac = (int *)*puVar26;
      }
    }
    else {
      local_ac = param_7;
    }
    bVar28 = iVar11 == 0;
    if (iVar11 == 0) {
      bVar28 = local_b0 <= local_ac;
    }
    piVar22 = local_ac;
    if (!bVar28) {
LAB_00023156:
      lVar31 = FUN_0002feb8((int)uVar29,(int)((ulonglong)uVar29 >> 0x20),piVar22,0);
      local_a8 = lVar31 * lVar1;
      if (extraout_r2 != 0 || extraout_r3 != 0) {
        local_a8 = lVar31 * lVar1 + lVar1;
        local_b0 = (int *)(extraout_r2 + -1);
      }
      goto LAB_0002318a;
    }
    local_a8 = CONCAT44(param_14,param_13);
    local_ac = local_b0;
    if ((param_6 & 0x800) == 0) goto LAB_0002344a;
LAB_00023198:
    local_c8 = param_6 & 0x800;
    if (DAT_000423bc == 0) goto LAB_000231a4;
    local_d0 = *(int **)(iVar25 + 0x30);
    local_b8 = DAT_000423c0;
    if (local_d0 == (int *)0x0) {
      uVar15 = ((param_6 ^ 0x400) & 0x7ff) >> 10;
      if (puVar26 == (uint *)0x0) {
        uVar15 = 1;
      }
      if ((int)param_8 <= (int)DAT_000423c0) {
        local_b8 = param_8;
      }
      if (uVar15 == 0) goto LAB_0002361a;
    }
    else {
      piVar22 = (int *)local_d0[5];
      if (piVar22 != (int *)0x0) {
        if (*(char *)((int)piVar22 + 0x19) != '\0') {
          return;
        }
        if (((*(char *)((int)piVar22 + 0x1a) != '\0') && (*piVar22 != 0)) &&
           (*(char *)(*piVar22 + 0x19) != '\0')) {
          return;
        }
      }
      uVar15 = ((param_6 ^ 0x400) & 0x7ff) >> 10;
      if (puVar26 == (uint *)0x0) {
        uVar15 = 1;
      }
      if ((int)param_8 <= (int)DAT_000423c0) {
        local_b8 = param_8;
      }
      if (uVar15 != 0) goto LAB_000231d0;
LAB_0002360e:
      if (*(char *)((int)local_d0 + 0x71) == '\0') goto LAB_0002361a;
    }
  }
  else {
    bVar28 = param_10 <= param_12;
    if (param_12 == param_10) {
      bVar28 = param_9 <= param_11;
    }
    if (bVar28) {
      return;
    }
    uVar29 = FUN_0002feb8(~param_13 + (param_9 - param_11),
                          ~param_14 + ((param_10 - param_12) - (uint)(param_9 < param_11)) +
                          (uint)CARRY4(~param_13,param_9 - param_11),-param_13,
                          -param_14 - (uint)(param_13 != 0));
    if (-1 < (int)(param_6 << 0x16)) goto LAB_0002340a;
LAB_00023124:
    iVar11 = (int)((ulonglong)uVar29 >> 0x20);
    local_b0 = (int *)uVar29;
    piVar22 = local_b0;
    uVar30 = FUN_0002feb8(local_b0,iVar11,param_7,0);
    local_ac = (int *)uVar30;
    local_a8 = uVar30 & 0xffffffff;
    if ((int)(uVar30 >> 0x20) != 0) {
      local_ac = (int *)0xffffffff;
      local_a8 = 0xffffffff;
LAB_00023152:
      piVar22 = (int *)local_a8;
      goto LAB_00023156;
    }
    if (local_ac < (int *)0x2) {
      local_a8 = CONCAT44((param_12 - param_10) - (uint)(param_11 < param_9),param_11 - param_9);
      local_ac = (int *)0x1;
    }
    else {
      if (local_ac == (int *)0xffffffff || local_ac < param_7) goto LAB_00023152;
      local_a8._4_4_ = (int)(ZEXT48(param_7) * (ulonglong)param_13 >> 0x20);
      local_a8._4_4_ = (int)param_7 * param_14 + local_a8._4_4_;
      local_a8._0_4_ = (int *)(ZEXT48(param_7) * (ulonglong)param_13);
      if (iVar11 != 0 || piVar22 != (int *)((int)param_7 * (int)local_ac)) {
        local_b0 = (int *)((int)local_b0 + (-1 - (int)param_7 * (int)local_ac));
        local_a8 = CONCAT44(param_14 + local_a8._4_4_ + (uint)CARRY4(param_13,(uint)(int *)local_a8)
                            ,param_13 + (int)(int *)local_a8);
      }
    }
LAB_0002318a:
    if ((param_6 & 0x800) != 0) goto LAB_00023198;
LAB_0002344a:
    local_c8 = param_6 & 0x800;
    GOMP_taskgroup_start();
    if ((int)(param_6 << 0x13) < 0) {
      GOMP_taskgroup_reduction_register(param_2[4]);
    }
LAB_000231a4:
    uVar15 = ((param_6 ^ 0x400) & 0x7ff) >> 10;
    if (puVar26 == (uint *)0x0) {
      uVar15 = 1;
    }
    local_b8 = DAT_000423c0;
    if ((int)param_8 <= (int)DAT_000423c0) {
      local_b8 = param_8;
    }
    if (uVar15 == 0) {
      local_d0 = *(int **)(iVar25 + 0x30);
      if (local_d0 != (int *)0x0) goto LAB_0002360e;
LAB_0002361a:
      piVar22 = local_d0;
      if (puVar26[0x145] + (int)local_ac <= *puVar26 * 0x40) {
        local_cc = (int *)local_d0[5];
        iVar11 = -((int)local_ac * 4 + 7U & 0xfffffff8);
        local_f0[2] = (uint *)((int)local_f0 + iVar11);
        local_f0[1] = (uint *)local_f0;
        if (local_ac != (int *)0x0) {
          piVar9 = (int *)0x0;
          local_d8 = (uint *)((param_6 & 3) >> 1);
          local_e0 = (undefined1 *)(param_5 + 0x73);
          local_dc = (uint *)(local_e0 + (int)local_c0);
          local_f0[3] = &DAT_000421d0;
          local_d4 = (undefined1 *)-param_5;
          local_c4 = (undefined4 *)((int)local_f0 + iVar11 + -4);
          local_f0[0] = puVar26;
          local_f0[1] = (uint *)local_f0;
          local_f0[2] = (uint *)((int)local_f0 + iVar11);
          do {
            puVar4 = (undefined4 *)FUN_00019d80(local_dc);
            puVar20 = local_e0;
            puVar26 = local_f0[3];
            puVar27 = local_c4 + 1;
            *puVar27 = puVar4;
            puVar23 = (uint *)((uint)((int)puVar4 + (int)puVar20) & (uint)local_d4);
            if (*(int *)(iVar25 + 0x30) != 0) {
              puVar26 = (uint *)(*(int *)(iVar25 + 0x30) + 0x48);
            }
            uVar5 = *puVar26;
            uVar10 = puVar26[1];
            uVar13 = puVar26[2];
            uVar18 = puVar26[3];
            *puVar4 = piVar22;
            puVar4[0x12] = uVar5;
            puVar4[0x13] = uVar10;
            puVar4[0x14] = uVar13;
            puVar4[0x15] = uVar18;
            uVar5 = puVar26[5];
            uVar10 = puVar26[6];
            puVar4[0x16] = puVar26[4];
            puVar4[0x17] = uVar5;
            puVar4[0x18] = uVar10;
            puVar4[0x1c] = 0;
            iVar11 = piVar22[0x1c];
            puVar4[8] = 0;
            *(char *)(puVar4 + 0x1c) = (char)iVar11;
            puVar4[0xb] = local_b8;
            puVar4[1] = 0;
            puVar4[5] = local_cc;
            puVar4[3] = 0;
            puVar4[4] = 0;
            puVar4[6] = 0;
            puVar4[7] = 0;
            puVar4[9] = 0;
            puVar4[0x1b] = 1;
            *(undefined4 **)(iVar25 + 0x30) = puVar4;
            local_c4 = puVar27;
            if (local_bc == (undefined4 **)0x0) {
              memcpy(puVar23,param_2,(size_t)local_c0);
            }
            else {
              (*(code *)local_bc)();
              *(undefined1 *)((int)puVar4 + 0x72) = 1;
            }
            *puVar23 = param_9;
            puVar23[1] = param_10;
            bVar28 = CARRY4((uint)(int *)local_a8,param_9);
            param_9 = (int)(int *)local_a8 + param_9;
            param_10 = local_a8._4_4_ + param_10 + (uint)bVar28;
            puVar23[2] = param_9;
            puVar23[3] = param_10;
            bVar28 = local_b0 == piVar9;
            piVar9 = (int *)((int)piVar9 + 1);
            if (bVar28) {
              local_a8 = CONCAT44((local_a8._4_4_ - param_14) - (uint)((int *)local_a8 < param_13),
                                  (int)(int *)local_a8 - param_13);
            }
            puVar4[0x1b] = 2;
            puVar4[0x19] = local_b4;
            puVar4[0x1a] = puVar23;
            *(int **)(iVar25 + 0x30) = piVar22;
            *(char *)((int)puVar4 + 0x71) = (char)local_d8;
          } while (local_ac != piVar9);
          puVar26 = local_f0[0];
        }
        local_c0 = puVar26 + 0x140;
        do {
          ExclusiveAccess(local_c0);
          bVar28 = *local_c0 == 0;
          if (!bVar28) goto LAB_000234a6;
          bVar28 = (bool)hasExclusiveAccess(local_c0);
        } while (!bVar28);
        *local_c0 = 1;
        DataMemoryBarrier(0x1b);
        bVar28 = true;
LAB_000234a6:
        if (!bVar28) {
          FUN_000258e4(local_c0);
        }
        puVar27 = local_b8;
        piVar9 = local_cc;
        piVar22 = local_d0;
        if (local_bc == (undefined4 **)0x0) {
          bVar21 = DAT_000423bc & 1;
        }
        else {
          bVar21 = 0;
        }
        if (bVar21 == 0) {
          if (local_cc != (int *)0x0) {
LAB_000234c8:
            local_cc[8] = local_cc[8] + (int)local_ac;
          }
        }
        else {
          if ((int)(puVar26[0x21] << 0x1d) < 0) {
LAB_0002335a:
            FUN_0001f384(local_c0);
            if (local_ac != (int *)0x0) {
              piVar22 = (int *)0x0;
              puVar27 = (undefined4 *)((int)local_f0[2] + -4);
              do {
                puVar27 = puVar27 + 1;
                __ptr = (void *)*puVar27;
                piVar22 = (int *)((int)piVar22 + 1);
                pvVar3 = *(void **)((int)__ptr + 0x1c);
                if (pvVar3 != (void *)0x0) {
                  free(pvVar3);
                }
                free(__ptr);
              } while (local_ac != piVar22);
            }
            if (local_c8 == 0) {
              GOMP_taskgroup_end();
              return;
            }
            return;
          }
          if (local_cc != (int *)0x0) {
            if ((*(char *)((int)local_cc + 0x19) != '\0') ||
               (((*(char *)((int)local_cc + 0x1a) != '\0' && (*local_cc != 0)) &&
                (*(char *)(*local_cc + 0x19) != '\0')))) goto LAB_0002335a;
            goto LAB_000234c8;
          }
        }
        if (local_ac != (int *)0x0) {
          local_a8 = CONCAT44(local_a8._4_4_,&local_9c);
          piVar24 = (int *)0x0;
          piVar12 = (int *)((int)local_f0[2] + -4);
          local_b0 = local_d0 + 1;
          do {
            piVar12 = piVar12 + 1;
            iVar25 = *piVar12;
            if ((code *)piVar22[1] == (code *)0x0) {
              if (0 < (int)puVar27) {
                if (piVar22[3] != 0) {
                  local_b4 = (code *)piVar22[1];
                  puVar4 = (undefined4 *)FUN_00019d80(0x14);
                  iVar11 = piVar22[3];
                  puVar4[2] = piVar22[4];
                  *puVar4 = local_b4;
                  puVar4[1] = iVar11;
                  puVar4[3] = local_b4;
                  puVar4[4] = local_b4;
                  FUN_0002e41c(local_b0,puVar4);
                  piVar22[3] = (int)local_b4;
                  if (piVar22[1] != 0) goto LAB_00023948;
                }
                goto LAB_00023c28;
              }
              iVar11 = piVar22[3];
              iVar14 = iVar25 + 0x38;
              if (iVar11 == 0) {
                *(int *)(iVar25 + 0x38) = iVar14;
                *(int *)(iVar25 + 0x3c) = iVar14;
                piVar22[3] = iVar14;
              }
              else {
                uVar5 = *(undefined4 *)(iVar11 + 4);
                *(int *)(iVar25 + 0x38) = iVar11;
                *(undefined4 *)(iVar25 + 0x3c) = uVar5;
                piVar22[3] = iVar14;
                *(int *)(*(int *)(iVar25 + 0x38) + 4) = iVar14;
                **(int **)(iVar25 + 0x3c) = iVar14;
              }
            }
            else {
LAB_00023948:
              local_9c = puVar27;
              pcVar8 = (code *)FUN_0002e4a4(local_b0,(int *)local_a8);
              if (pcVar8 == (code *)0x0) {
LAB_00023c28:
                local_b4 = (code *)FUN_00019d80(0x14);
                *(uint *)(local_b4 + 0xc) = 0;
                *(uint *)(local_b4 + 0x10) = 0;
                *(undefined4 **)local_b4 = puVar27;
                *(uint *)(local_b4 + 4) = 0;
                *(uint *)(local_b4 + 8) = 0;
                FUN_0002e41c(local_b0);
                pcVar8 = local_b4;
              }
              uVar15 = *(uint *)(pcVar8 + 4);
              uVar17 = iVar25 + 0x38;
              if (uVar15 == 0) {
                *(uint *)(iVar25 + 0x38) = uVar17;
                *(uint *)(iVar25 + 0x3c) = uVar17;
                *(uint *)(pcVar8 + 4) = uVar17;
              }
              else {
                uVar5 = *(undefined4 *)(uVar15 + 4);
                *(uint *)(iVar25 + 0x38) = uVar15;
                *(undefined4 *)(iVar25 + 0x3c) = uVar5;
                *(uint *)(pcVar8 + 4) = uVar17;
                *(uint *)(*(int *)(iVar25 + 0x38) + 4) = uVar17;
                **(uint **)(iVar25 + 0x3c) = uVar17;
              }
            }
            if (piVar9 == (int *)0x0) {
LAB_00023872:
              pcVar8 = (code *)(puVar26 + 0x141);
              if ((undefined4 *)puVar26[0x141] != (undefined4 *)0x0) goto LAB_00023978;
              if (0 < (int)puVar27) {
                local_b4 = pcVar8;
                if (puVar26[0x143] != 0) {
                  local_b8 = (undefined4 *)puVar26[0x141];
                  piVar6 = (int *)FUN_00019d80(0x14);
                  uVar15 = puVar26[0x143];
                  piVar6[2] = puVar26[0x144];
                  piVar6[3] = (int)local_b8;
                  piVar6[4] = (int)local_b8;
                  *piVar6 = (int)local_b8;
                  piVar6[1] = uVar15;
                  FUN_0002e41c(local_b4,piVar6);
                  puVar26[0x143] = (uint)local_b8;
                  pcVar8 = local_b4;
                  if (puVar26[0x141] != 0) goto LAB_00023978;
                }
                goto LAB_000238c4;
              }
LAB_00023568:
              uVar17 = puVar26[0x143];
              uVar15 = iVar25 + 0x30;
              if (uVar17 != 0) goto LAB_00023576;
              *(uint *)(iVar25 + 0x30) = uVar15;
              *(uint *)(iVar25 + 0x34) = uVar15;
              puVar26[0x143] = uVar15;
            }
            else {
              pcVar8 = (code *)(piVar9 + 1);
              if ((undefined4 *)piVar9[1] != (undefined4 *)0x0) {
LAB_00023840:
                local_9c = puVar27;
                local_b4 = pcVar8;
                pcVar8 = (code *)FUN_0002e4a4(pcVar8,(int *)local_a8);
                if (pcVar8 == (code *)0x0) {
LAB_00023cec:
                  pcVar7 = (code *)FUN_00019d80(0x14);
                  pcVar8 = local_b4;
                  *(uint *)(pcVar7 + 0xc) = 0;
                  *(uint *)(pcVar7 + 0x10) = 0;
                  *(undefined4 **)pcVar7 = puVar27;
                  *(uint *)(pcVar7 + 4) = 0;
                  *(uint *)(pcVar7 + 8) = 0;
                  local_b4 = pcVar7;
                  FUN_0002e41c(pcVar8);
                  pcVar8 = local_b4;
                }
                uVar15 = *(uint *)(pcVar8 + 4);
                uVar17 = iVar25 + 0x40;
                if (uVar15 == 0) {
                  *(uint *)(iVar25 + 0x40) = uVar17;
                  *(uint *)(iVar25 + 0x44) = uVar17;
                  *(uint *)(pcVar8 + 4) = uVar17;
                }
                else {
                  uVar5 = *(undefined4 *)(uVar15 + 4);
                  *(uint *)(iVar25 + 0x40) = uVar15;
                  *(undefined4 *)(iVar25 + 0x44) = uVar5;
                  *(uint *)(pcVar8 + 4) = uVar17;
                  *(uint *)(*(int *)(iVar25 + 0x40) + 4) = uVar17;
                  **(uint **)(iVar25 + 0x44) = uVar17;
                }
                goto LAB_00023872;
              }
              if (0 < (int)puVar27) {
                local_b4 = pcVar8;
                if (piVar9[3] != 0) {
                  local_b8 = (undefined4 *)piVar9[1];
                  piVar6 = (int *)FUN_00019d80(0x14);
                  iVar11 = piVar9[3];
                  piVar6[2] = piVar9[4];
                  piVar6[3] = (int)local_b8;
                  piVar6[4] = (int)local_b8;
                  *piVar6 = (int)local_b8;
                  piVar6[1] = iVar11;
                  FUN_0002e41c(local_b4,piVar6);
                  piVar9[3] = (int)local_b8;
                  pcVar8 = local_b4;
                  if (piVar9[1] != 0) goto LAB_00023840;
                }
                goto LAB_00023cec;
              }
              iVar11 = piVar9[3];
              iVar14 = iVar25 + 0x40;
              if (iVar11 == 0) {
                *(int *)(iVar25 + 0x40) = iVar14;
                *(int *)(iVar25 + 0x44) = iVar14;
                piVar9[3] = iVar14;
              }
              else {
                uVar5 = *(undefined4 *)(iVar11 + 4);
                *(int *)(iVar25 + 0x40) = iVar11;
                *(undefined4 *)(iVar25 + 0x44) = uVar5;
                piVar9[3] = iVar14;
                *(int *)(*(int *)(iVar25 + 0x40) + 4) = iVar14;
                **(int **)(iVar25 + 0x44) = iVar14;
              }
              pcVar8 = (code *)(puVar26 + 0x141);
              if (puVar26[0x141] == 0) goto LAB_00023568;
LAB_00023978:
              local_9c = puVar27;
              local_b4 = pcVar8;
              pcVar8 = (code *)FUN_0002e4a4(pcVar8,(int *)local_a8);
              if (pcVar8 == (code *)0x0) {
LAB_000238c4:
                pcVar7 = (code *)FUN_00019d80(0x14);
                pcVar8 = local_b4;
                *(uint *)(pcVar7 + 0xc) = 0;
                *(uint *)(pcVar7 + 0x10) = 0;
                *(undefined4 **)pcVar7 = puVar27;
                *(uint *)(pcVar7 + 4) = 0;
                *(uint *)(pcVar7 + 8) = 0;
                local_b4 = pcVar7;
                FUN_0002e41c(pcVar8);
                pcVar8 = local_b4;
              }
              uVar17 = *(uint *)(pcVar8 + 4);
              uVar15 = iVar25 + 0x30;
              if (uVar17 == 0) {
                *(uint *)(iVar25 + 0x30) = uVar15;
                *(uint *)(iVar25 + 0x34) = uVar15;
                *(uint *)(pcVar8 + 4) = uVar15;
              }
              else {
LAB_00023576:
                uVar5 = *(undefined4 *)(uVar17 + 4);
                puVar23 = (uint *)(iVar25 + 0x30);
                *puVar23 = uVar17;
                *(undefined4 *)(iVar25 + 0x34) = uVar5;
                *(uint **)(uVar17 + 4) = puVar23;
                **(int **)(iVar25 + 0x34) = (int)puVar23;
              }
            }
            piVar24 = (int *)((int)piVar24 + 1);
            puVar26[0x146] = puVar26[0x146] + 1;
            puVar26[0x145] = puVar26[0x145] + 1;
          } while (local_ac != piVar24);
        }
        bVar21 = *(byte *)(local_d0 + 0x1c);
        puVar26[0x21] = puVar26[0x21] | 1;
        if (puVar26[0x147] + (bVar21 ^ 1) < *puVar26) {
          piVar22 = (int *)((*puVar26 - puVar26[0x147]) - (bVar21 ^ 1));
          if (local_ac <= piVar22) {
            piVar22 = local_ac;
          }
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_c0);
            uVar15 = *local_c0;
            bVar28 = (bool)hasExclusiveAccess(local_c0);
          } while (!bVar28);
          *local_c0 = 0;
          if ((int)uVar15 < 0) {
            local_a8 = CONCAT44(local_a8._4_4_,piVar22);
            FUN_00025a80(local_c0);
            piVar22 = (int *)local_a8;
          }
          if (piVar22 != (int *)0x0) {
            FUN_000260ec(puVar26 + 0x20);
          }
        }
        else {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_c0);
            uVar15 = *local_c0;
            bVar28 = (bool)hasExclusiveAccess(local_c0);
          } while (!bVar28);
          *local_c0 = 0;
          if ((int)uVar15 < 0) {
            FUN_00025a80(local_c0);
          }
        }
        goto LAB_000235e6;
      }
    }
  }
LAB_000231d0:
  ppuVar2 = local_bc;
  if (local_bc == (undefined4 **)0x0) {
    if (local_ac != (int *)0x0) {
      local_bc = &local_9c;
      local_c4 = &DAT_000421d0;
      puVar27 = *(undefined4 **)(iVar25 + 0x30);
      piVar22 = (int *)0x0;
      local_c0 = puVar26;
      do {
        puVar4 = puVar27 + 0x12;
        if (puVar27 == (undefined4 *)0x0) {
          puVar4 = local_c4;
        }
        local_54 = *puVar4;
        uStack_50 = puVar4[1];
        uStack_4c = puVar4[2];
        uStack_48 = puVar4[3];
        local_44 = puVar4[4];
        uStack_40 = puVar4[5];
        uStack_3c = puVar4[6];
        local_7c = ppuVar2;
        local_88 = ppuVar2;
        ppuStack_84 = ppuVar2;
        local_80 = ppuVar2;
        local_98[0] = ppuVar2;
        local_90 = ppuVar2;
        ppuStack_8c = ppuVar2;
        local_78 = ppuVar2;
        local_70 = local_b8;
        local_30 = 1;
        local_2c = ppuVar2;
        if (puVar27 == (undefined4 *)0x0) {
          if ((int)(param_6 << 0x1e) < 0) {
            local_2c = (undefined4 **)0x100;
          }
        }
        else {
          if ((*(char *)((int)puVar27 + 0x71) != '\0') || ((int)(param_6 << 0x1e) < 0)) {
            local_2c = (undefined4 **)0x100;
          }
          local_88 = (undefined4 **)puVar27[5];
          local_2c = (undefined4 **)CONCAT31(local_2c._1_3_,*(undefined1 *)(puVar27 + 0x1c));
        }
        *(undefined4 ***)(iVar25 + 0x30) = local_bc;
        *param_2 = param_9;
        param_2[1] = param_10;
        bVar28 = CARRY4((uint)(int *)local_a8,param_9);
        param_9 = (int)(int *)local_a8 + param_9;
        param_10 = local_a8._4_4_ + param_10 + (uint)bVar28;
        param_2[2] = param_9;
        param_2[3] = param_10;
        if (piVar22 == local_b0) {
          local_a8 = CONCAT44((local_a8._4_4_ - param_14) - (uint)((int *)local_a8 < param_13),
                              (int)(int *)local_a8 - param_13);
        }
        local_9c = puVar27;
        (*local_b4)(param_2);
        if ((local_98[0] != (undefined4 **)0x0) || (local_90 != (undefined4 **)0x0)) {
          puVar26 = local_c0 + 0x140;
          do {
            ExclusiveAccess(puVar26);
            bVar28 = *puVar26 == 0;
            if (!bVar28) goto LAB_000232f4;
            bVar28 = (bool)hasExclusiveAccess(puVar26);
          } while (!bVar28);
          *puVar26 = 1;
          DataMemoryBarrier(0x1b);
          bVar28 = true;
LAB_000232f4:
          if (!bVar28) {
            FUN_000258e4(puVar26);
          }
          if (local_98[0] == (undefined4 **)0x0) {
            if (local_90 != (undefined4 **)0x0) {
              ppuVar16 = local_90;
              do {
                ppuVar16[-0xe] = (undefined4 *)0x0;
                ppuVar16 = (undefined4 **)*ppuVar16;
              } while (local_90 != ppuVar16);
            }
          }
          else {
            FUN_0001eddc(local_98);
            local_98[0] = ppuVar2;
          }
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(puVar26);
            uVar15 = *puVar26;
            bVar28 = (bool)hasExclusiveAccess(puVar26);
          } while (!bVar28);
          *puVar26 = 0;
          if ((int)uVar15 < 0) {
            FUN_00025a80(puVar26);
          }
        }
        puVar27 = *(undefined4 **)(iVar25 + 0x30);
        pvVar3 = (void *)puVar27[7];
        if (pvVar3 != (void *)0x0) {
          free(pvVar3);
        }
        piVar22 = (int *)((int)piVar22 + 1);
        puVar27 = (undefined4 *)*puVar27;
        *(undefined4 **)(iVar25 + 0x30) = puVar27;
      } while (local_ac != piVar22);
    }
  }
  else {
    local_c0 = (uint *)((int)local_c0 + param_5 + -1 & -param_5);
    iVar11 = -((int)local_ac * 0x74 + 7U & 0xfffffff8);
    piVar22 = (int *)((int)local_f0 + iVar11);
    puVar27 = *(undefined4 **)(iVar25 + 0x30);
    local_d8 = (uint *)((int)local_f0 +
                        param_5 + -1 +
                        (iVar11 - ((int)local_ac * (int)local_c0 + param_5 + -1 + 7U & 0xfffffff8))
                       & -param_5);
    local_d4 = (undefined1 *)local_f0;
    local_c4 = puVar27;
    if (local_ac != (int *)0x0) {
      local_cc = (int *)((int)local_f0 + (int)local_ac * 0x74 + iVar11);
      local_d0 = &DAT_000421d0;
      puVar23 = local_d8;
      local_e0 = (undefined1 *)((int)local_f0 + iVar11);
      local_dc = puVar26;
      local_d4 = (undefined1 *)local_f0;
      while( true ) {
        piVar9 = puVar27 + 0x12;
        if (puVar27 == (undefined4 *)0x0) {
          piVar9 = local_d0;
        }
        *piVar22 = (int)local_c4;
        iVar11 = piVar9[1];
        iVar14 = piVar9[2];
        iVar19 = piVar9[3];
        piVar22[0x12] = *piVar9;
        piVar22[0x13] = iVar11;
        piVar22[0x14] = iVar14;
        piVar22[0x15] = iVar19;
        iVar11 = piVar9[5];
        iVar14 = piVar9[6];
        piVar22[0x16] = piVar9[4];
        piVar22[0x17] = iVar11;
        piVar22[0x18] = iVar14;
        piVar22[0xb] = (int)local_b8;
        piVar22[8] = 0;
        *(undefined1 *)(piVar22 + 0x1c) = 0;
        *(undefined1 *)((int)piVar22 + 0x71) = 0;
        *(undefined1 *)((int)piVar22 + 0x72) = 0;
        *(undefined1 *)((int)piVar22 + 0x73) = 0;
        piVar22[1] = 0;
        piVar22[3] = 0;
        piVar22[4] = 0;
        piVar22[5] = 0;
        piVar22[6] = 0;
        piVar22[7] = 0;
        piVar22[9] = 0;
        piVar22[0x1b] = 1;
        if (puVar27 == (undefined4 *)0x0) {
          if ((int)(param_6 << 0x1e) < 0) {
            *(undefined1 *)((int)piVar22 + 0x71) = 1;
          }
        }
        else {
          if ((*(char *)((int)puVar27 + 0x71) != '\0') || ((int)(param_6 << 0x1e) < 0)) {
            *(undefined1 *)((int)piVar22 + 0x71) = 1;
          }
          iVar11 = puVar27[5];
          *(undefined1 *)(piVar22 + 0x1c) = *(undefined1 *)(puVar27 + 0x1c);
          piVar22[5] = iVar11;
        }
        puVar26 = (uint *)((int)puVar23 + (int)local_c0);
        *(int **)(iVar25 + 0x30) = piVar22;
        piVar22 = piVar22 + 0x1d;
        (*(code *)ppuVar2)(puVar23,param_2);
        if (local_cc == piVar22) break;
        puVar27 = *(undefined4 **)(iVar25 + 0x30);
        puVar23 = puVar26;
      }
      piVar22 = (int *)0x0;
      puVar23 = local_dc + 0x140;
      puVar20 = local_e0;
      puVar26 = local_d8;
      do {
        *(undefined1 **)(iVar25 + 0x30) = puVar20;
        *puVar26 = param_9;
        puVar26[1] = param_10;
        bVar28 = CARRY4((uint)(int *)local_a8,param_9);
        param_9 = (int)(int *)local_a8 + param_9;
        param_10 = local_a8._4_4_ + param_10 + (uint)bVar28;
        puVar26[2] = param_9;
        puVar26[3] = param_10;
        if (local_b0 == piVar22) {
          local_a8 = CONCAT44((local_a8._4_4_ - param_14) - (uint)((int *)local_a8 < param_13),
                              (int)(int *)local_a8 - param_13);
        }
        (*local_b4)(puVar26);
        puVar26 = (uint *)((int)puVar26 + (int)local_c0);
        if ((*(int *)(puVar20 + 4) != 0) || (*(int *)(puVar20 + 0xc) != 0)) {
          do {
            ExclusiveAccess(puVar23);
            bVar28 = *puVar23 == 0;
            if (!bVar28) goto LAB_00023bb6;
            bVar28 = (bool)hasExclusiveAccess(puVar23);
          } while (!bVar28);
          *puVar23 = 1;
          DataMemoryBarrier(0x1b);
          bVar28 = true;
LAB_00023bb6:
          if (!bVar28) {
            FUN_000258e4(puVar23);
          }
          if (*(int *)(puVar20 + 4) == 0) {
            piVar9 = *(int **)(puVar20 + 0xc);
            if (piVar9 != (int *)0x0) {
              piVar12 = piVar9;
              do {
                piVar12[-0xe] = 0;
                piVar12 = (int *)*piVar12;
              } while (piVar9 != piVar12);
            }
          }
          else {
            FUN_0001eddc(puVar20 + 4);
            *(undefined4 *)(puVar20 + 4) = 0;
          }
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(puVar23);
            uVar15 = *puVar23;
            bVar28 = (bool)hasExclusiveAccess(puVar23);
          } while (!bVar28);
          *puVar23 = 0;
          if ((int)uVar15 < 0) {
            FUN_00025a80(puVar23);
          }
        }
        puVar27 = *(undefined4 **)(iVar25 + 0x30);
        if ((void *)puVar27[7] != (void *)0x0) {
          local_b8 = puVar27;
          free((void *)puVar27[7]);
          puVar27 = local_b8;
        }
        piVar22 = (int *)((int)piVar22 + 1);
        puVar20 = puVar20 + 0x74;
        *(undefined4 *)(iVar25 + 0x30) = *puVar27;
      } while (local_ac != piVar22);
    }
  }
LAB_000235e6:
  if (local_c8 == 0) {
    GOMP_taskgroup_end();
    return;
  }
  return;
}
