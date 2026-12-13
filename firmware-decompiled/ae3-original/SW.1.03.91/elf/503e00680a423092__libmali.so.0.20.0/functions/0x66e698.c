// 功能：功能未能确认；可见将 0 写入 lVar16 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_0066e698
// address: 0x66e698
// body: available
// range: 0x66e698-0x66f887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0066eae0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0066e698(long param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  long *plVar3;
  code *pcVar4;
  uint uVar5;
  long lVar6;
  void *pvVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong local_140;
  undefined8 local_138;
  long local_130;
  ulong local_128;
  ulong local_120;
  undefined8 local_118;
  long local_110;
  undefined **local_108;
  ulong local_100;
  undefined8 local_f8;
  ulong local_f0;
  long *local_e8;
  undefined **local_e0;
  ulong local_d8;
  undefined8 local_d0;
  ulong local_c8;
  long *local_c0;
  undefined **local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 local_98;
  undefined **local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  undefined8 local_70;
  undefined **local_68;
  ulong local_60;
  undefined8 local_58;
  long local_50;
  undefined8 local_48;
  undefined **local_40;
  ulong local_38;
  undefined8 local_30;
  ulong local_28;
  long *local_20;
  ulong local_18;
  undefined8 local_10;
  long local_8;
  
  local_f8 = 0;
  local_f0 = *(ulong *)(param_1 + 0x18);
  local_100 = *(ulong *)(param_1 + 8) & 6;
  if ((local_f0 != 0 && local_f0 != 0xfffffffffffffff8) && (local_f0 != 0xfffffffffffffff0)) {
    FUN_00f0e9ec(&local_100,*(ulong *)(param_1 + 8) & 0xfffffffffffffff8);
  }
  plVar15 = *(long **)(param_1 + 0x20);
  local_108 = &PTR_LAB_0139fd10;
  local_e8 = plVar15;
  if ((int)plVar15[2] == 0) goto LAB_0066e724;
  local_38 = 2;
  uVar5 = (int)plVar15[2] - 1;
  uVar10 = (ulong)(((uint)(local_f0 >> 4) & 0xfffffff ^ (uint)local_f0 >> 9) & uVar5);
  local_30 = 0;
  local_28 = 0xfffffffffffffff8;
  lVar16 = *plVar15 + uVar10 * 0x40;
  local_20 = (long *)0x0;
  if (local_f0 != *(ulong *)(lVar16 + 0x18)) {
    if (*(ulong *)(lVar16 + 0x18) != 0xfffffffffffffff8) {
      iVar9 = 1;
      do {
        uVar1 = (int)uVar10 + iVar9;
        iVar9 = iVar9 + 1;
        uVar10 = (ulong)(uVar1 & uVar5);
        lVar16 = *plVar15 + uVar10 * 0x40;
        if (local_f0 == *(ulong *)(lVar16 + 0x18)) goto LAB_0066e7b0;
      } while (*(ulong *)(lVar16 + 0x18) != 0xfffffffffffffff8);
    }
    goto LAB_0066e724;
  }
