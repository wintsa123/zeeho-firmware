// 功能：功能未能确认；检查条件 param_2 == 0x75。
// rea decompile_all
// name: FUN_00519b00
// address: 0x519b00
// body: available
// range: 0x519b00-0x51a843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00519b00(undefined8 param_1,uint param_2,ulong *param_3,uint param_4,double *param_5,
                 double *param_6,double *param_7,undefined8 param_8,int *param_9,int *param_10)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  double *pdVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  double dVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  int iVar18;
  double *pdVar19;
  ulong uVar20;
  ulong *puVar21;
  ulong *puVar22;
  uint uVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 extraout_d0;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  ulong local_190 [2];
  double local_180;
  double local_178;
  double local_170;
  double local_168;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  double local_140;
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  ulong local_100 [16];
  double local_80 [4];
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  double local_10;
  double local_8;
  
  local_1b0 = 0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  uStack_198 = 0;
  local_190[0] = 0;
  local_190[1] = 0;
  if (param_2 == 0x75) {
    if (param_4 == 0) {
      FUN_004b6840(0,0);
      return;
    }
    lVar24 = 0;
    uVar12 = 0;
    lVar15 = ((ulong)(param_4 - 1) + 1) * 8;
    do {
      puVar1 = (undefined8 *)((long)param_6 + lVar24);
      puVar2 = (undefined8 *)((long)param_7 + lVar24);
      lVar24 = lVar24 + 8;
      uVar25 = FUN_004b8760(*puVar2,*puVar1,3,0);
      uVar12 = FUN_004b8e80(uVar12,uVar25,3,0);
    } while (lVar24 != lVar15);
    iVar7 = FUN_004b6840(uVar12,0);
    if (iVar7 == 0) {
      lVar24 = 0;
      do {
        puVar22 = (ulong *)((long)param_5 + lVar24);
        lVar24 = lVar24 + 8;
        uVar20 = *puVar22 ^ 0x8000000000000000;
        *param_3 = uVar20;
        uVar20 = FUN_00520fc0(uVar20,param_1);
        *param_3 = uVar20;
        param_3 = param_3 + 1;
      } while (lVar24 != ((ulong)(param_4 - 1) + 1) * 8);
      return;
    }
    lVar24 = 0;
    do {
      uVar20 = *(ulong *)((long)param_5 + lVar24);
      *param_3 = uVar20;
      lVar24 = lVar24 + 8;
      uVar20 = FUN_00520fc0(uVar20,param_1);
      *param_3 = uVar20;
      param_3 = param_3 + 1;
    } while (lVar24 != lVar15);
    return;
  }
  if (param_2 < 0x76) {
    if (param_2 == 0x71) {
      uVar12 = 0;
      if (param_4 != 0) {
        lVar24 = 0;
        uVar12 = 0;
        do {
          puVar22 = (ulong *)((long)param_6 + lVar24);
          puVar1 = (undefined8 *)((long)param_5 + lVar24);
          lVar24 = lVar24 + 8;
          uVar25 = FUN_004b8e80(*puVar1,*puVar22 ^ 0x8000000000000000,3,0);
          uVar25 = FUN_004b8760(uVar25,uVar25,3,0);
          uVar12 = FUN_004b8e80(uVar12,uVar25,3,0);
        } while (lVar24 != ((ulong)(param_4 - 1) + 1) * 8);
      }
    }
    else {
      if (0x71 < param_2) {
        if (param_2 == 0x73) {
          dVar13 = param_5[1];
          dVar28 = param_5[2];
          dVar30 = param_6[1];
          dVar26 = param_6[2];
          dVar27 = *param_5;
          dVar29 = *param_6;
          uVar20 = FUN_0041ed80(dVar13 * dVar26 - dVar28 * dVar30);
          *param_3 = uVar20;
          uVar20 = FUN_00520fc0(uVar20,param_1);
          *param_3 = uVar20;
          uVar20 = FUN_0041ed80(dVar28 * dVar29 - dVar27 * dVar26);
          param_3[1] = uVar20;
          uVar20 = FUN_00520fc0(uVar20,param_1);
          param_3[1] = uVar20;
          uVar20 = FUN_0041ed80(dVar27 * dVar30 - dVar13 * dVar29);
          param_3[2] = uVar20;
          uVar20 = FUN_00520fc0(uVar20,param_1);
          param_3[2] = uVar20;
          return;
        }
        if (param_2 < 0x74) {
          uVar25 = 0;
          uVar12 = uVar25;
          if (param_4 != 0) {
            lVar24 = 0;
            uVar12 = 0;
            do {
              puVar1 = (undefined8 *)((long)param_6 + lVar24);
              puVar2 = (undefined8 *)((long)param_5 + lVar24);
              lVar24 = lVar24 + 8;
              uVar25 = FUN_004b8760(uVar25,*puVar2,*puVar1,3,0);
              uVar12 = FUN_004b8e80(uVar12,uVar25,3,0);
              uVar25 = extraout_d0;
            } while (lVar24 != ((ulong)(param_4 - 1) + 1) * 8);
          }
          uVar20 = FUN_0041ed80(uVar12);
          *param_3 = uVar20;
          uVar20 = FUN_00520fc0(uVar20,param_1);
          *param_3 = uVar20;
          return;
        }
        dVar13 = (double)FUN_004b6be0(1);
        if (param_4 != 0) {
          lVar24 = 0;
          lVar15 = ((ulong)(param_4 - 1) + 1) * 8;
          do {
            puVar1 = (undefined8 *)((long)param_5 + lVar24);
            lVar24 = lVar24 + 8;
            uVar12 = FUN_004b8760(*puVar1,*puVar1,3,0);
            dVar13 = (double)FUN_004b8e80(dVar13,uVar12,3,0);
          } while (lVar24 != lVar15);
          lVar24 = 0;
          uVar8 = FUN_004b6dc0(dVar13,3);
          local_1b0 = CONCAT44(local_1b0._4_4_,uVar8);
          FUN_00533f40(0x1e,&local_1b0,&local_1a0,local_190,3);
          dVar13 = (double)FUN_004b6be0(local_190[0] & 0xffffffff);
          do {
            uVar12 = FUN_0041ed80(*(double *)((long)param_5 + lVar24) / dVar13);
            *(undefined8 *)((long)param_3 + lVar24) = uVar12;
            uVar12 = FUN_00520fc0(uVar12,param_1);
            *(undefined8 *)((long)param_3 + lVar24) = uVar12;
            lVar24 = lVar24 + 8;
          } while (lVar24 != lVar15);
          return;
        }
        goto LAB_0051a708;
      }
      if (param_2 == 0xe) {
        if (*param_9 != 0xb) {
          uVar6 = FUN_003f87e0();
          iVar7 = FUN_003f87c0(param_10);
          if (iVar7 == 0) {
            return;
          }
          iVar10 = 0;
          puVar22 = param_3;
          do {
            dVar13 = 0.0;
            if (uVar6 != 0) {
              lVar24 = 0;
              do {
                pdVar19 = param_5 + lVar24;
                iVar11 = (int)lVar24;
                lVar24 = lVar24 + 1;
                dVar13 = dVar13 + *pdVar19 * param_6[(uint)(iVar10 + iVar11)];
              } while ((uint)lVar24 < uVar6);
            }
            uVar20 = FUN_0041ed80(dVar13);
            *puVar22 = uVar20;
            iVar10 = iVar10 + uVar6;
            uVar20 = FUN_00520fc0(uVar20,param_1);
            puVar21 = puVar22 + 1;
            *puVar22 = uVar20;
            puVar22 = puVar21;
          } while (puVar21 != param_3 + (ulong)(iVar7 - 1) + 1);
          return;
        }
        if (*param_10 != 0xb) {
          uVar6 = FUN_003f87e0(param_9);
          uVar9 = FUN_003f87c0(param_9);
          if (uVar6 == 0) {
            return;
          }
          uVar20 = 0;
          do {
            dVar13 = 0.0;
            lVar24 = 0;
            uVar16 = uVar20;
            if (uVar9 != 0) {
              do {
                pdVar19 = param_5 + uVar16;
                uVar16 = (ulong)((int)uVar16 + uVar6);
                pdVar5 = param_6 + lVar24;
                lVar24 = lVar24 + 1;
                dVar13 = dVar13 + *pdVar19 * *pdVar5;
              } while ((uint)lVar24 < uVar9);
            }
            uVar16 = FUN_0041ed80(dVar13);
            *param_3 = uVar16;
            uVar23 = (int)uVar20 + 1;
            uVar20 = (ulong)uVar23;
            uVar16 = FUN_00520fc0(uVar16,param_1);
            *param_3 = uVar16;
            param_3 = param_3 + 1;
          } while (uVar23 != uVar6);
          return;
        }
        uVar6 = FUN_003f87e0(param_9);
        iVar7 = FUN_003f87c0(param_9);
        iVar10 = FUN_003f87e0(param_10);
        iVar11 = FUN_003f87c0(param_10);
        if (iVar11 == 0) {
          return;
        }
        uVar20 = 0;
        iVar18 = 0;
        iVar17 = 0;
        do {
          uVar9 = 0;
          if (uVar6 != 0) {
            do {
              if (iVar7 == 0) {
                dVar13 = 0.0;
              }
              else {
                dVar13 = 0.0;
                uVar16 = uVar20;
                uVar23 = uVar9;
                do {
                  uVar14 = (ulong)uVar23;
                  uVar23 = uVar23 + uVar6;
                  pdVar19 = param_6 + uVar16;
                  uVar4 = (int)uVar16 + 1;
                  uVar16 = (ulong)uVar4;
                  dVar13 = dVar13 + param_5[uVar14] * *pdVar19;
                } while (uVar4 != (int)uVar20 + iVar7);
              }
              uVar23 = iVar18 + uVar9;
              uVar9 = uVar9 + 1;
              uVar16 = FUN_0041ed80(dVar13);
              param_3[uVar23] = uVar16;
              uVar16 = FUN_00520fc0(uVar16,param_1);
              param_3[uVar23] = uVar16;
            } while (uVar9 < uVar6);
          }
          iVar17 = iVar17 + 1;
          iVar18 = iVar18 + uVar6;
          uVar20 = (ulong)(uint)((int)uVar20 + iVar10);
        } while (iVar17 != iVar11);
        return;
      }
      if (param_2 != 0x70) goto LAB_00519b7c;
      uVar12 = FUN_004b6be0(0);
      if (param_4 != 0) {
        lVar24 = 0;
        do {
          puVar1 = (undefined8 *)((long)param_5 + lVar24);
          lVar24 = lVar24 + 8;
          uVar25 = FUN_004b8760(*puVar1,*puVar1,3,0);
          uVar12 = FUN_004b8e80(uVar12,uVar25,3,0);
        } while (lVar24 != ((ulong)(param_4 - 1) + 1) * 8);
      }
    }
    uVar8 = FUN_004b6dc0(uVar12,3);
    local_1b0 = CONCAT44(local_1b0._4_4_,uVar8);
    FUN_00533f40(0x1e,&local_1b0,&local_1a0,local_190,3);
    uVar12 = FUN_0041ede0(local_190[0] & 0xffffffff);
    uVar20 = FUN_00520fc0(uVar12,param_1);
    *param_3 = uVar20;
  }
  else {
    if (param_2 == 0x78) {
      if (param_4 == 0) {
        return;
      }
      lVar24 = 0;
      do {
        puVar1 = (undefined8 *)((long)param_6 + lVar24);
        puVar2 = (undefined8 *)((long)param_5 + lVar24);
        lVar24 = lVar24 + 8;
        uVar20 = FUN_004b8760(*puVar2,*puVar1,3,1);
        *param_3 = uVar20;
        uVar20 = FUN_00520fc0(uVar20,param_1);
        *param_3 = uVar20;
        param_3 = param_3 + 1;
      } while (lVar24 != ((ulong)(param_4 - 1) + 1) * 8);
      return;
    }
    if (param_2 < 0x79) {
      if (param_2 == 0x76) {
        dVar13 = 0.0;
        lVar24 = 0;
        if (param_4 == 0) {
          return;
        }
        do {
          pdVar19 = param_6 + lVar24;
          pdVar5 = param_5 + lVar24;
          lVar24 = lVar24 + 1;
          dVar13 = dVar13 + *pdVar19 * *pdVar5;
        } while ((uint)lVar24 < param_4);
        lVar24 = 0;
        do {
          uVar12 = FUN_0041ed80(*(double *)((long)param_5 + lVar24) -
                                (dVar13 + dVar13) * *(double *)((long)param_6 + lVar24));
          *(undefined8 *)((long)param_3 + lVar24) = uVar12;
          uVar12 = FUN_00520fc0(uVar12,param_1);
          *(undefined8 *)((long)param_3 + lVar24) = uVar12;
          lVar24 = lVar24 + 8;
        } while (lVar24 != ((ulong)(param_4 - 1) + 1) * 8);
        return;
      }
      if (param_2 == 0x77) {
        dVar13 = *param_7;
        if (param_4 != 0) {
          dVar27 = 0.0;
          lVar24 = 0;
          do {
            pdVar19 = param_6 + lVar24;
            pdVar5 = param_5 + lVar24;
            lVar24 = lVar24 + 1;
            dVar27 = dVar27 + *pdVar19 * *pdVar5;
          } while ((uint)lVar24 < param_4);
          dVar26 = 1.0 - dVar13 * dVar13 * (1.0 - dVar27 * dVar27);
          if (dVar26 < 0.0) {
            puVar22 = param_3;
            do {
              uVar20 = FUN_0041ed80(0);
              puVar21 = puVar22 + 1;
              *puVar22 = uVar20;
              puVar22 = puVar21;
            } while (puVar21 != param_3 + (ulong)(param_4 - 1) + 1);
            return;
          }
          lVar24 = 0;
          uVar8 = FUN_004b6dc0(dVar26,3);
          local_1b0 = CONCAT44(local_1b0._4_4_,uVar8);
          FUN_00533f40(0x1e,&local_1b0,&local_1a0,local_190,3);
          dVar26 = (double)FUN_004b6be0(local_190[0] & 0xffffffff);
          do {
            uVar12 = FUN_0041ed80(dVar13 * *(double *)((long)param_5 + lVar24) -
                                  (dVar27 * dVar13 + dVar26) * *(double *)((long)param_6 + lVar24));
            *(undefined8 *)((long)param_3 + lVar24) = uVar12;
            uVar12 = FUN_00520fc0(uVar12,param_1);
            *(undefined8 *)((long)param_3 + lVar24) = uVar12;
            lVar24 = lVar24 + 8;
          } while (lVar24 != ((ulong)(param_4 - 1) + 1) * 8);
          return;
        }
        dVar13 = 1.0 - dVar13 * dVar13;
        if (dVar13 < 0.0) {
          return;
        }
LAB_0051a708:
        uVar8 = FUN_004b6dc0(dVar13,3);
        local_1b0 = CONCAT44(local_1b0._4_4_,uVar8);
        FUN_00533f40(0x1e,&local_1b0,&local_1a0,local_190,3);
        FUN_004b6be0(local_190[0] & 0xffffffff);
        return;
      }
    }
    else {
      if (param_2 == 0xb8) {
        uVar20 = 0;
        iVar7 = FUN_003f87c0(param_9);
        uVar9 = FUN_003f87e0(param_9);
        uVar6 = 0;
        if (uVar9 == 0) {
          return;
        }
        do {
          uVar23 = uVar6;
          if (iVar7 != 0) {
            uVar23 = uVar6 + iVar7;
            uVar16 = uVar20;
            do {
              dVar13 = param_5[uVar16];
              param_3[uVar6] = (ulong)dVar13;
              uVar16 = (ulong)((int)uVar16 + uVar9);
              uVar14 = FUN_00520fc0(dVar13,param_1);
              param_3[uVar6] = uVar14;
              uVar6 = uVar6 + 1;
            } while (uVar6 != uVar23);
          }
          uVar4 = (int)uVar20 + 1;
          uVar20 = (ulong)uVar4;
          uVar6 = uVar23;
        } while (uVar4 != uVar9);
        return;
      }
      if (param_2 == 0xb9) {
        uVar6 = FUN_003f87c0(param_9);
        if (uVar6 != 0) {
          if (uVar6 < 2) {
            local_80[0] = *param_5;
          }
          else if (uVar6 == 2) {
            local_80[0] = *param_5;
            local_80[1] = param_5[1];
            local_60 = param_5[2];
            local_58 = param_5[3];
          }
          else if (uVar6 == 3) {
            local_80[0] = *param_5;
            local_80[1] = param_5[1];
            local_80[2] = param_5[2];
            local_60 = param_5[3];
            local_58 = param_5[4];
            local_50 = param_5[5];
            local_40 = param_5[6];
            local_38 = param_5[7];
            local_30 = param_5[8];
          }
          else {
            uVar9 = uVar6 * 2;
            uVar23 = uVar6 * 3;
            local_58 = param_5[uVar6 + 1];
            local_50 = param_5[uVar6 + 2];
            local_48 = param_5[uVar6 + 3];
            local_40 = param_5[uVar9];
            local_20 = param_5[uVar23];
            local_80[0] = *param_5;
            local_80[1] = param_5[1];
            local_80[2] = param_5[2];
            local_80[3] = param_5[3];
            local_60 = param_5[uVar6];
            local_38 = param_5[uVar9 + 1];
            local_30 = param_5[uVar9 + 2];
            local_28 = param_5[uVar9 + 3];
            local_18 = param_5[uVar23 + 1];
            local_10 = param_5[uVar23 + 2];
            local_8 = param_5[uVar23 + 3];
          }
        }
        uVar20 = FUN_005210a0(local_80,uVar6);
        *param_3 = uVar20;
        uVar20 = FUN_00520fc0(uVar20,param_1);
        *param_3 = uVar20;
        return;
      }
      if (param_2 == 0xb7) {
        iVar7 = 0;
        lVar24 = 0;
        uVar6 = FUN_003f8780(param_10);
        uVar9 = FUN_003f8780(param_9);
        if (uVar6 == 0) {
          return;
        }
        do {
          lVar15 = 0;
          if (uVar9 != 0) {
            do {
              uVar23 = iVar7 + (int)lVar15;
              pdVar19 = param_5 + lVar15;
              lVar15 = lVar15 + 1;
              uVar20 = FUN_004b8760(*pdVar19,param_6[lVar24],3,0);
              param_3[uVar23] = uVar20;
              uVar20 = FUN_00520fc0(uVar20,param_1);
              param_3[uVar23] = uVar20;
            } while ((uint)lVar15 < uVar9);
          }
          lVar24 = lVar24 + 1;
          iVar7 = iVar7 + uVar9;
        } while ((uint)lVar24 < uVar6);
        return;
      }
    }
LAB_00519b7c:
    uVar6 = FUN_003f87c0(param_9);
    if (uVar6 == 0) {
      uVar12 = FUN_005210a0(&local_180,0);
      FUN_005348e0(uVar12);
    }
    else {
      if (uVar6 < 2) {
        local_180 = *param_5;
      }
      else if (uVar6 == 2) {
        local_180 = *param_5;
        local_178 = param_5[1];
        local_160 = param_5[2];
        local_158 = param_5[3];
      }
      else if (uVar6 == 3) {
        local_180 = *param_5;
        local_178 = param_5[1];
        local_170 = param_5[2];
        local_160 = param_5[3];
        local_158 = param_5[4];
        local_150 = param_5[5];
        local_140 = param_5[6];
        local_138 = param_5[7];
        local_130 = param_5[8];
      }
      else {
        uVar9 = uVar6 * 2;
        uVar23 = uVar6 * 3;
        local_158 = param_5[uVar6 + 1];
        local_150 = param_5[uVar6 + 2];
        local_148 = param_5[uVar6 + 3];
        local_140 = param_5[uVar9];
        local_120 = param_5[uVar23];
        local_180 = *param_5;
        local_178 = param_5[1];
        local_170 = param_5[2];
        local_168 = param_5[3];
        local_160 = param_5[uVar6];
        local_138 = param_5[uVar9 + 1];
        local_130 = param_5[uVar9 + 2];
        local_128 = param_5[uVar9 + 3];
        local_118 = param_5[uVar23 + 1];
        local_110 = param_5[uVar23 + 2];
        local_108 = param_5[uVar23 + 3];
      }
      uVar12 = FUN_005210a0(&local_180,(ulong)uVar6);
      uVar9 = 0;
      uVar12 = FUN_005348e0(uVar12);
      puVar22 = local_100;
      do {
        lVar24 = 0;
        do {
          uVar20 = 0;
          uVar23 = 0;
          pdVar19 = &local_180;
          do {
            if (uVar9 != uVar23) {
              lVar15 = 0;
              uVar16 = 0;
              do {
                lVar3 = uVar20 * 4 + uVar16;
                if ((int)lVar24 != (int)lVar15) {
                  uVar16 = (ulong)((int)uVar16 + 1);
                  local_80[lVar3] = pdVar19[lVar15];
                }
                lVar15 = lVar15 + 1;
              } while ((uint)lVar15 < uVar6);
              uVar20 = (ulong)((int)uVar20 + 1);
            }
            uVar23 = uVar23 + 1;
            pdVar19 = pdVar19 + 4;
          } while (uVar23 != uVar6);
          uVar16 = FUN_005210a0(local_80,uVar6 - 1);
          uVar20 = uVar16 ^ 0x8000000000000000;
          if ((uVar9 + (int)lVar24 & 1) == 0) {
            uVar20 = uVar16;
          }
          uVar20 = FUN_004b8760(uVar20,uVar12,3,0);
          puVar22[lVar24] = uVar20;
          lVar24 = lVar24 + 1;
        } while ((uint)lVar24 < uVar6);
        uVar9 = uVar9 + 1;
        puVar22 = puVar22 + 4;
      } while (uVar9 != uVar6);
      lVar24 = 0;
      uVar9 = 0;
      do {
        uVar23 = uVar9 + uVar6;
        puVar22 = (ulong *)((long)local_100 + lVar24);
        do {
          uVar20 = *puVar22;
          param_3[uVar9] = uVar20;
          uVar20 = FUN_00520fc0(uVar20,param_1);
          param_3[uVar9] = uVar20;
          uVar9 = uVar9 + 1;
          puVar22 = puVar22 + 4;
        } while (uVar9 != uVar23);
        lVar24 = lVar24 + 8;
      } while (lVar24 != ((ulong)(uVar6 - 1) + 1) * 8);
    }
  }
  return;
}

