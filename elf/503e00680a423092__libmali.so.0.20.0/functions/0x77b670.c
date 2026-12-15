// 功能：功能未能确认；可见将 0 写入 lVar16 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0077b670
// address: 0x77b670
// body: available
// range: 0x77b670-0x77c5ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0077b9c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0077b670(long param_1,ulong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  long *plVar3;
  code *pcVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  void *pvVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  long *plVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong local_f0;
  undefined8 local_e8;
  ulong local_e0;
  long *local_d8;
  undefined **local_d0;
  ulong local_c8;
  undefined8 local_c0;
  ulong local_b8;
  long *local_b0;
  undefined **local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  undefined8 local_88;
  undefined **local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  undefined8 local_60;
  undefined **local_58;
  ulong local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  undefined **local_30;
  ulong local_28;
  undefined8 local_20;
  ulong local_18;
  long *local_10;
  undefined8 local_8;
  
  local_e8 = 0;
  local_e0 = *(ulong *)(param_1 + 0x18);
  local_f0 = *(ulong *)(param_1 + 8) & 6;
  if ((local_e0 != 0 && local_e0 != 0xfffffffffffffff8) && (local_e0 != 0xfffffffffffffff0)) {
    FUN_00f0e9ec(&local_f0,*(ulong *)(param_1 + 8) & 0xfffffffffffffff8);
  }
  plVar14 = *(long **)(param_1 + 0x20);
  local_d8 = plVar14;
  if ((int)plVar14[2] == 0) goto LAB_0077b6fc;
  local_28 = 2;
  uVar5 = (int)plVar14[2] - 1;
  uVar10 = ((uint)(local_e0 >> 4) & 0xfffffff ^ (uint)local_e0 >> 9) & uVar5;
  local_20 = 0;
  local_10 = (long *)0x0;
  lVar16 = *plVar14 + (ulong)uVar10 * 0x30;
  local_18 = 0xfffffffffffffff8;
  if (local_e0 != *(ulong *)(lVar16 + 0x18)) {
    if (*(ulong *)(lVar16 + 0x18) != 0xfffffffffffffff8) {
      iVar9 = 1;
      do {
        uVar10 = uVar10 + iVar9;
        iVar9 = iVar9 + 1;
        uVar10 = uVar10 & uVar5;
        lVar16 = *plVar14 + (ulong)uVar10 * 0x30;
        if (local_e0 == *(ulong *)(lVar16 + 0x18)) goto LAB_0077b78c;
      } while (*(ulong *)(lVar16 + 0x18) != 0xfffffffffffffff8);
    }
    goto LAB_0077b6fc;
  }