LAB_0066e7b0:
  if (lVar16 == *plVar15 + (ulong)*(uint *)(plVar15 + 2) * 0x40) goto LAB_0066e724;
  local_130 = *(long *)(lVar16 + 0x38);
  local_140 = 6;
  local_138 = 0;
  if ((local_130 != 0 && local_130 != -8) && (local_130 != -0x10)) {
    FUN_00f0e9ec(&local_140,*(ulong *)(lVar16 + 0x28) & 0xfffffffffffffff8);
    plVar15 = local_e8;
    lVar6 = *(long *)(lVar16 + 0x38);
    if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
      FUN_00f0f6e0(lVar16 + 0x28);
    }
  }
  local_38 = 2;
  local_30 = 0;
  local_28 = -0x10;
  local_40 = &PTR_LAB_0139fd10;
  local_20 = (long *)0x0;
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
      *(ulong *)(lVar16 + 0x18) = local_28;
      if ((local_28 != 0 && local_28 != -0x10) && (local_28 != -8)) {
        FUN_00f0e9ec(lVar16 + 8,local_38 & 0xfffffffffffffff8);
      }
    }
    *(long **)(lVar16 + 0x20) = local_20;
    local_40 = &PTR_LAB_01395280;
    if ((local_28 != -0x10 && local_28 != 0) && (local_28 != -8)) {
      FUN_00f0f6e0(&local_38);
    }
  }
  plVar3 = local_e8;
  plVar15[1] = CONCAT44((int)((ulong)plVar15[1] >> 0x20) + 1,(int)plVar15[1] + -1);
  local_120 = 6;
  local_118 = 0;
  local_110 = local_130;
  local_128 = param_2;
  if ((local_130 != 0 && local_130 != -8) && (local_130 != -0x10)) {
    FUN_00f0e9ec(&local_120,local_140 & 0xfffffffffffffff8);
  }
  local_d8 = 2;
  local_d0 = 0;
  local_c8 = local_128;
  if ((local_128 == 0 || local_128 == 0xfffffffffffffff8) || (local_128 == 0xfffffffffffffff0)) {
    local_38 = 2;
    local_e0 = &PTR_LAB_0139fd10;
    local_c0 = plVar3;
    local_30 = 0;
    local_28 = local_128;
  }
  else {
    FUN_00f0ea28(&local_d8);
    local_c0 = plVar3;
    local_e0 = &PTR_LAB_0139fd10;
    local_38 = local_d8 & 6;
    local_30 = 0;
    local_28 = local_c8;
    if ((!(local_c8 == 0xfffffffffffffff0 || local_c8 == 0xfffffffffffffff8)) && (local_c8 != 0)) {
      FUN_00f0e9ec(&local_38,local_d8 & 0xfffffffffffffff8);
    }
  }
  local_40 = &PTR_LAB_0139fd10;
  local_18 = 6;
  local_10 = 0;
  local_8 = local_110;
  local_20 = local_c0;
  if ((local_110 != 0 && local_110 != -8) && (local_110 != -0x10)) {
    FUN_00f0e9ec(&local_18,local_120 & 0xfffffffffffffff8);
  }
  uVar5 = *(uint *)(plVar3 + 2);
  uVar10 = (ulong)uVar5;
  lVar16 = 0;
  if (uVar5 == 0) {
LAB_0066ea40:
    uVar5 = (uint)uVar10;
    iVar9 = (int)plVar3[1] + 1;
    if ((uint)(iVar9 * 4) < uVar5 * 3) {
      if ((uVar5 - *(int *)((long)plVar3 + 0xc)) - iVar9 <= uVar5 >> 3) {
        puVar17 = (undefined8 *)*plVar3;
        uVar5 = uVar5 - 1 | uVar5 - 1 >> 1;
        uVar5 = uVar5 | uVar5 >> 2;
        uVar5 = uVar5 | uVar5 >> 4;
        uVar5 = uVar5 | uVar5 >> 8;
        uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
        if (uVar5 < 0x40) {
          uVar5 = 0x40;
        }
        *(uint *)(plVar3 + 2) = uVar5;
        pvVar7 = operator_new((ulong)uVar5 << 6);
        *(undefined4 *)(plVar3 + 1) = 0;
        *plVar3 = (long)pvVar7;
        *(undefined4 *)((long)plVar3 + 0xc) = 0;
        local_58 = 0;
        if (puVar17 == (undefined8 *)0x0) {
          local_48 = 0;
          local_68 = &PTR_LAB_0139fd10;
          local_60 = 2;
          local_50 = -8;
          puVar17 = (undefined8 *)*plVar3;
          puVar14 = puVar17 + (ulong)*(uint *)(plVar3 + 2) * 8;
          for (; puVar17 != puVar14; puVar17 = puVar17 + 8) {
            if (puVar17 != (undefined8 *)0x0) {
              puVar17[2] = 0;
              puVar17[1] = local_60 & 6;
              puVar17[3] = local_50;
              if ((local_50 != 0 && local_50 != -8) && (local_50 != -0x10)) {
                FUN_00f0e9ec(puVar17 + 1,local_60 & 0xfffffffffffffff8);
              }
              *puVar17 = &PTR_LAB_0139fd10;
              puVar17[4] = local_48;
            }
          }
          local_68 = &PTR_LAB_01395280;
          if ((local_50 != 0 && local_50 != -8) && (local_50 != -0x10)) {
            FUN_00f0f6e0(&local_60);
          }
        }
        else {
          local_48 = 0;
          local_50 = -8;
          local_60 = 2;
          local_68 = &PTR_LAB_0139fd10;
          puVar14 = (undefined8 *)*plVar3;
          puVar2 = puVar14 + (ulong)*(uint *)(plVar3 + 2) * 8;
          if (puVar14 != puVar2) {
            do {
              if (puVar14 != (undefined8 *)0x0) {
                puVar14[2] = 0;
                puVar14[1] = local_60 & 6;
                puVar14[3] = local_50;
                if ((local_50 != 0 && local_50 != -8) && (local_50 != -0x10)) {
                  FUN_00f0e9ec(puVar14 + 1,local_60 & 0xfffffffffffffff8);
                }
                *puVar14 = &PTR_LAB_0139fd10;
                puVar14[4] = local_48;
              }
              puVar14 = puVar14 + 8;
            } while (puVar2 != puVar14);
            local_68 = &PTR_LAB_01395280;
            if ((local_50 != -8 && local_50 != -0x10) && (local_50 != 0)) {
              FUN_00f0f6e0(&local_60);
            }
          }
          local_b0 = 2;
          local_a8 = 0;
          local_a0 = -8;
          local_b8 = &PTR_LAB_0139fd10;
          local_98 = 0;
          local_88 = 2;
          local_80 = 0;
          local_78 = -0x10;
          local_90 = &PTR_LAB_0139fd10;
          local_70 = 0;
          if (puVar17 != puVar17 + uVar10 * 8) {
            puVar14 = puVar17;
            do {
              lVar16 = local_a0;
              if ((puVar14[3] != local_a0) && (lVar16 = local_78, puVar14[3] != local_78)) {
                if ((int)plVar3[2] == 0) {
LAB_0066ef60:
                    /* WARNING: Does not return */
                  pcVar4 = (code *)SoftwareBreakpoint(1000,0x66ef6c);
                  (*pcVar4)();
                }
                local_60 = 2;
                uVar5 = (int)plVar3[2] - 1;
                local_58 = 0;
                local_50 = -8;
                local_48 = 0;
                uVar8 = puVar14[3];
                uVar11 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar5);
                lVar16 = *plVar3 + uVar11 * 0x40;
                uVar12 = *(ulong *)(lVar16 + 0x18);
                if ((uVar8 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
                  iVar9 = 1;
                  lVar6 = 0;
                  do {
                    if ((lVar6 == 0) && (uVar12 == 0xfffffffffffffff0)) {
                      lVar6 = lVar16;
                    }
                    uVar1 = (int)uVar11 + iVar9;
                    iVar9 = iVar9 + 1;
                    uVar11 = (ulong)(uVar1 & uVar5);
                    lVar16 = *plVar3 + uVar11 * 0x40;
                    uVar12 = *(ulong *)(lVar16 + 0x18);
                    if (uVar8 == uVar12) goto LAB_0066f2c4;
                  } while (uVar12 != 0xfffffffffffffff8);
                  if (lVar6 != 0) {
                    lVar16 = lVar6;
                  }
                }
LAB_0066f2c4:
                uVar11 = *(ulong *)(lVar16 + 0x18);
                if (uVar11 != uVar8) {
                  if ((uVar11 != 0 && uVar11 != 0xfffffffffffffff8) &&
                     (uVar11 != 0xfffffffffffffff0)) {
                    FUN_00f0f6e0(lVar16 + 8);
                    uVar8 = puVar14[3];
                  }
                  *(ulong *)(lVar16 + 0x18) = uVar8;
                  if ((uVar8 != 0 && uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0))
                  {
                    FUN_00f0e9ec(lVar16 + 8,puVar14[1] & 0xfffffffffffffff8);
                  }
                }
                *(undefined8 *)(lVar16 + 0x20) = puVar14[4];
                *(undefined8 *)(lVar16 + 0x28) = 6;
                *(undefined8 *)(lVar16 + 0x30) = 0;
                lVar6 = puVar14[7];
                *(long *)(lVar16 + 0x38) = lVar6;
                if ((lVar6 != 0 && lVar6 != -8) && (lVar6 != -0x10)) {
                  FUN_00f0e9ec(lVar16 + 0x28,puVar14[5] & 0xfffffffffffffff8);
                }
                *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
                lVar16 = puVar14[7];
                if ((lVar16 != 0 && lVar16 != -8) && (lVar16 != -0x10)) {
                  FUN_00f0f6e0(puVar14 + 5);
                }
                lVar16 = puVar14[3];
              }
              *puVar14 = &PTR_LAB_01395280;
              if ((lVar16 != 0 && lVar16 != -8) && (lVar16 != -0x10)) {
                FUN_00f0f6e0(puVar14 + 1);
              }
              puVar14 = puVar14 + 8;
            } while (puVar17 + uVar10 * 8 != puVar14);
            local_90 = &PTR_LAB_01395280;
            if ((local_78 != -8 && local_78 != 0) && (local_78 != -0x10)) {
              FUN_00f0f6e0(&local_88);
            }
          }
          local_b8 = &PTR_LAB_01395280;
          if ((local_a0 != 0 && local_a0 != -8) && (local_a0 != -0x10)) {
            FUN_00f0f6e0(&local_b0);
          }
          operator_delete(puVar17);
        }
        lVar16 = 0;
        if ((int)plVar3[2] != 0) {
          uVar5 = (int)plVar3[2] - 1;
          uVar10 = (ulong)(((uint)(local_28 >> 4) & 0xfffffff ^ (uint)local_28 >> 9) & uVar5);
          lVar16 = *plVar3 + uVar10 * 0x40;
          uVar8 = *(ulong *)(lVar16 + 0x18);
          if ((local_28 != uVar8) && (uVar8 != 0xfffffffffffffff8)) {
            iVar9 = 1;
            lVar6 = 0;
            do {
              if ((lVar6 == 0) && (uVar8 == 0xfffffffffffffff0)) {
                lVar6 = lVar16;
              }
              uVar1 = (int)uVar10 + iVar9;
              iVar9 = iVar9 + 1;
              uVar10 = (ulong)(uVar1 & uVar5);
              lVar16 = *plVar3 + uVar10 * 0x40;
              uVar8 = *(ulong *)(lVar16 + 0x18);
              if (local_28 == uVar8) goto LAB_0066f48c;
            } while (uVar8 != 0xfffffffffffffff8);
            goto LAB_0066f598;
          }
        }
        goto LAB_0066f48c;
      }
    }
    else {
      uVar5 = uVar5 * 2 - 1;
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
      pvVar7 = operator_new((ulong)uVar5 << 6);
      *(undefined4 *)(plVar3 + 1) = 0;
      *plVar3 = (long)pvVar7;
      *(undefined4 *)((long)plVar3 + 0xc) = 0;
      local_58 = 0;
      if (puVar17 == (undefined8 *)0x0) {
        local_48 = 0;
        local_68 = &PTR_LAB_0139fd10;
        local_60 = 2;
        local_50 = -8;
        puVar17 = (undefined8 *)*plVar3;
        puVar14 = puVar17 + (ulong)*(uint *)(plVar3 + 2) * 8;
        for (; puVar17 != puVar14; puVar17 = puVar17 + 8) {
          if (puVar17 != (undefined8 *)0x0) {
            puVar17[2] = 0;
            puVar17[1] = local_60 & 6;
            puVar17[3] = local_50;
            if ((local_50 != 0 && local_50 != -8) && (local_50 != -0x10)) {
              FUN_00f0e9ec(puVar17 + 1,local_60 & 0xfffffffffffffff8);
            }
            *puVar17 = &PTR_LAB_0139fd10;
            puVar17[4] = local_48;
          }
        }
        local_68 = &PTR_LAB_01395280;
        if ((local_50 != 0 && local_50 != -8) && (local_50 != -0x10)) {
          FUN_00f0f6e0(&local_60);
        }
      }
      else {
        local_48 = 0;
        local_50 = -8;
        local_60 = 2;
        local_68 = &PTR_LAB_0139fd10;
        puVar14 = (undefined8 *)*plVar3;
        puVar2 = puVar14 + (ulong)*(uint *)(plVar3 + 2) * 8;
        if (puVar14 != puVar2) {
          do {
            if (puVar14 != (undefined8 *)0x0) {
              puVar14[2] = 0;
              puVar14[1] = local_60 & 6;
              puVar14[3] = local_50;
              if ((local_50 != 0 && local_50 != -8) && (local_50 != -0x10)) {
                FUN_00f0e9ec(puVar14 + 1,local_60 & 0xfffffffffffffff8);
              }
              *puVar14 = &PTR_LAB_0139fd10;
              puVar14[4] = local_48;
            }
            puVar14 = puVar14 + 8;
          } while (puVar2 != puVar14);
          local_68 = &PTR_LAB_01395280;
          if ((local_50 != 0 && local_50 != -0x10) && (local_50 != -8)) {
            FUN_00f0f6e0(&local_60);
          }
        }
        local_b0 = 2;
        local_a8 = 0;
        local_a0 = -8;
        local_b8 = &PTR_LAB_0139fd10;
        local_98 = 0;
        local_88 = 2;
        local_80 = 0;
        local_78 = -0x10;
        local_90 = &PTR_LAB_0139fd10;
        local_70 = 0;
        if (puVar17 != puVar17 + uVar10 * 8) {
          puVar14 = puVar17;
          do {
            lVar16 = local_a0;
            if ((puVar14[3] != local_a0) && (lVar16 = local_78, puVar14[3] != local_78)) {
              if ((int)plVar3[2] == 0) goto LAB_0066ef60;
              local_60 = 2;
              uVar5 = (int)plVar3[2] - 1;
              local_58 = 0;
              local_50 = -8;
              local_48 = 0;
              uVar8 = puVar14[3];
              uVar11 = (ulong)(((uint)(uVar8 >> 4) & 0xfffffff ^ (uint)uVar8 >> 9) & uVar5);
              lVar16 = *plVar3 + uVar11 * 0x40;
              uVar12 = *(ulong *)(lVar16 + 0x18);
              lVar6 = lVar16;
              if ((uVar8 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
                iVar9 = 1;
                lVar13 = 0;
                do {
                  if ((lVar13 == 0) && (uVar12 == 0xfffffffffffffff0)) {
                    lVar13 = lVar16;
                  }
                  uVar1 = (int)uVar11 + iVar9;
                  iVar9 = iVar9 + 1;
                  uVar11 = (ulong)(uVar1 & uVar5);
                  lVar16 = *plVar3 + uVar11 * 0x40;
                  uVar12 = *(ulong *)(lVar16 + 0x18);
                  lVar6 = lVar16;
                  if (uVar8 == uVar12) goto LAB_0066efa8;
                } while (uVar12 != 0xfffffffffffffff8);
                lVar6 = lVar13;
                if (lVar13 == 0) {
                  lVar6 = lVar16;
                }
              }
LAB_0066efa8:
              uVar11 = *(ulong *)(lVar6 + 0x18);
              if (uVar11 != uVar8) {
                if ((uVar11 != 0 && uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0))
                {
                  FUN_00f0f6e0(lVar6 + 8);
                  uVar8 = puVar14[3];
                }
                *(ulong *)(lVar6 + 0x18) = uVar8;
                if ((uVar8 != 0 && uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
                  FUN_00f0e9ec(lVar6 + 8,puVar14[1] & 0xfffffffffffffff8);
                }
              }
              *(undefined8 *)(lVar6 + 0x20) = puVar14[4];
              *(undefined8 *)(lVar6 + 0x28) = 6;
              *(undefined8 *)(lVar6 + 0x30) = 0;
              lVar16 = puVar14[7];
              *(long *)(lVar6 + 0x38) = lVar16;
              if ((lVar16 != 0 && lVar16 != -8) && (lVar16 != -0x10)) {
                FUN_00f0e9ec(lVar6 + 0x28,puVar14[5] & 0xfffffffffffffff8);
              }
              *(int *)(plVar3 + 1) = (int)plVar3[1] + 1;
              lVar16 = puVar14[7];
              if ((lVar16 != 0 && lVar16 != -8) && (lVar16 != -0x10)) {
                FUN_00f0f6e0(puVar14 + 5);
              }
              lVar16 = puVar14[3];
            }
            *puVar14 = &PTR_LAB_01395280;
            if ((lVar16 != 0 && lVar16 != -8) && (lVar16 != -0x10)) {
              FUN_00f0f6e0(puVar14 + 1);
            }
            puVar14 = puVar14 + 8;
          } while (puVar17 + uVar10 * 8 != puVar14);
          local_90 = &PTR_LAB_01395280;
          if ((local_78 != 0 && local_78 != -8) && (local_78 != -0x10)) {
            FUN_00f0f6e0(&local_88);
          }
        }
        local_b8 = &PTR_LAB_01395280;
        if ((local_a0 != 0 && local_a0 != -8) && (local_a0 != -0x10)) {
          FUN_00f0f6e0(&local_b0);
        }
        operator_delete(puVar17);
      }
      lVar16 = 0;
      if ((int)plVar3[2] != 0) {
        uVar5 = (int)plVar3[2] - 1;
        uVar10 = (ulong)(((uint)(local_28 >> 4) & 0xfffffff ^ (uint)local_28 >> 9) & uVar5);
        lVar16 = *plVar3 + uVar10 * 0x40;
        uVar8 = *(ulong *)(lVar16 + 0x18);
        if ((local_28 != uVar8) && (uVar8 != 0xfffffffffffffff8)) {
          iVar9 = 1;
          lVar6 = 0;
          do {
            if ((lVar6 == 0) && (uVar8 == 0xfffffffffffffff0)) {
              lVar6 = lVar16;
            }
            uVar1 = (int)uVar10 + iVar9;
            iVar9 = iVar9 + 1;
            uVar10 = (ulong)(uVar1 & uVar5);
            lVar16 = *plVar3 + uVar10 * 0x40;
            uVar8 = *(ulong *)(lVar16 + 0x18);
            if (local_28 == uVar8) goto LAB_0066f48c;
          } while (uVar8 != 0xfffffffffffffff8);
LAB_0066f598:
          if (lVar6 != 0) {
            lVar16 = lVar6;
          }
        }
      }
LAB_0066f48c:
      iVar9 = (int)plVar3[1] + 1;
    }
    *(int *)(plVar3 + 1) = iVar9;
    local_68 = &PTR_LAB_0139fd10;
    uVar10 = *(ulong *)(lVar16 + 0x18);
    if (uVar10 != 0xfffffffffffffff8) {
      *(int *)((long)plVar3 + 0xc) = *(int *)((long)plVar3 + 0xc) + -1;
      local_68 = &PTR_LAB_01395280;
      uVar10 = *(ulong *)(lVar16 + 0x18);
    }
    local_48 = 0;
    local_50 = 0xfffffffffffffff8;
    local_58 = 0;
    local_60 = 2;
    if (uVar10 != local_28) {
      if ((uVar10 != 0 && uVar10 != 0xfffffffffffffff8) && (uVar10 != 0xfffffffffffffff0)) {
        FUN_00f0f6e0(lVar16 + 8);
      }
      *(ulong *)(lVar16 + 0x18) = local_28;
      if ((local_28 != 0 && local_28 != 0xfffffffffffffff8) && (local_28 != 0xfffffffffffffff0)) {
        FUN_00f0e9ec(lVar16 + 8,local_38 & 0xfffffffffffffff8);
      }
    }
    *(long **)(lVar16 + 0x20) = local_20;
    *(undefined8 *)(lVar16 + 0x28) = 6;
    *(undefined8 *)(lVar16 + 0x30) = 0;
    *(long *)(lVar16 + 0x38) = local_8;
    if ((local_8 != 0 && local_8 != -8) && (local_8 != -0x10)) {
      FUN_00f0e9ec(lVar16 + 0x28,local_18 & 0xfffffffffffffff8);
    }
  }
  else {
    local_60 = 2;
    local_58 = 0;
    uVar10 = (ulong)(((uint)(local_28 >> 4) & 0xfffffff ^ (uint)local_28 >> 9) & uVar5 - 1);
    local_50 = 0xfffffffffffffff8;
    local_48 = 0;
    lVar6 = *plVar3 + uVar10 * 0x40;
    uVar8 = *(ulong *)(lVar6 + 0x18);
    if (local_28 != uVar8) {
      if (uVar8 != 0xfffffffffffffff8) {
        iVar9 = 1;
        lVar16 = 0;
        do {
          if ((lVar16 == 0) && (uVar8 == 0xfffffffffffffff0)) {
            lVar16 = lVar6;
          }
          uVar1 = (int)uVar10 + iVar9;
          iVar9 = iVar9 + 1;
          uVar10 = (ulong)(uVar1 & uVar5 - 1);
          lVar6 = *plVar3 + uVar10 * 0x40;
          uVar8 = *(ulong *)(lVar6 + 0x18);
          if (local_28 == uVar8) goto LAB_0066eba8;
        } while (uVar8 != 0xfffffffffffffff8);
        if (lVar16 != 0) {
          uVar10 = (ulong)*(uint *)(plVar3 + 2);
          goto LAB_0066ea40;
        }
      }
      lVar16 = lVar6;
      uVar10 = (ulong)*(uint *)(plVar3 + 2);
      goto LAB_0066ea40;
    }
  }
LAB_0066eba8:
  if ((local_8 != 0 && local_8 != -8) && (local_8 != -0x10)) {
    FUN_00f0f6e0(&local_18);
  }
  local_40 = &PTR_LAB_01395280;
  if ((local_28 != 0 && local_28 != 0xfffffffffffffff8) && (local_28 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_38);
  }
  local_e0 = &PTR_LAB_01395280;
  if ((local_c8 != 0 && local_c8 != 0xfffffffffffffff8) && (local_c8 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_d8);
  }
  if ((local_110 != 0 && local_110 != -8) && (local_110 != -0x10)) {
    FUN_00f0f6e0(&local_120);
  }
  if ((local_130 != 0 && local_130 != -8) && (local_130 != -0x10)) {
    FUN_00f0f6e0(&local_140);
  }
LAB_0066e724:
  local_108 = &PTR_LAB_01395280;
  if ((local_f0 != 0 && local_f0 != 0xfffffffffffffff8) && (local_f0 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_100);
  }
  return;
}

