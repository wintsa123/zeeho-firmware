// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_0077d248
// address: 0x77d248
// body: available
// range: 0x77d248-0x77e1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_0077d248(long param_1,long *param_2,long param_3,long *param_4)

{
  undefined ***pppuVar1;
  undefined8 *puVar2;
  char cVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long *plVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 *puVar18;
  float fVar19;
  undefined **local_c0;
  ulong local_b8;
  undefined8 local_b0;
  long *local_a8;
  long *local_a0;
  undefined **local_98;
  undefined8 local_90;
  undefined8 local_88;
  long local_80;
  undefined8 local_78;
  undefined **local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  undefined8 local_50;
  undefined **local_48;
  ulong local_40;
  long *local_38;
  long local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (*(byte *)(param_4 + 2) < 0x18) {
    lVar9 = FUN_00f04eb8(**(undefined8 **)(param_1 + 0x28));
    cVar3 = (char)param_4[2];
    if (cVar3 == '\x11') {
      local_30 = FUN_00f0e9b0(param_3);
      local_48 = (undefined **)0x0;
      local_40 = *(ulong *)(param_3 + 0x28);
      local_70 = *(undefined ***)(param_3 + 0x30);
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      local_10 = 0;
      local_38 = (long *)(param_3 + 0x18);
      if (local_70 == (undefined **)0x0) {
        local_48 = (undefined **)0x0;
      }
      else {
        FUN_00ef4498(&local_70,local_70,2);
        if (local_48 != (undefined **)0x0) {
          FUN_00ef1b74(&local_48);
        }
        local_48 = local_70;
        if (local_70 != (undefined **)0x0) {
          FUN_00ef4ba0(&local_70,local_70,&local_48);
        }
      }
      local_88 = CONCAT62(local_88._2_6_,0x101);
      if (lVar9 != *param_4) {
        if (*(byte *)(param_4 + 2) < 0x11) {
          param_4 = (long *)FUN_00e9acd4(0x2d,param_4,lVar9,0);
        }
        else {
          local_60 = CONCAT62(local_60._2_6_,0x101);
          param_4 = (long *)FUN_00ed54bc(0x2d,param_4,lVar9,&local_70,0);
          plVar11 = local_38;
          if (local_40 != 0) {
            FUN_00e7cee0(local_40 + 0x28,param_4);
            if (param_4 == (long *)0x0) {
              _DAT_00000008 = plVar11;
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1000,0x77e168);
              (*pcVar5)();
            }
            lVar9 = *plVar11;
            param_4[4] = (long)plVar11;
            param_4[3] = lVar9;
            *(long **)(lVar9 + 8) = param_4 + 3;
            *plVar11 = (long)(param_4 + 3);
          }
          FUN_00f115ec(param_4,&local_98,1);
          if (local_48 != (undefined **)0x0) {
            pppuVar1 = (undefined ***)(param_4 + 6);
            local_c0 = local_48;
            FUN_00ef4498(&local_c0,local_48,2);
            if (pppuVar1 == &local_c0) {
              if (local_c0 != (undefined **)0x0) {
                FUN_00ef1b74(pppuVar1);
              }
            }
            else {
              if (param_4[6] != 0) {
                FUN_00ef1b74(pppuVar1);
              }
              param_4[6] = (long)local_c0;
              if (local_c0 != (undefined **)0x0) {
                FUN_00ef4ba0(&local_c0,local_c0,pppuVar1);
              }
            }
          }
        }
      }
      if (local_48 == (undefined **)0x0) {
        return param_4;
      }
      FUN_00ef1b74(&local_48,local_48);
      return param_4;
    }
    if (cVar3 == '\t') {
      plVar11 = (long *)FUN_00e939c8();
      return plVar11;
    }
    if (cVar3 != '\x0e') {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1000,0x77d4a8);
      (*pcVar5)();
    }
    uVar8 = FUN_00fcdc28();
    if (param_4[4] == uVar8) {
      FUN_00fd3790(&local_40,param_4 + 4);
    }
    else {
      FUN_00fce17c(&local_40);
    }
    fVar19 = (float)FUN_0070e228(&local_48);
    plVar11 = (long *)FUN_00e991d0((double)fVar19,lVar9);
    if (uVar8 != local_40) {
      FUN_00fce240(&local_40);
      return plVar11;
    }
    if (local_38 == (long *)0x0) {
      return plVar11;
    }
    lVar9 = (long)local_38 + *(long *)((long)local_38 + -8) * 0x20;
    while (lVar14 = lVar9, local_38 != (long *)lVar9) {
      while (lVar9 = lVar14 + -0x20, uVar8 != *(ulong *)(lVar14 + -0x18)) {
        FUN_00fce240(lVar14 + -0x18);
        lVar14 = lVar9;
        if (local_38 == (long *)lVar9) goto LAB_0077d5f0;
      }
      lVar14 = *(long *)(lVar14 + -0x10);
      if (lVar14 != 0) {
        lVar16 = lVar14 + *(long *)(lVar14 + -8) * 0x20;
        while (lVar17 = lVar16, lVar14 != lVar16) {
          while (lVar16 = lVar17 + -0x20, uVar8 != *(ulong *)(lVar17 + -0x18)) {
            FUN_00fce240(lVar17 + -0x18);
            lVar17 = lVar16;
            if (lVar14 == lVar16) goto LAB_0077d634;
          }
          lVar17 = *(long *)(lVar17 + -0x10);
          if (lVar17 != 0) {
            for (lVar15 = lVar17 + *(long *)(lVar17 + -8) * 0x20; lVar17 != lVar15;
                lVar15 = lVar15 + -0x20) {
              FUN_005deeac(lVar15 + -0x18);
            }
            operator_delete__((void *)(lVar17 + -8));
          }
        }
LAB_0077d634:
        operator_delete__((void *)(lVar14 + -8));
      }
    }