LAB_0077b78c:
  if (lVar16 == *plVar14 + (ulong)*(uint *)(plVar14 + 2) * 0x30) goto LAB_0077b6fc;
  uVar15 = *(undefined8 *)(lVar16 + 0x28);
  local_28 = 2;
  local_20 = 0;
  local_18 = -0x10;
  local_30 = &PTR_LAB_013a3500;
  local_10 = (long *)0x0;
  lVar6 = *(long *)(lVar16 + 0x18);
  if (lVar6 == -0x10) {
    *(undefined8 *)(lVar16 + 0x20) = 0;
  }
  else {
    if ((lVar6 == 0) || (lVar6 == -8)) {
      *(undefined8 *)(lVar16 + 0x18) = 0xfffffffffffffff0;
    }
    else {
      FUN_00f0f6e0(lVar16 + 8);
      *(ulong *)(lVar16 + 0x18) = local_18;
      if ((local_18 != -8 && local_18 != -0x10) && (local_18 != 0)) {
        FUN_00f0e9ec(lVar16 + 8,local_28 & 0xfffffffffffffff8);
      }
    }
    *(long **)(lVar16 + 0x20) = local_10;
    local_30 = &PTR_LAB_01395280;
    if ((local_18 != -0x10 && local_18 != 0) && (local_18 != -8)) {
      FUN_00f0f6e0(&local_28);
    }
  }
  plVar3 = local_d8;
  plVar14[1] = CONCAT44((int)((ulong)plVar14[1] >> 0x20) + 1,(int)plVar14[1] + -1);
  local_c8 = 2;
  local_c0 = 0;
  local_b8 = param_2;
  if ((param_2 == 0 || param_2 == 0xfffffffffffffff8) || (param_2 == 0xfffffffffffffff0)) {
    local_d0 = &PTR_LAB_013a3500;
    local_b0 = local_d8;
    local_28 = 2;
    local_20 = 0;
    local_18 = param_2;
  }
  else {
    FUN_00f0ea28(&local_c8);
    local_b0 = plVar3;
    local_d0 = &PTR_LAB_013a3500;
    local_28 = local_c8 & 6;
    local_20 = 0;
    local_18 = local_b8;
    if ((!(local_b8 == 0xfffffffffffffff8 || local_b8 == 0)) && (local_b8 != 0xfffffffffffffff0)) {
      FUN_00f0e9ec(&local_28,local_c8 & 0xfffffffffffffff8);
    }
  }
  lVar16 = 0;
  local_30 = &PTR_LAB_013a3500;
  uVar10 = 0;
  local_10 = local_b0;
  local_8 = uVar15;
  if ((int)plVar3[2] == 0) {
LAB_0077b928:
    iVar9 = (int)plVar3[1] + 1;
    if ((uint)(iVar9 * 4) < uVar10 * 3) {
      if ((uVar10 - *(int *)((long)plVar3 + 0xc)) - iVar9 <= uVar10 >> 3) {
        puVar17 = (undefined8 *)*plVar3;
        uVar5 = uVar10 - 1 | uVar10 - 1 >> 1;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        *(uint *)(plVar3 + 2) = uVar5;
        pvVar8 = operator_new((ulong)uVar5 * 0x30);
        *(undefined4 *)(plVar3 + 1) = 0;
        *plVar3 = (long)pvVar8;
        *(undefined4 *)((long)plVar3 + 0xc) = 0;
        local_48 = 0;
        if (puVar17 == (undefined8 *)0x0) {
          local_38 = 0;
          local_58 = &PTR_LAB_013a3500;
          local_50 = 2;
          local_40 = -8;
          puVar17 = (undefined8 *)*plVar3;
          puVar13 = puVar17 + (ulong)*(uint *)(plVar3 + 2) * 6;
          for (; puVar17 != puVar13; puVar17 = puVar17 + 6) {
            if (puVar17 != (undefined8 *)0x0) {
              puVar17[2] = 0;
              puVar17[1] = local_50 & 6;
              puVar17[3] = local_40;
              if ((local_40 != 0 && local_40 != -8) && (local_40 != -0x10)) {
                FUN_00f0e9ec(puVar17 + 1,local_50 & 0xfffffffffffffff8);
              }
              *puVar17 = &PTR_LAB_013a3500;
              puVar17[4] = local_38;
            }
          }
          local_58 = &PTR_LAB_01395280;
          if ((local_40 != 0 && local_40 != -8) && (local_40 != -0x10)) {
            FUN_00f0f6e0(&local_50);
          }
        }
        else {
          local_38 = 0;
          local_40 = -8;
          local_50 = 2;
          local_58 = &PTR_LAB_013a3500;
          puVar13 = (undefined8 *)*plVar3;
          puVar1 = puVar13 + (ulong)*(uint *)(plVar3 + 2) * 6;
          if (puVar13 != puVar1) {
            do {
              if (puVar13 != (undefined8 *)0x0) {
                puVar13[2] = 0;
                puVar13[1] = local_50 & 6;
                puVar13[3] = local_40;
                if ((local_40 != 0 && local_40 != -8) && (local_40 != -0x10)) {
                  FUN_00f0e9ec(puVar13 + 1,local_50 & 0xfffffffffffffff8);
                }
                *puVar13 = &PTR_LAB_013a3500;
                puVar13[4] = local_38;
              }
              puVar13 = puVar13 + 6;
            } while (puVar1 != puVar13);
            local_58 = &PTR_LAB_01395280;
            if ((local_40 != -8 && local_40 != 0) && (local_40 != -0x10)) {
              FUN_00f0f6e0(&local_50);
            }
          }
          local_a0 = 2;
          local_98 = 0;
          local_90 = -8;
          local_a8 = &PTR_LAB_013a3500;
          local_88 = 0;
          local_78 = 2;
          local_70 = 0;
          local_68 = -0x10;
          local_80 = &PTR_LAB_013a3500;
          local_60 = 0;
          if (puVar17 != puVar17 + (ulong)uVar10 * 6) {
            puVar13 = puVar17;
            do {
              lVar16 = local_90;
              if ((puVar13[3] != local_90) && (lVar16 = local_68, puVar13[3] != local_68)) {
                if ((int)plVar3[2] == 0) {
LAB_0077bd88:
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0x77bd94);
                  (*pcVar4)();
                }
                local_50 = 2;
                uVar2 = (int)plVar3[2] - 1;
                local_48 = 0;
                local_40 = -8;
                local_38 = 0;
                uVar7 = puVar13[3];
                uVar5 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2;
                lVar16 = *plVar3 + (ulong)uVar5 * 0x30;
                uVar11 = *(ulong *)(lVar16 + 0x18);
                if ((uVar7 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
                  iVar9 = 1;
                  lVar6 = 0;
                  do {
                    if ((lVar6 == 0) && (uVar11 == 0xfffffffffffffff0)) {
                      lVar6 = lVar16;
                    }
                    uVar5 = uVar5 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar5 = uVar5 & uVar2;
                    lVar16 = *plVar3 + (ulong)uVar5 * 0x30;
                    uVar11 = *(ulong *)(lVar16 + 0x18);
                    if (uVar7 == uVar11) goto LAB_0077c098;
                  } while (uVar11 != 0xfffffffffffffff8);
                  if (lVar6 != 0) {
                    lVar16 = lVar6;
                  }
                }
LAB_0077c098:
                uVar11 = *(ulong *)(lVar16 + 0x18);
                if (uVar11 != uVar7) {
                  if ((uVar11 != 0 && uVar11 != 0xfffffffffffffff8) &&
                     (uVar11 != 0xfffffffffffffff0)) {
                    FUN_00f0f6e0(lVar16 + 8);
                    uVar7 = puVar13[3];
                  }
                  *(ulong *)(lVar16 + 0x18) = uVar7;
                  if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0))
                  {
                    FUN_00f0e9ec(lVar16 + 8,puVar13[1] & 0xfffffffffffffff8);
                  }
                }
                *(undefined8 *)(lVar16 + 0x20) = puVar13[4];
                *(undefined8 *)(lVar16 + 0x28) = puVar13[5];
                *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
                lVar16 = puVar13[3];
              }
              *puVar13 = &PTR_LAB_01395280;
              if ((lVar16 != 0 && lVar16 != -8) && (lVar16 != -0x10)) {
                FUN_00f0f6e0(puVar13 + 1);
              }
              puVar13 = puVar13 + 6;
            } while (puVar17 + (ulong)uVar10 * 6 != puVar13);
            local_80 = &PTR_LAB_01395280;
            if ((local_68 != 0 && local_68 != -0x10) && (local_68 != -8)) {
              FUN_00f0f6e0(&local_78);
            }
          }
          local_a8 = &PTR_LAB_01395280;
          if ((local_90 != 0 && local_90 != -8) && (local_90 != -0x10)) {
            FUN_00f0f6e0(&local_a0);
          }
          operator_delete(puVar17);
        }
        lVar16 = 0;
        if ((int)plVar3[2] != 0) {
          uVar5 = (int)plVar3[2] - 1;
          uVar10 = ((uint)(local_18 >> 4) & 0xfffffff ^ (uint)local_18 >> 9) & uVar5;
          lVar16 = *plVar3 + (ulong)uVar10 * 0x30;
          uVar7 = *(ulong *)(lVar16 + 0x18);
          if ((local_18 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
            iVar9 = 1;
            lVar6 = 0;
            do {
              if ((lVar6 == 0) && (uVar7 == 0xfffffffffffffff0)) {
                lVar6 = lVar16;
              }
              uVar10 = uVar10 + iVar9;
              iVar9 = iVar9 + 1;
              uVar10 = uVar10 & uVar5;
              lVar16 = *plVar3 + (ulong)uVar10 * 0x30;
              uVar7 = *(ulong *)(lVar16 + 0x18);
              if (local_18 == uVar7) goto LAB_0077c1f4;
            } while (uVar7 != 0xfffffffffffffff8);
            goto LAB_0077c304;
          }
        }
        goto LAB_0077c1f4;
      }
    }
    else {
      uVar5 = uVar10 * 2 - 1;
      puVar17 = (undefined8 *)*plVar3;
      uVar5 = uVar5 | uVar5 >> 1;
      uVar5 = uVar5 | uVar5 >> 2;
      uVar5 = uVar5 | uVar5 >> 4;
      uVar5 = uVar5 | uVar5 >> 8;
      uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
      if (uVar5 < 0x40) {
        uVar5 = 0x40;
      }
      *(uint *)(plVar3 + 2) = uVar5;
      pvVar8 = operator_new((ulong)uVar5 * 0x30);
      *(undefined4 *)(plVar3 + 1) = 0;
      *plVar3 = (long)pvVar8;
      *(undefined4 *)((long)plVar3 + 0xc) = 0;
      local_48 = 0;
      if (puVar17 == (undefined8 *)0x0) {
        local_38 = 0;
        local_58 = &PTR_LAB_013a3500;
        local_50 = 2;
        local_40 = -8;
        puVar17 = (undefined8 *)*plVar3;
        puVar13 = puVar17 + (ulong)*(uint *)(plVar3 + 2) * 6;
        for (; puVar17 != puVar13; puVar17 = puVar17 + 6) {
          if (puVar17 != (undefined8 *)0x0) {
            puVar17[2] = 0;
            puVar17[1] = local_50 & 6;
            puVar17[3] = local_40;
            if ((local_40 != 0 && local_40 != -8) && (local_40 != -0x10)) {
              FUN_00f0e9ec(puVar17 + 1,local_50 & 0xfffffffffffffff8);
            }
            *puVar17 = &PTR_LAB_013a3500;
            puVar17[4] = local_38;
          }
        }
        local_58 = &PTR_LAB_01395280;
        if ((local_40 != 0 && local_40 != -8) && (local_40 != -0x10)) {
          FUN_00f0f6e0(&local_50);
        }
      }
      else {
        local_38 = 0;
        local_40 = -8;
        local_50 = 2;
        local_58 = &PTR_LAB_013a3500;
        puVar13 = (undefined8 *)*plVar3;
        puVar1 = puVar13 + (ulong)*(uint *)(plVar3 + 2) * 6;
        if (puVar13 != puVar1) {
          do {
            if (puVar13 != (undefined8 *)0x0) {
              puVar13[2] = 0;
              puVar13[1] = local_50 & 6;
              puVar13[3] = local_40;
              if ((local_40 != 0 && local_40 != -8) && (local_40 != -0x10)) {
                FUN_00f0e9ec(puVar13 + 1,local_50 & 0xfffffffffffffff8);
              }
              *puVar13 = &PTR_LAB_013a3500;
              puVar13[4] = local_38;
            }
            puVar13 = puVar13 + 6;
          } while (puVar1 != puVar13);
          local_58 = &PTR_LAB_01395280;
          if ((local_40 != 0 && local_40 != -0x10) && (local_40 != -8)) {
            FUN_00f0f6e0(&local_50);
          }
        }
        local_a0 = 2;
        local_98 = 0;
        local_90 = -8;
        local_a8 = &PTR_LAB_013a3500;
        local_88 = 0;
        local_78 = 2;
        local_70 = 0;
        local_68 = -0x10;
        local_80 = &PTR_LAB_013a3500;
        local_60 = 0;
        if (puVar17 != puVar17 + (ulong)uVar10 * 6) {
          puVar13 = puVar17;
          do {
            lVar16 = local_90;
            if ((puVar13[3] != local_90) && (lVar16 = local_68, puVar13[3] != local_68)) {
              if ((int)plVar3[2] == 0) goto LAB_0077bd88;
              local_50 = 2;
              uVar2 = (int)plVar3[2] - 1;
              local_48 = 0;
              local_40 = -8;
              local_38 = 0;
              uVar7 = puVar13[3];
              uVar5 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2;
              lVar16 = *plVar3 + (ulong)uVar5 * 0x30;
              uVar11 = *(ulong *)(lVar16 + 0x18);
              lVar6 = lVar16;
              if ((uVar7 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
                iVar9 = 1;
                lVar12 = 0;
                do {
                  if ((lVar12 == 0) && (uVar11 == 0xfffffffffffffff0)) {
                    lVar12 = lVar16;
                  }
                  uVar5 = uVar5 + iVar9;
                  iVar9 = iVar9 + 1;
                  uVar5 = uVar5 & uVar2;
                  lVar16 = *plVar3 + (ulong)uVar5 * 0x30;
                  uVar11 = *(ulong *)(lVar16 + 0x18);
                  lVar6 = lVar16;
                  if (uVar7 == uVar11) goto LAB_0077bdd0;
                } while (uVar11 != 0xfffffffffffffff8);
                lVar6 = lVar12;
                if (lVar12 == 0) {
                  lVar6 = lVar16;
                }
              }
LAB_0077bdd0:
              uVar11 = *(ulong *)(lVar6 + 0x18);
              if (uVar11 != uVar7) {
                if ((uVar11 != 0 && uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0))
                {
                  FUN_00f0f6e0(lVar6 + 8);
                  uVar7 = puVar13[3];
                }
                *(ulong *)(lVar6 + 0x18) = uVar7;
                if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
                  FUN_00f0e9ec(lVar6 + 8,puVar13[1] & 0xfffffffffffffff8);
                }
              }
              *(undefined8 *)(lVar6 + 0x20) = puVar13[4];
              *(undefined8 *)(lVar6 + 0x28) = puVar13[5];
              *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
              lVar16 = puVar13[3];
            }
            *puVar13 = &PTR_LAB_01395280;
            if ((lVar16 != 0 && lVar16 != -8) && (lVar16 != -0x10)) {
              FUN_00f0f6e0(puVar13 + 1);
            }
            puVar13 = puVar13 + 6;
          } while (puVar17 + (ulong)uVar10 * 6 != puVar13);
          local_80 = &PTR_LAB_01395280;
          if ((local_68 != -8 && local_68 != 0) && (local_68 != -0x10)) {
            FUN_00f0f6e0(&local_78);
          }
        }
        local_a8 = &PTR_LAB_01395280;
        if ((local_90 != 0 && local_90 != -8) && (local_90 != -0x10)) {
          FUN_00f0f6e0(&local_a0);
        }
        operator_delete(puVar17);
      }
      lVar16 = 0;
      if ((int)plVar3[2] != 0) {
        uVar5 = (int)plVar3[2] - 1;
        uVar10 = ((uint)(local_18 >> 4) & 0xfffffff ^ (uint)local_18 >> 9) & uVar5;
        lVar16 = *plVar3 + (ulong)uVar10 * 0x30;
        uVar7 = *(ulong *)(lVar16 + 0x18);
        if ((local_18 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
          iVar9 = 1;
          lVar6 = 0;
          do {
            if ((lVar6 == 0) && (uVar7 == 0xfffffffffffffff0)) {
              lVar6 = lVar16;
            }
            uVar10 = uVar10 + iVar9;
            iVar9 = iVar9 + 1;
            uVar10 = uVar10 & uVar5;
            lVar16 = *plVar3 + (ulong)uVar10 * 0x30;
            uVar7 = *(ulong *)(lVar16 + 0x18);
            if (local_18 == uVar7) goto LAB_0077c1f4;
          } while (uVar7 != 0xfffffffffffffff8);
LAB_0077c304:
          if (lVar6 != 0) {
            lVar16 = lVar6;
          }
        }
      }
LAB_0077c1f4:
      iVar9 = (int)plVar3[1] + 1;
    }
    *(int *)(plVar3 + 1) = iVar9;
    local_58 = &PTR_LAB_013a3500;
    uVar7 = *(ulong *)(lVar16 + 0x18);
    if (uVar7 != 0xfffffffffffffff8) {
      *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + -1;
      local_58 = &PTR_LAB_01395280;
      uVar7 = *(ulong *)(lVar16 + 0x18);
    }
    local_38 = 0;
    local_40 = 0xfffffffffffffff8;
    local_48 = 0;
    local_50 = 2;
    if (uVar7 != local_18) {
      if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
        FUN_00f0f6e0(lVar16 + 8);
      }
      *(ulong *)(lVar16 + 0x18) = local_18;
      if ((local_18 != 0 && local_18 != 0xfffffffffffffff8) && (local_18 != 0xfffffffffffffff0)) {
        FUN_00f0e9ec(lVar16 + 8,local_28 & 0xfffffffffffffff8);
      }
    }
    *(long **)(lVar16 + 0x20) = local_10;
    *(undefined8 *)(lVar16 + 0x28) = local_8;
  }
  else {
    local_50 = 2;
    uVar5 = (int)plVar3[2] - 1;
    uVar10 = ((uint)(local_18 >> 4) & 0xfffffff ^ (uint)local_18 >> 9) & uVar5;
    local_48 = 0;
    local_38 = 0;
    local_40 = 0xfffffffffffffff8;
    lVar6 = *plVar3 + (ulong)uVar10 * 0x30;
    uVar7 = *(ulong *)(lVar6 + 0x18);
    if (local_18 != uVar7) {
      if (uVar7 != 0xfffffffffffffff8) {
        iVar9 = 1;
        lVar16 = 0;
        do {
          if ((lVar16 == 0) && (uVar7 == 0xfffffffffffffff0)) {
            lVar16 = lVar6;
          }
          uVar10 = uVar10 + iVar9;
          iVar9 = iVar9 + 1;
          uVar10 = uVar10 & uVar5;
          lVar6 = *plVar3 + (ulong)uVar10 * 0x30;
          uVar7 = *(ulong *)(lVar6 + 0x18);
          if (local_18 == uVar7) goto LAB_0077ba58;
        } while (uVar7 != 0xfffffffffffffff8);
        if (lVar16 != 0) {
          uVar10 = *(uint *)(plVar3 + 2);
          goto LAB_0077b928;
        }
      }
      lVar16 = lVar6;
      uVar10 = *(uint *)(plVar3 + 2);
      goto LAB_0077b928;
    }
  }
LAB_0077ba58:
  local_30 = &PTR_LAB_01395280;
  if ((local_18 != 0 && local_18 != 0xfffffffffffffff8) && (local_18 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_28);
  }
  local_d0 = &PTR_LAB_01395280;
  if ((local_b8 != 0 && local_b8 != 0xfffffffffffffff8) && (local_b8 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_c8);
  }
LAB_0077b6fc:
  if ((local_e0 != 0 && local_e0 != 0xfffffffffffffff8) && (local_e0 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_f0);
  }
  return;
}

