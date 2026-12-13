// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d354b4
// address: 0xd354b4
// body: available
// range: 0xd354b4-0xd36063 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined ** FUN_00d354b4(long *param_1,undefined *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  undefined **ppuVar14;
  undefined **ppuVar15;
  undefined8 *puVar16;
  undefined **local_a0;
  ulong local_98;
  undefined8 local_90;
  undefined *local_88;
  long *local_80;
  undefined **local_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_60;
  undefined8 local_58;
  undefined **local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined **local_28;
  ulong local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  local_98 = 2;
  local_90 = 0;
  local_88 = param_2;
  if ((param_2 != (undefined *)0x0 && param_2 != (undefined *)0xfffffffffffffff8) &&
     (param_2 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0ea28(&local_98);
  }
  uVar3 = *(uint *)(param_1 + 2);
  local_a0 = &PTR_LAB_0139fd10;
  local_80 = param_1;
  if (uVar3 == 0) {
LAB_00d35524:
    uVar5 = uVar3 * 2 - 1;
    puVar16 = (undefined8 *)*param_1;
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
    if (uVar5 < 0x40) {
      uVar5 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar5;
    puVar6 = operator_new((ulong)uVar5 << 6);
    *param_1 = (long)puVar6;
    if (puVar16 == (undefined8 *)0x0) {
      puVar16 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 8;
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      local_20 = 2;
      local_18 = 0;
      local_10 = -8;
      local_28 = &PTR_LAB_0139fd10;
      local_8 = 0;
      for (; puVar6 != puVar16; puVar6 = puVar6 + 8) {
        if (puVar6 != (undefined8 *)0x0) {
          puVar6[2] = 0;
          puVar6[1] = local_20 & 6;
          puVar6[3] = local_10;
          if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
            FUN_00f0e9ec(puVar6 + 1,local_20 & 0xfffffffffffffff8);
          }
          *puVar6 = &PTR_LAB_0139fd10;
          puVar6[4] = local_8;
        }
      }
      local_28 = &PTR_LAB_01395280;
      if (local_10 != 0 && local_10 != -8) {
joined_r0x00d35838:
        local_28 = &PTR_LAB_01395280;
        if (local_10 != -0x10) {
          local_28 = &PTR_LAB_01395280;
          FUN_00f0f6e0(&local_20);
        }
      }
    }
    else {
      puVar2 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 8;
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      local_20 = 2;
      local_18 = 0;
      local_10 = -8;
      local_28 = &PTR_LAB_0139fd10;
      local_8 = 0;
      if (puVar6 != puVar2) {
        do {
          if (puVar6 != (undefined8 *)0x0) {
            puVar6[2] = 0;
            puVar6[1] = local_20 & 6;
            puVar6[3] = local_10;
            if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
              FUN_00f0e9ec(puVar6 + 1,local_20 & 0xfffffffffffffff8);
            }
            *puVar6 = &PTR_LAB_0139fd10;
            puVar6[4] = local_8;
          }
          puVar6 = puVar6 + 8;
        } while (puVar2 != puVar6);
        local_28 = &PTR_LAB_01395280;
        if ((local_10 != -0x10 && local_10 != 0) && (local_10 != -8)) {
          FUN_00f0f6e0(&local_20);
        }
      }
      local_70 = 2;
      local_68 = 0;
      local_60 = -8;
      local_78 = &PTR_LAB_0139fd10;
      local_58 = 0;
      local_48 = 2;
      local_40 = 0;
      local_38 = -0x10;
      local_50 = &PTR_LAB_0139fd10;
      local_30 = 0;
      if (puVar16 == puVar16 + (ulong)uVar3 * 8) {
LAB_00d35e9c:
        local_30 = 0;
        local_38 = -0x10;
        local_40 = 0;
        local_48 = 2;
        local_50 = &PTR_LAB_0139fd10;
        local_58 = 0;
        local_60 = -8;
        local_68 = 0;
        local_70 = 2;
      }
      else {
        puVar6 = puVar16;
        do {
          lVar9 = local_60;
          if ((puVar6[3] != local_60) && (lVar9 = local_38, puVar6[3] != local_38)) {
            if ((int)param_1[2] == 0) goto LAB_00d356c0;
            local_20 = 2;
            uVar5 = (int)param_1[2] - 1;
            local_18 = 0;
            local_10 = -8;
            local_8 = 0;
            uVar8 = puVar6[3];
            uVar12 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar5);
            lVar9 = *param_1 + uVar12 * 0x40;
            uVar13 = *(ulong *)(lVar9 + 0x18);
            if ((uVar8 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
              iVar11 = 1;
              lVar10 = 0;
              do {
                if ((lVar10 == 0) && (uVar13 == 0xfffffffffffffff0)) {
                  lVar10 = lVar9;
                }
                uVar1 = (int)uVar12 + iVar11;
                iVar11 = iVar11 + 1;
                uVar12 = (ulong)(uVar1 & uVar5);
                lVar9 = *param_1 + uVar12 * 0x40;
                uVar13 = *(ulong *)(lVar9 + 0x18);
                if (uVar8 == uVar13) goto LAB_00d3594c;
              } while (uVar13 != 0xfffffffffffffff8);
              if (lVar10 != 0) {
                lVar9 = lVar10;
              }
            }
LAB_00d3594c:
            uVar12 = *(ulong *)(lVar9 + 0x18);
            if (uVar12 != uVar8) {
              if ((uVar12 != 0 && uVar12 != 0xfffffffffffffff8) && (uVar12 != 0xfffffffffffffff0)) {
                FUN_00f0f6e0(lVar9 + 8);
                uVar8 = puVar6[3];
              }
              *(ulong *)(lVar9 + 0x18) = uVar8;
              if ((uVar8 != 0 && uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
                FUN_00f0e9ec(lVar9 + 8,puVar6[1] & 0xfffffffffffffff8);
              }
            }
            *(undefined8 *)(lVar9 + 0x20) = puVar6[4];
            *(undefined8 *)(lVar9 + 0x28) = 6;
            *(undefined8 *)(lVar9 + 0x30) = 0;
            lVar10 = puVar6[7];
            *(long *)(lVar9 + 0x38) = lVar10;
            if ((lVar10 != 0 && lVar10 != -8) && (lVar10 != -0x10)) {
              FUN_00f0e9ec(lVar9 + 0x28,puVar6[5] & 0xfffffffffffffff8);
            }
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            lVar9 = puVar6[7];
            if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
              FUN_00f0f6e0(puVar6 + 5);
            }
            lVar9 = puVar6[3];
          }
          *puVar6 = &PTR_LAB_01395280;
          if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
            FUN_00f0f6e0(puVar6 + 1);
          }
          puVar6 = puVar6 + 8;
        } while (puVar16 + (ulong)uVar3 * 8 != puVar6);
        local_50 = &PTR_LAB_01395280;
        if ((local_38 != -0x10 && local_38 != -8) && (local_38 != 0)) {
LAB_00d35e18:
          local_50 = &PTR_LAB_01395280;
          FUN_00f0f6e0(&local_48);
        }
      }
LAB_00d35e20:
      local_78 = &PTR_LAB_01395280;
      if ((local_60 != 0 && local_60 != -8) && (local_60 != -0x10)) {
        FUN_00f0f6e0(&local_70);
      }
      operator_delete(puVar16);
    }
