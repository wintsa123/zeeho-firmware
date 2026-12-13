// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_0077c608
// address: 0x77c608
// body: available
// range: 0x77c608-0x77d247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_0077c608(long *param_1,ulong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong local_98;
  undefined8 local_90;
  ulong local_88;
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
  if ((param_2 != 0 && param_2 != 0xfffffffffffffff8) && (param_2 != 0xfffffffffffffff0)) {
    FUN_00f0ea28(&local_98);
  }
  uVar9 = *(uint *)(param_1 + 2);
  local_80 = param_1;
  if (uVar9 == 0) {
LAB_0077c678:
    uVar4 = uVar9 * 2 - 1;
    puVar12 = (undefined8 *)*param_1;
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 2) = uVar4;
    puVar6 = operator_new((ulong)uVar4 * 0x30);
    *param_1 = (long)puVar6;
    if (puVar12 == (undefined8 *)0x0) {
      *(undefined4 *)(param_1 + 1) = 0;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      puVar12 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 6;
      local_20 = 2;
      local_18 = 0;
      local_10 = -8;
      local_28 = &PTR_LAB_013a3500;
      local_8 = 0;
      for (; puVar6 != puVar12; puVar6 = puVar6 + 6) {
        if (puVar6 != (undefined8 *)0x0) {
          puVar6[2] = 0;
          puVar6[1] = local_20 & 6;
          puVar6[3] = local_10;
          if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
            FUN_00f0e9ec(puVar6 + 1,local_20 & 0xfffffffffffffff8);
          }
          *puVar6 = &PTR_LAB_013a3500;
          puVar6[4] = local_8;
        }
      }
      local_28 = &PTR_LAB_01395280;
      if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
        FUN_00f0f6e0(&local_20);
      }
    }
    else {
      *(undefined4 *)(param_1 + 1) = 0;
      puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 6;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      local_20 = 2;
      local_18 = 0;
      local_10 = -8;
      local_28 = &PTR_LAB_013a3500;
      local_8 = 0;
      if (puVar6 != puVar1) {
        do {
          if (puVar6 != (undefined8 *)0x0) {
            puVar6[2] = 0;
            puVar6[1] = local_20 & 6;
            puVar6[3] = local_10;
            if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
              FUN_00f0e9ec(puVar6 + 1,local_20 & 0xfffffffffffffff8);
            }
            *puVar6 = &PTR_LAB_013a3500;
            puVar6[4] = local_8;
          }
          puVar6 = puVar6 + 6;
        } while (puVar1 != puVar6);
        local_28 = &PTR_LAB_01395280;
        if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
          FUN_00f0f6e0(&local_20);
        }
      }
      local_70 = 2;
      local_68 = 0;
      local_60 = -8;
      local_78 = &PTR_LAB_013a3500;
      local_58 = 0;
      local_48 = 2;
      local_40 = 0;
      local_38 = -0x10;
      local_50 = &PTR_LAB_013a3500;
      local_30 = 0;
      if (puVar12 != puVar12 + (ulong)uVar9 * 6) {
        puVar6 = puVar12;
        do {
          lVar8 = local_60;
          if ((puVar6[3] != local_60) && (lVar8 = local_38, puVar6[3] != local_38)) {
            if ((int)param_1[2] == 0) goto LAB_0077c820;
            local_20 = 2;
            uVar2 = (int)param_1[2] - 1;
            local_18 = 0;
            local_10 = -8;
            local_8 = 0;
            uVar7 = puVar6[3];
            uVar4 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2;
            lVar8 = *param_1 + (ulong)uVar4 * 0x30;
            uVar10 = *(ulong *)(lVar8 + 0x18);
            if ((uVar7 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
              iVar5 = 1;
              lVar11 = 0;
              do {
                if ((lVar11 == 0) && (uVar10 == 0xfffffffffffffff0)) {
                  lVar11 = lVar8;
                }
                uVar4 = uVar4 + iVar5;
                iVar5 = iVar5 + 1;
                uVar4 = uVar4 & uVar2;
                lVar8 = *param_1 + (ulong)uVar4 * 0x30;
                uVar10 = *(ulong *)(lVar8 + 0x18);
                if (uVar7 == uVar10) goto LAB_0077cb60;
              } while (uVar10 != 0xfffffffffffffff8);
              if (lVar11 != 0) {
                lVar8 = lVar11;
              }
            }
LAB_0077cb60:
            uVar10 = *(ulong *)(lVar8 + 0x18);
            if (uVar10 != uVar7) {
              if ((uVar10 != 0 && uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
                FUN_00f0f6e0(lVar8 + 8);
                uVar7 = puVar6[3];
              }
              *(ulong *)(lVar8 + 0x18) = uVar7;
              if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
                FUN_00f0e9ec(lVar8 + 8,puVar6[1] & 0xfffffffffffffff8);
              }
            }
            *(undefined8 *)(lVar8 + 0x20) = puVar6[4];
            *(undefined8 *)(lVar8 + 0x28) = puVar6[5];
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            lVar8 = puVar6[3];
          }
          *puVar6 = &PTR_LAB_01395280;
          if ((lVar8 != 0 && lVar8 != -8) && (lVar8 != -0x10)) {
            FUN_00f0f6e0(puVar6 + 1);
          }
          puVar6 = puVar6 + 6;
        } while (puVar12 + (ulong)uVar9 * 6 != puVar6);
        local_50 = &PTR_LAB_01395280;
        if ((local_38 != -8 && local_38 != -0x10) && (local_38 != 0)) {
          FUN_00f0f6e0(&local_48);
        }
      }
      local_78 = &PTR_LAB_01395280;
      if ((local_60 != 0 && local_60 != -8) && (local_60 != -0x10)) {
        FUN_00f0f6e0(&local_70);
      }
      operator_delete(puVar12);
    }
    if ((int)param_1[2] == 0) {
LAB_0077ca94:
      lVar8 = 0;
    }
    else {
      local_10 = -8;
      uVar4 = (int)param_1[2] - 1;
      uVar9 = uVar4 & ((uint)(local_88 >> 4) & 0xfffffff ^ (uint)local_88 >> 9);
      local_8 = 0;
      lVar8 = *param_1 + (ulong)uVar9 * 0x30;
      uVar7 = *(ulong *)(lVar8 + 0x18);
      if ((local_88 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
        iVar5 = 1;
        lVar11 = 0;
        do {
          if ((lVar11 == 0) && (uVar7 == 0xfffffffffffffff0)) {
            lVar11 = lVar8;
          }
          uVar9 = uVar9 + iVar5;
          iVar5 = iVar5 + 1;
          uVar9 = uVar9 & uVar4;
          lVar8 = *param_1 + (ulong)uVar9 * 0x30;
          uVar7 = *(ulong *)(lVar8 + 0x18);
          if (local_88 == uVar7) goto LAB_0077ca98;
        } while (uVar7 != 0xfffffffffffffff8);
LAB_0077cb1c:
        local_8 = 0;
        local_10 = -8;
        if (lVar11 != 0) {
          lVar8 = lVar11;
        }
      }
    }
LAB_0077ca98:
    iVar5 = (int)param_1[1] + 1;
  }
  else {
    local_20 = 2;
    uVar4 = uVar9 - 1 & ((uint)(local_88 >> 4) & 0xfffffff ^ (uint)local_88 >> 9);
    local_18 = 0;
    local_8 = 0;
    local_10 = -8;
    lVar8 = *param_1 + (ulong)uVar4 * 0x30;
    uVar7 = *(ulong *)(lVar8 + 0x18);
    lVar11 = lVar8;
    if (local_88 == uVar7) goto LAB_0077c874;
    if (uVar7 != 0xfffffffffffffff8) {
      iVar5 = 1;
      lVar8 = 0;
      do {
        if ((lVar8 == 0) && (uVar7 == 0xfffffffffffffff0)) {
          lVar8 = lVar11;
        }
        uVar4 = uVar4 + iVar5;
        iVar5 = iVar5 + 1;
        uVar4 = uVar4 & uVar9 - 1;
        lVar11 = *param_1 + (ulong)uVar4 * 0x30;
        uVar7 = *(ulong *)(lVar11 + 0x18);
        if (local_88 == uVar7) goto LAB_0077c874;
      } while (uVar7 != 0xfffffffffffffff8);
      if (lVar8 == 0) {
        lVar8 = lVar11;
      }
    }
    iVar5 = (int)param_1[1] + 1;
    if (uVar9 * 3 <= (uint)(iVar5 * 4)) goto LAB_0077c678;
    if ((uVar9 - *(int *)((long)param_1 + 0xc)) - iVar5 <= uVar9 >> 3) {
      puVar12 = (undefined8 *)*param_1;
      uVar4 = uVar9 - 1 | uVar9 - 1 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar4 < 0x40) {
        uVar4 = 0x40;
      }
      *(uint *)(param_1 + 2) = uVar4;
      puVar6 = operator_new((ulong)uVar4 * 0x30);
      *param_1 = (long)puVar6;
      if (puVar12 == (undefined8 *)0x0) {
        *(undefined4 *)(param_1 + 1) = 0;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        puVar12 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 6;
        local_20 = 2;
        local_18 = 0;
        local_10 = -8;
        local_28 = &PTR_LAB_013a3500;
        local_8 = 0;
        for (; puVar6 != puVar12; puVar6 = puVar6 + 6) {
          if (puVar6 != (undefined8 *)0x0) {
            puVar6[2] = 0;
            puVar6[1] = local_20 & 6;
            puVar6[3] = local_10;
            if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
              FUN_00f0e9ec(puVar6 + 1,local_20 & 0xfffffffffffffff8);
            }
            *puVar6 = &PTR_LAB_013a3500;
            puVar6[4] = local_8;
          }
        }
        local_28 = &PTR_LAB_01395280;
        if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
          FUN_00f0f6e0(&local_20);
        }
      }
      else {
        *(undefined4 *)(param_1 + 1) = 0;
        puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 6;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        local_20 = 2;
        local_18 = 0;
        local_10 = -8;
        local_28 = &PTR_LAB_013a3500;
        local_8 = 0;
        if (puVar6 != puVar1) {
          do {
            if (puVar6 != (undefined8 *)0x0) {
              puVar6[2] = 0;
              puVar6[1] = local_20 & 6;
              puVar6[3] = local_10;
              if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
                FUN_00f0e9ec(puVar6 + 1,local_20 & 0xfffffffffffffff8);
              }
              *puVar6 = &PTR_LAB_013a3500;
              puVar6[4] = local_8;
            }
            puVar6 = puVar6 + 6;
          } while (puVar1 != puVar6);
          local_28 = &PTR_LAB_01395280;
          if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
            FUN_00f0f6e0(&local_20);
          }
        }
        local_70 = 2;
        local_68 = 0;
        local_60 = -8;
        local_78 = &PTR_LAB_013a3500;
        local_58 = 0;
        local_48 = 2;
        local_40 = 0;
        local_38 = -0x10;
        local_50 = &PTR_LAB_013a3500;
        local_30 = 0;
        if (puVar12 != puVar12 + (ulong)uVar9 * 6) {
          puVar6 = puVar12;
          do {
            lVar8 = local_60;
            if ((puVar6[3] != local_60) && (lVar8 = local_38, puVar6[3] != local_38)) {
              if ((int)param_1[2] == 0) {
LAB_0077c820:
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1000,0x77c82c);
                (*pcVar3)();
              }
              local_20 = 2;
              uVar2 = (int)param_1[2] - 1;
              local_18 = 0;
              local_10 = -8;
              local_8 = 0;
              uVar7 = puVar6[3];
              uVar4 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2;
              lVar8 = *param_1 + (ulong)uVar4 * 0x30;
              uVar10 = *(ulong *)(lVar8 + 0x18);
              if ((uVar7 != uVar10) && (uVar10 != 0xfffffffffffffff8)) {
                iVar5 = 1;
                lVar11 = 0;
                do {
                  if ((lVar11 == 0) && (uVar10 == 0xfffffffffffffff0)) {
                    lVar11 = lVar8;
                  }
                  uVar4 = uVar4 + iVar5;
                  iVar5 = iVar5 + 1;
                  uVar4 = uVar4 & uVar2;
                  lVar8 = *param_1 + (ulong)uVar4 * 0x30;
                  uVar10 = *(ulong *)(lVar8 + 0x18);
                  if (uVar7 == uVar10) goto LAB_0077ce30;
                } while (uVar10 != 0xfffffffffffffff8);
                if (lVar11 != 0) {
                  lVar8 = lVar11;
                }
              }
LAB_0077ce30:
              uVar10 = *(ulong *)(lVar8 + 0x18);
              if (uVar10 != uVar7) {
                if ((uVar10 != 0 && uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0))
                {
                  FUN_00f0f6e0(lVar8 + 8);
                  uVar7 = puVar6[3];
                }
                *(ulong *)(lVar8 + 0x18) = uVar7;
                if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
                  FUN_00f0e9ec(lVar8 + 8,puVar6[1] & 0xfffffffffffffff8);
                }
              }
              *(undefined8 *)(lVar8 + 0x20) = puVar6[4];
              *(undefined8 *)(lVar8 + 0x28) = puVar6[5];
              *(int *)(param_1 + 1) = (int)param_1[1] + 1;
              lVar8 = puVar6[3];
            }
            *puVar6 = &PTR_LAB_01395280;
            if ((lVar8 != 0 && lVar8 != -8) && (lVar8 != -0x10)) {
              FUN_00f0f6e0(puVar6 + 1);
            }
            puVar6 = puVar6 + 6;
          } while (puVar12 + (ulong)uVar9 * 6 != puVar6);
          local_50 = &PTR_LAB_01395280;
          if ((local_38 != 0 && local_38 != -0x10) && (local_38 != -8)) {
            FUN_00f0f6e0(&local_48);
          }
        }
        local_78 = &PTR_LAB_01395280;
        if ((local_60 != 0 && local_60 != -8) && (local_60 != -0x10)) {
          FUN_00f0f6e0(&local_70);
        }
        operator_delete(puVar12);
      }
      if ((int)param_1[2] == 0) goto LAB_0077ca94;
      local_10 = -8;
      uVar4 = (int)param_1[2] - 1;
      uVar9 = uVar4 & ((uint)(local_88 >> 4) & 0xfffffff ^ (uint)local_88 >> 9);
      local_8 = 0;
      lVar8 = *param_1 + (ulong)uVar9 * 0x30;
      uVar7 = *(ulong *)(lVar8 + 0x18);
      if ((local_88 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
        iVar5 = 1;
        lVar11 = 0;
        do {
          if ((lVar11 == 0) && (uVar7 == 0xfffffffffffffff0)) {
            lVar11 = lVar8;
          }
          uVar9 = uVar9 + iVar5;
          iVar5 = iVar5 + 1;
          uVar9 = uVar9 & uVar4;
          lVar8 = *param_1 + (ulong)uVar9 * 0x30;
          uVar7 = *(ulong *)(lVar8 + 0x18);
          if (local_88 == uVar7) goto LAB_0077ca98;
        } while (uVar7 != 0xfffffffffffffff8);
        goto LAB_0077cb1c;
      }
      goto LAB_0077ca98;
    }
  }
  *(int *)(param_1 + 1) = iVar5;
  if (*(long *)(lVar8 + 0x18) == -8) {
    if (local_88 != 0xfffffffffffffff8) goto LAB_0077c960;
  }
  else {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    uVar7 = *(ulong *)(lVar8 + 0x18);
    if (uVar7 != local_88) {
      if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
        FUN_00f0f6e0(lVar8 + 8);
      }
LAB_0077c960:
      *(ulong *)(lVar8 + 0x18) = local_88;
      if ((local_88 != 0 && local_88 != 0xfffffffffffffff8) && (local_88 != 0xfffffffffffffff0)) {
        FUN_00f0e9ec(lVar8 + 8,local_98 & 0xfffffffffffffff8);
      }
    }
  }
  *(undefined8 *)(lVar8 + 0x28) = 0;
  *(long **)(lVar8 + 0x20) = local_80;
  lVar11 = lVar8;
LAB_0077c874:
  if ((local_88 != 0 && local_88 != 0xfffffffffffffff8) && (local_88 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_98);
  }
  return lVar11 + 0x28;
}