LAB_0077d5f0:
    operator_delete__((void *)((long)local_38 + -8));
    return plVar11;
  }
  local_b0 = 0;
  local_b8 = 2;
  local_a8 = param_4;
  if ((param_4 != (long *)&DAT_fffffffffffffff8) && (param_4 != (long *)&DAT_fffffffffffffff0)) {
    FUN_00f0ea28(&local_b8);
  }
  uVar12 = *(uint *)(param_2 + 2);
  local_c0 = &PTR_LAB_013a3500;
  local_a0 = param_2;
  if (uVar12 == 0) {
LAB_0077d2bc:
    uVar6 = uVar12 * 2 - 1;
    puVar18 = (undefined8 *)*param_2;
    uVar6 = uVar6 | uVar6 >> 1;
    uVar6 = uVar6 | uVar6 >> 2;
    uVar6 = uVar6 | uVar6 >> 4;
    uVar6 = uVar6 | uVar6 >> 8;
    uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
    if (uVar6 < 0x40) {
      uVar6 = 0x40;
    }
    *(uint *)(param_2 + 2) = uVar6;
    puVar7 = operator_new((ulong)uVar6 * 0x30);
    *param_2 = (long)puVar7;
    if (puVar18 == (undefined8 *)0x0) {
      *(undefined4 *)(param_2 + 1) = 0;
      *(undefined4 *)((long)param_2 + 0xc) = 0;
      puVar18 = puVar7 + (ulong)*(uint *)(param_2 + 2) * 6;
      local_40 = 2;
      local_38 = (long *)0x0;
      local_30 = -8;
      local_48 = &PTR_LAB_013a3500;
      local_28 = 0;
      for (; puVar7 != puVar18; puVar7 = puVar7 + 6) {
        if (puVar7 != (undefined8 *)0x0) {
          puVar7[2] = 0;
          puVar7[1] = local_40 & 6;
          puVar7[3] = local_30;
          if ((local_30 != 0 && local_30 != -8) && (local_30 != -0x10)) {
            FUN_00f0e9ec(puVar7 + 1,local_40 & 0xfffffffffffffff8);
          }
          *puVar7 = &PTR_LAB_013a3500;
          puVar7[4] = local_28;
        }
      }
      local_48 = &PTR_LAB_01395280;
      if ((local_30 != 0 && local_30 != -8) && (local_30 != -0x10)) {
        FUN_00f0f6e0(&local_40);
      }
    }
    else {
      *(undefined4 *)(param_2 + 1) = 0;
      puVar2 = puVar7 + (ulong)*(uint *)(param_2 + 2) * 6;
      *(undefined4 *)((long)param_2 + 0xc) = 0;
      local_40 = 2;
      local_38 = (long *)0x0;
      local_30 = -8;
      local_48 = &PTR_LAB_013a3500;
      local_28 = 0;
      if (puVar7 != puVar2) {
        do {
          if (puVar7 != (undefined8 *)0x0) {
            puVar7[2] = 0;
            puVar7[1] = local_40 & 6;
            puVar7[3] = local_30;
            if ((local_30 != 0 && local_30 != -8) && (local_30 != -0x10)) {
              FUN_00f0e9ec(puVar7 + 1,local_40 & 0xfffffffffffffff8);
            }
            *puVar7 = &PTR_LAB_013a3500;
            puVar7[4] = local_28;
          }
          puVar7 = puVar7 + 6;
        } while (puVar2 != puVar7);
        local_48 = &PTR_LAB_01395280;
        if ((local_30 != -8 && local_30 != 0) && (local_30 != -0x10)) {
          FUN_00f0f6e0(&local_40);
        }
      }
      local_90 = 2;
      local_88 = 0;
      local_80 = -8;
      local_98 = &PTR_LAB_013a3500;
      local_78 = 0;
      local_68 = 2;
      local_60 = 0;
      local_58 = -0x10;
      local_70 = &PTR_LAB_013a3500;
      local_50 = 0;
      if (puVar18 != puVar18 + (ulong)uVar12 * 6) {
        puVar7 = puVar18;
        do {
          lVar9 = local_80;
          if ((puVar7[3] != local_80) && (lVar9 = local_58, puVar7[3] != local_58)) {
            if ((int)param_2[2] == 0) goto LAB_0077d464;
            local_40 = 2;
            uVar4 = (int)param_2[2] - 1;
            local_38 = (long *)0x0;
            local_30 = -8;
            local_28 = 0;
            uVar8 = puVar7[3];
            uVar6 = ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar4;
            lVar9 = *param_2 + (ulong)uVar6 * 0x30;
            uVar13 = *(ulong *)(lVar9 + 0x18);
            if ((uVar8 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
              iVar10 = 1;
              lVar14 = 0;
              do {
                if ((lVar14 == 0) && (uVar13 == 0xfffffffffffffff0)) {
                  lVar14 = lVar9;
                }
                uVar6 = uVar6 + iVar10;
                iVar10 = iVar10 + 1;
                uVar6 = uVar6 & uVar4;
                lVar9 = *param_2 + (ulong)uVar6 * 0x30;
                uVar13 = *(ulong *)(lVar9 + 0x18);
                if (uVar8 == uVar13) goto LAB_0077d854;
              } while (uVar13 != 0xfffffffffffffff8);
              if (lVar14 != 0) {
                lVar9 = lVar14;
              }
            }
LAB_0077d854:
            uVar13 = *(ulong *)(lVar9 + 0x18);
            if (uVar13 != uVar8) {
              if ((uVar13 != 0 && uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0)) {
                FUN_00f0f6e0(lVar9 + 8);
                uVar8 = puVar7[3];
              }
              *(ulong *)(lVar9 + 0x18) = uVar8;
              if ((uVar8 != 0 && uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
                FUN_00f0e9ec(lVar9 + 8,puVar7[1] & 0xfffffffffffffff8);
              }
            }
            *(undefined8 *)(lVar9 + 0x20) = puVar7[4];
            *(undefined8 *)(lVar9 + 0x28) = puVar7[5];
            *(int *)(param_2 + 1) = (int)param_2[1] + 1;
            lVar9 = puVar7[3];
          }
          *puVar7 = &PTR_LAB_01395280;
          if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
            FUN_00f0f6e0(puVar7 + 1);
          }
          puVar7 = puVar7 + 6;
        } while (puVar18 + (ulong)uVar12 * 6 != puVar7);
        local_70 = &PTR_LAB_01395280;
        if ((local_58 != -0x10 && local_58 != -8) && (local_58 != 0)) {
          FUN_00f0f6e0(&local_68);
        }
      }
      local_98 = &PTR_LAB_01395280;
      if ((local_80 != 0 && local_80 != -8) && (local_80 != -0x10)) {
        FUN_00f0f6e0(&local_90);
      }
      operator_delete(puVar18);
    }
    if ((int)param_2[2] == 0) {
LAB_0077d9c4:
      lVar9 = 0;
    }
    else {
      local_30 = -8;
      uVar6 = (int)param_2[2] - 1;
      uVar12 = uVar6 & ((uint)((ulong)local_a8 >> 4) & 0xfffffff ^ (uint)local_a8 >> 9);
      local_28 = 0;
      lVar9 = *param_2 + (ulong)uVar12 * 0x30;
      plVar11 = *(long **)(lVar9 + 0x18);
      if ((local_a8 != plVar11) && (plVar11 != (long *)&DAT_fffffffffffffff8)) {
        iVar10 = 1;
        lVar14 = 0;
        do {
          if ((lVar14 == 0) && (plVar11 == (long *)&DAT_fffffffffffffff0)) {
            lVar14 = lVar9;
          }
          uVar12 = uVar12 + iVar10;
          iVar10 = iVar10 + 1;
          uVar12 = uVar12 & uVar6;
          lVar9 = *param_2 + (ulong)uVar12 * 0x30;
          plVar11 = *(long **)(lVar9 + 0x18);
          if (local_a8 == plVar11) goto LAB_0077d9c8;
        } while (plVar11 != (long *)&DAT_fffffffffffffff8);
LAB_0077da4c:
        local_28 = 0;
        local_30 = -8;
        if (lVar14 != 0) {
          lVar9 = lVar14;
        }
      }
    }
LAB_0077d9c8:
    iVar10 = (int)param_2[1] + 1;
  }
  else {
    local_40 = 2;
    uVar6 = uVar12 - 1 & ((uint)((ulong)local_a8 >> 4) & 0xfffffff ^ (uint)local_a8 >> 9);
    local_38 = (long *)0x0;
    local_28 = 0;
    local_30 = -8;
    lVar9 = *param_2 + (ulong)uVar6 * 0x30;
    plVar11 = *(long **)(lVar9 + 0x18);
    lVar14 = lVar9;
    if (local_a8 == plVar11) goto LAB_0077d4f0;
    if (plVar11 != (long *)&DAT_fffffffffffffff8) {
      iVar10 = 1;
      lVar9 = 0;
      do {
        if ((lVar9 == 0) && (plVar11 == (long *)&DAT_fffffffffffffff0)) {
          lVar9 = lVar14;
        }
        uVar6 = uVar6 + iVar10;
        iVar10 = iVar10 + 1;
        uVar6 = uVar6 & uVar12 - 1;
        lVar14 = *param_2 + (ulong)uVar6 * 0x30;
        plVar11 = *(long **)(lVar14 + 0x18);
        if (local_a8 == plVar11) goto LAB_0077d4f0;
      } while (plVar11 != (long *)&DAT_fffffffffffffff8);
      if (lVar9 == 0) {
        lVar9 = lVar14;
      }
    }
    iVar10 = (int)param_2[1] + 1;
    if (uVar12 * 3 <= (uint)(iVar10 * 4)) goto LAB_0077d2bc;
    if ((uVar12 - *(int *)((long)param_2 + 0xc)) - iVar10 <= uVar12 >> 3) {
      puVar18 = (undefined8 *)*param_2;
      uVar6 = uVar12 - 1 | uVar12 - 1 >> 1;
      uVar6 = uVar6 | uVar6 >> 2;
      uVar6 = uVar6 | uVar6 >> 4;
      uVar6 = uVar6 | uVar6 >> 8;
      uVar6 = (uVar6 | uVar6 >> 0x10) + 1;
      if (uVar6 < 0x40) {
        uVar6 = 0x40;
      }
      *(uint *)(param_2 + 2) = uVar6;
      puVar7 = operator_new((ulong)uVar6 * 0x30);
      *param_2 = (long)puVar7;
      if (puVar18 == (undefined8 *)0x0) {
        *(undefined4 *)(param_2 + 1) = 0;
        *(undefined4 *)((long)param_2 + 0xc) = 0;
        puVar18 = puVar7 + (ulong)*(uint *)(param_2 + 2) * 6;
        local_40 = 2;
        local_38 = (long *)0x0;
        local_30 = -8;
        local_48 = &PTR_LAB_013a3500;
        local_28 = 0;
        for (; puVar7 != puVar18; puVar7 = puVar7 + 6) {
          if (puVar7 != (undefined8 *)0x0) {
            puVar7[2] = 0;
            puVar7[1] = local_40 & 6;
            puVar7[3] = local_30;
            if ((local_30 != 0 && local_30 != -8) && (local_30 != -0x10)) {
              FUN_00f0e9ec(puVar7 + 1,local_40 & 0xfffffffffffffff8);
            }
            *puVar7 = &PTR_LAB_013a3500;
            puVar7[4] = local_28;
          }
        }
        local_48 = &PTR_LAB_01395280;
        if ((local_30 != 0 && local_30 != -8) && (local_30 != -0x10)) {
          FUN_00f0f6e0(&local_40);
        }
      }
      else {
        *(undefined4 *)(param_2 + 1) = 0;
        puVar2 = puVar7 + (ulong)*(uint *)(param_2 + 2) * 6;
        *(undefined4 *)((long)param_2 + 0xc) = 0;
        local_40 = 2;
        local_38 = (long *)0x0;
        local_30 = -8;
        local_48 = &PTR_LAB_013a3500;
        local_28 = 0;
        if (puVar7 != puVar2) {
          do {
            if (puVar7 != (undefined8 *)0x0) {
              puVar7[2] = 0;
              puVar7[1] = local_40 & 6;
              puVar7[3] = local_30;
              if ((local_30 != 0 && local_30 != -8) && (local_30 != -0x10)) {
                FUN_00f0e9ec(puVar7 + 1,local_40 & 0xfffffffffffffff8);
              }
              *puVar7 = &PTR_LAB_013a3500;
              puVar7[4] = local_28;
            }
            puVar7 = puVar7 + 6;
          } while (puVar2 != puVar7);
          local_48 = &PTR_LAB_01395280;
          if ((local_30 != 0 && local_30 != -0x10) && (local_30 != -8)) {
            FUN_00f0f6e0(&local_40);
          }
        }
        local_90 = 2;
        local_88 = 0;
        local_80 = -8;
        local_98 = &PTR_LAB_013a3500;
        local_78 = 0;
        local_68 = 2;
        local_60 = 0;
        local_58 = -0x10;
        local_70 = &PTR_LAB_013a3500;
        local_50 = 0;
        if (puVar18 != puVar18 + (ulong)uVar12 * 6) {
          puVar7 = puVar18;
          do {
            lVar9 = local_80;
            if ((puVar7[3] != local_80) && (lVar9 = local_58, puVar7[3] != local_58)) {
              if ((int)param_2[2] == 0) {
LAB_0077d464:
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1000,0x77d470);
                (*pcVar5)();
              }
              local_40 = 2;
              uVar4 = (int)param_2[2] - 1;
              local_38 = (long *)0x0;
              local_30 = -8;
              local_28 = 0;
              uVar8 = puVar7[3];
              uVar6 = ((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar4;
              lVar9 = *param_2 + (ulong)uVar6 * 0x30;
              uVar13 = *(ulong *)(lVar9 + 0x18);
              if ((uVar8 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
                iVar10 = 1;
                lVar14 = 0;
                do {
                  if ((lVar14 == 0) && (uVar13 == 0xfffffffffffffff0)) {
                    lVar14 = lVar9;
                  }
                  uVar6 = uVar6 + iVar10;
                  iVar10 = iVar10 + 1;
                  uVar6 = uVar6 & uVar4;
                  lVar9 = *param_2 + (ulong)uVar6 * 0x30;
                  uVar13 = *(ulong *)(lVar9 + 0x18);
                  if (uVar8 == uVar13) goto LAB_0077dc3c;
                } while (uVar13 != 0xfffffffffffffff8);
                if (lVar14 != 0) {
                  lVar9 = lVar14;
                }
              }
LAB_0077dc3c:
              uVar13 = *(ulong *)(lVar9 + 0x18);
              if (uVar13 != uVar8) {
                if ((uVar13 != 0 && uVar13 != 0xfffffffffffffff8) && (uVar13 != 0xfffffffffffffff0))
                {
                  FUN_00f0f6e0(lVar9 + 8);
                  uVar8 = puVar7[3];
                }
                *(ulong *)(lVar9 + 0x18) = uVar8;
                if ((uVar8 != 0 && uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
                  FUN_00f0e9ec(lVar9 + 8,puVar7[1] & 0xfffffffffffffff8);
                }
              }
              *(undefined8 *)(lVar9 + 0x20) = puVar7[4];
              *(undefined8 *)(lVar9 + 0x28) = puVar7[5];
              *(int *)(param_2 + 1) = (int)param_2[1] + 1;
              lVar9 = puVar7[3];
            }
            *puVar7 = &PTR_LAB_01395280;
            if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
              FUN_00f0f6e0(puVar7 + 1);
            }
            puVar7 = puVar7 + 6;
          } while (puVar18 + (ulong)uVar12 * 6 != puVar7);
          local_70 = &PTR_LAB_01395280;
          if ((local_58 != 0 && local_58 != -0x10) && (local_58 != -8)) {
            FUN_00f0f6e0(&local_68);
          }
        }
        local_98 = &PTR_LAB_01395280;
        if ((local_80 != 0 && local_80 != -8) && (local_80 != -0x10)) {
          FUN_00f0f6e0(&local_90);
        }
        operator_delete(puVar18);
      }
      if ((int)param_2[2] == 0) goto LAB_0077d9c4;
      local_30 = -8;
      uVar6 = (int)param_2[2] - 1;
      uVar12 = uVar6 & ((uint)((ulong)local_a8 >> 4) & 0xfffffff ^ (uint)local_a8 >> 9);
      local_28 = 0;
      lVar9 = *param_2 + (ulong)uVar12 * 0x30;
      plVar11 = *(long **)(lVar9 + 0x18);
      if ((local_a8 != plVar11) && (plVar11 != (long *)&DAT_fffffffffffffff8)) {
        iVar10 = 1;
        lVar14 = 0;
        do {
          if ((lVar14 == 0) && (plVar11 == (long *)&DAT_fffffffffffffff0)) {
            lVar14 = lVar9;
          }
          uVar12 = uVar12 + iVar10;
          iVar10 = iVar10 + 1;
          uVar12 = uVar12 & uVar6;
          lVar9 = *param_2 + (ulong)uVar12 * 0x30;
          plVar11 = *(long **)(lVar9 + 0x18);
          if (local_a8 == plVar11) goto LAB_0077d9c8;
        } while (plVar11 != (long *)&DAT_fffffffffffffff8);
        goto LAB_0077da4c;
      }
      goto LAB_0077d9c8;
    }
  }
  *(int *)(param_2 + 1) = iVar10;
  if (*(long *)(lVar9 + 0x18) == -8) {
    if (local_a8 != (long *)&DAT_fffffffffffffff8) goto LAB_0077d7d4;
  }
  else {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
    plVar11 = *(long **)(lVar9 + 0x18);
    if (plVar11 != local_a8) {
      if ((plVar11 != (long *)0x0 && plVar11 != (long *)&DAT_fffffffffffffff8) &&
         (plVar11 != (long *)&DAT_fffffffffffffff0)) {
        FUN_00f0f6e0(lVar9 + 8);
      }
LAB_0077d7d4:
      *(long **)(lVar9 + 0x18) = local_a8;
      if ((local_a8 != (long *)0x0 && local_a8 != (long *)&DAT_fffffffffffffff8) &&
         (local_a8 != (long *)&DAT_fffffffffffffff0)) {
        FUN_00f0e9ec(lVar9 + 8,local_b8 & 0xfffffffffffffff8);
      }
    }
  }
  *(long **)(lVar9 + 0x20) = local_a0;
  *(undefined8 *)(lVar9 + 0x28) = 0;
  lVar14 = lVar9;
LAB_0077d4f0:
  local_c0 = &PTR_LAB_01395280;
  if ((local_a8 != (long *)0x0 && local_a8 != (long *)&DAT_fffffffffffffff8) &&
     (local_a8 != (long *)&DAT_fffffffffffffff0)) {
    FUN_00f0f6e0(&local_b8);
  }
  return *(long **)(lVar14 + 0x28);
}