LAB_00d35844:
    FUN_007733a0(param_1,&local_a0,&local_28);
    iVar11 = (int)param_1[1] + 1;
    ppuVar15 = local_28;
  }
  else {
    local_20 = 2;
    local_18 = 0;
    uVar8 = (ulong)(uVar3 - 1 & ((uint)((ulong)local_88 >> 4) & 0xfffffff ^ (uint)local_88 >> 9));
    local_10 = -8;
    local_8 = 0;
    ppuVar15 = (undefined **)(*param_1 + uVar8 * 0x40);
    puVar7 = ppuVar15[3];
    if (local_88 == puVar7) {
LAB_00d3570c:
      ppuVar14 = ppuVar15 + 5;
      puVar7 = local_88;
      goto LAB_00d35718;
    }
    if (puVar7 != (undefined *)0xfffffffffffffff8) {
      iVar11 = 1;
      ppuVar14 = (undefined **)0x0;
      do {
        if ((ppuVar14 == (undefined **)0x0) && (puVar7 == (undefined *)0xfffffffffffffff0)) {
          ppuVar14 = ppuVar15;
        }
        uVar5 = (int)uVar8 + iVar11;
        iVar11 = iVar11 + 1;
        uVar8 = (ulong)(uVar5 & uVar3 - 1);
        ppuVar15 = (undefined **)(*param_1 + uVar8 * 0x40);
        puVar7 = ppuVar15[3];
        if (local_88 == puVar7) goto LAB_00d3570c;
      } while (puVar7 != (undefined *)0xfffffffffffffff8);
      if (ppuVar14 != (undefined **)0x0) {
        ppuVar15 = ppuVar14;
      }
    }
    iVar11 = (int)param_1[1] + 1;
    if (uVar3 * 3 <= (uint)(iVar11 * 4)) goto LAB_00d35524;
    if ((uVar3 - *(int *)((long)param_1 + 0xc)) - iVar11 <= uVar3 >> 3) {
      puVar16 = (undefined8 *)*param_1;
      uVar5 = uVar3 - 1 | uVar3 - 1 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      *(uint *)(param_1 + 2) = uVar5;
      puVar6 = operator_new((ulong)uVar5 << 6);
      *param_1 = (long)puVar6;
      if (puVar16 != (undefined8 *)0x0) {
        *(undefined4 *)(param_1 + 1) = 0;
        puVar2 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 8;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        local_20 = 2;
        local_18 = 0;
        local_10 = -8;
        local_28 = &PTR_LAB_0139fd10;
        local_8 = 0;
        if (puVar6 != puVar2) {
          do {
            if (puVar6 != (undefined8 *)0x0) {
              puVar6[2] = 0;
              puVar6[1] = local_20 & 6;
              puVar6[3] = local_10;
              if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
                FUN_00f0e9ec(puVar6 + 1,local_20 & 0xfffffffffffffff8);
              }
              *puVar6 = &PTR_LAB_0139fd10;
              puVar6[4] = local_8;
            }
            puVar6 = puVar6 + 8;
          } while (puVar2 != puVar6);
          local_28 = &PTR_LAB_01395280;
          if ((local_10 != -8 && local_10 != 0) && (local_10 != -0x10)) {
            FUN_00f0f6e0(&local_20);
          }
        }
        local_70 = 2;
        local_68 = 0;
        local_60 = -8;
        local_78 = &PTR_LAB_0139fd10;
        local_58 = 0;
        local_48 = 2;
        local_40 = 0;
        local_38 = -0x10;
        local_50 = &PTR_LAB_0139fd10;
        local_30 = 0;
        if (puVar16 == puVar16 + (ulong)uVar3 * 8) goto LAB_00d35e9c;
        puVar6 = puVar16;
        do {
          lVar9 = local_60;
          if ((puVar6[3] != local_60) && (lVar9 = local_38, puVar6[3] != local_38)) {
            if ((int)param_1[2] == 0) {
LAB_00d356c0:
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(1000,0xd356cc);
              (*pcVar4)();
            }
            local_20 = 2;
            uVar5 = (int)param_1[2] - 1;
            local_18 = 0;
            local_10 = -8;
            local_8 = 0;
            uVar8 = puVar6[3];
            uVar12 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar5);
            lVar9 = *param_1 + uVar12 * 0x40;
            uVar13 = *(ulong *)(lVar9 + 0x18);
            if ((uVar8 != uVar13) && (uVar13 != 0xfffffffffffffff8)) {
              iVar11 = 1;
              lVar10 = 0;
              do {
                if ((lVar10 == 0) && (uVar13 == 0xfffffffffffffff0)) {
                  lVar10 = lVar9;
                }
                uVar1 = (int)uVar12 + iVar11;
                iVar11 = iVar11 + 1;
                uVar12 = (ulong)(uVar1 & uVar5);
                lVar9 = *param_1 + uVar12 * 0x40;
                uVar13 = *(ulong *)(lVar9 + 0x18);
                if (uVar8 == uVar13) goto LAB_00d35cac;
              } while (uVar13 != 0xfffffffffffffff8);
              if (lVar10 != 0) {
                lVar9 = lVar10;
              }
            }
LAB_00d35cac:
            uVar12 = *(ulong *)(lVar9 + 0x18);
            if (uVar12 != uVar8) {
              if ((uVar12 != 0 && uVar12 != 0xfffffffffffffff8) && (uVar12 != 0xfffffffffffffff0)) {
                FUN_00f0f6e0(lVar9 + 8);
                uVar8 = puVar6[3];
              }
              *(ulong *)(lVar9 + 0x18) = uVar8;
              if ((uVar8 != 0 && uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
                FUN_00f0e9ec(lVar9 + 8,puVar6[1] & 0xfffffffffffffff8);
              }
            }
            *(undefined8 *)(lVar9 + 0x20) = puVar6[4];
            *(undefined8 *)(lVar9 + 0x28) = 6;
            *(undefined8 *)(lVar9 + 0x30) = 0;
            lVar10 = puVar6[7];
            *(long *)(lVar9 + 0x38) = lVar10;
            if ((lVar10 != 0 && lVar10 != -8) && (lVar10 != -0x10)) {
              FUN_00f0e9ec(lVar9 + 0x28,puVar6[5] & 0xfffffffffffffff8);
            }
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            lVar9 = puVar6[7];
            if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
              FUN_00f0f6e0(puVar6 + 5);
            }
            lVar9 = puVar6[3];
          }
          *puVar6 = &PTR_LAB_01395280;
          if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
            FUN_00f0f6e0(puVar6 + 1);
          }
          puVar6 = puVar6 + 8;
        } while (puVar16 + (ulong)uVar3 * 8 != puVar6);
        local_50 = &PTR_LAB_01395280;
        if ((local_38 != 0 && local_38 != -0x10) && (local_38 != -8)) goto LAB_00d35e18;
        goto LAB_00d35e20;
      }
      *(undefined4 *)(param_1 + 1) = 0;
      puVar16 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 8;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      local_20 = 2;
      local_18 = 0;
      local_10 = -8;
      local_28 = &PTR_LAB_0139fd10;
      local_8 = 0;
      for (; puVar6 != puVar16; puVar6 = puVar6 + 8) {
        if (puVar6 != (undefined8 *)0x0) {
          puVar6[2] = 0;
          puVar6[1] = local_20 & 6;
          puVar6[3] = local_10;
          if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
            FUN_00f0e9ec(puVar6 + 1,local_20 & 0xfffffffffffffff8);
          }
          *puVar6 = &PTR_LAB_0139fd10;
          puVar6[4] = local_8;
        }
      }
      local_28 = &PTR_LAB_01395280;
      if (local_10 != 0 && local_10 != -8) goto joined_r0x00d35838;
      goto LAB_00d35844;
    }
  }
  *(int *)(param_1 + 1) = iVar11;
  if (ppuVar15[3] == (undefined *)0xfffffffffffffff8) {
    if (local_88 != (undefined *)0xfffffffffffffff8) goto LAB_00d358bc;
    puVar7 = (undefined *)0xfffffffffffffff8;
  }
  else {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    puVar7 = ppuVar15[3];
    if (local_88 != puVar7) {
      if ((puVar7 != (undefined *)0x0 && puVar7 != (undefined *)0xfffffffffffffff8) &&
         (puVar7 != (undefined *)0xfffffffffffffff0)) {
        FUN_00f0f6e0(ppuVar15 + 1);
      }
LAB_00d358bc:
      ppuVar15[3] = local_88;
      if ((local_88 != (undefined *)0x0 && local_88 != (undefined *)0xfffffffffffffff8) &&
         (local_88 != (undefined *)0xfffffffffffffff0)) {
        FUN_00f0e9ec(ppuVar15 + 1,local_98 & 0xfffffffffffffff8);
      }
      puVar7 = local_88;
    }
  }
  ppuVar15[4] = (undefined *)local_80;
  ppuVar14 = ppuVar15 + 5;
  *ppuVar14 = (undefined *)0x6;
  ppuVar15[6] = (undefined *)0x0;
  ppuVar15[7] = (undefined *)0x0;
LAB_00d35718:
  local_a0 = &PTR_LAB_01395280;
  if ((puVar7 != (undefined *)0x0 && puVar7 != (undefined *)0xfffffffffffffff8) &&
     (puVar7 != (undefined *)0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_98);
  }
  return ppuVar14;
}

