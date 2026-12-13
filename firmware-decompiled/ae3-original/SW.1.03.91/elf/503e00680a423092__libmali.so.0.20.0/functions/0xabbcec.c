// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_00abbcec
// address: 0xabbcec
// body: available
// range: 0xabbcec-0xabc9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00abbcec(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  undefined8 *puVar15;
  ulong local_98;
  undefined8 local_90;
  ulong local_88;
  undefined8 *local_80;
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
  puVar15 = param_1 + 0x17;
  local_88 = param_2;
  if ((param_2 != 0 && param_2 != 0xfffffffffffffff8) && (param_2 != 0xfffffffffffffff0)) {
    FUN_00f0ea28(&local_98);
  }
  uVar11 = *(uint *)(param_1 + 0x19);
  local_80 = puVar15;
  if (uVar11 == 0) {
LAB_00abbd64:
    uVar4 = uVar11 * 2 - 1;
    puVar15 = (undefined8 *)param_1[0x17];
    uVar4 = uVar4 | uVar4 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    uVar4 = uVar4 | uVar4 >> 8;
    uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
    if (uVar4 < 0x40) {
      uVar4 = 0x40;
    }
    *(uint *)(param_1 + 0x19) = uVar4;
    puVar6 = operator_new((ulong)uVar4 * 0x30);
    param_1[0x17] = puVar6;
    if (puVar15 == (undefined8 *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)((long)param_1 + 0xc4) = 0;
      puVar15 = puVar6 + (ulong)*(uint *)(param_1 + 0x19) * 6;
      local_20 = 2;
      local_18 = 0;
      local_10 = -8;
      local_28 = &PTR_LAB_013a6e10;
      local_8 = 0;
      for (; puVar6 != puVar15; puVar6 = puVar6 + 6) {
        if (puVar6 != (undefined8 *)0x0) {
          puVar6[2] = 0;
          puVar6[1] = local_20 & 6;
          puVar6[3] = local_10;
          if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
            FUN_00f0e9ec(puVar6 + 1,local_20 & 0xfffffffffffffff8);
          }
          *puVar6 = &PTR_LAB_013a6e10;
          puVar6[4] = local_8;
        }
      }
      local_28 = &PTR_LAB_01395280;
      if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
        FUN_00f0f6e0(&local_20);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 0;
      puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 0x19) * 6;
      *(undefined4 *)((long)param_1 + 0xc4) = 0;
      local_20 = 2;
      local_18 = 0;
      local_10 = -8;
      local_28 = &PTR_LAB_013a6e10;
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
            *puVar6 = &PTR_LAB_013a6e10;
            puVar6[4] = local_8;
          }
          puVar6 = puVar6 + 6;
        } while (puVar1 != puVar6);
        local_28 = &PTR_LAB_01395280;
        if ((local_10 != -0x10 && local_10 != 0) && (local_10 != -8)) {
          FUN_00f0f6e0(&local_20);
        }
      }
      local_70 = 2;
      local_68 = 0;
      local_60 = -8;
      local_78 = &PTR_LAB_013a6e10;
      local_58 = 0;
      local_48 = 2;
      local_40 = 0;
      local_38 = -0x10;
      local_50 = &PTR_LAB_013a6e10;
      local_30 = 0;
      if (puVar15 != puVar15 + (ulong)uVar11 * 6) {
        puVar6 = puVar15;
        do {
          lVar9 = local_60;
          if ((puVar6[3] != local_60) && (lVar9 = local_38, puVar6[3] != local_38)) {
            if (*(int *)(param_1 + 0x19) == 0) goto LAB_00abbf10;
            local_20 = 2;
            uVar2 = *(int *)(param_1 + 0x19) - 1;
            local_18 = 0;
            local_10 = -8;
            local_8 = 0;
            uVar7 = puVar6[3];
            uVar4 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2;
            lVar9 = param_1[0x17] + (ulong)uVar4 * 0x30;
            uVar12 = *(ulong *)(lVar9 + 0x18);
            if ((uVar7 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
              iVar10 = 1;
              lVar13 = 0;
              do {
                if ((lVar13 == 0) && (uVar12 == 0xfffffffffffffff0)) {
                  lVar13 = lVar9;
                }
                uVar4 = uVar4 + iVar10;
                iVar10 = iVar10 + 1;
                uVar4 = uVar4 & uVar2;
                lVar9 = param_1[0x17] + (ulong)uVar4 * 0x30;
                uVar12 = *(ulong *)(lVar9 + 0x18);
                if (uVar7 == uVar12) goto LAB_00abc2c8;
              } while (uVar12 != 0xfffffffffffffff8);
              if (lVar13 != 0) {
                lVar9 = lVar13;
              }
            }
LAB_00abc2c8:
            uVar12 = *(ulong *)(lVar9 + 0x18);
            if (uVar12 != uVar7) {
              if ((uVar12 != 0 && uVar12 != 0xfffffffffffffff8) && (uVar12 != 0xfffffffffffffff0)) {
                FUN_00f0f6e0(lVar9 + 8);
                uVar7 = puVar6[3];
              }
              *(ulong *)(lVar9 + 0x18) = uVar7;
              if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
                FUN_00f0e9ec(lVar9 + 8,puVar6[1] & 0xfffffffffffffff8);
              }
            }
            *(undefined8 *)(lVar9 + 0x20) = puVar6[4];
            uVar8 = puVar6[5];
            puVar6[5] = 0;
            *(undefined8 *)(lVar9 + 0x28) = uVar8;
            *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
            if ((long *)puVar6[5] != (long *)0x0) {
              (**(code **)(*(long *)puVar6[5] + 0x10))();
            }
            lVar9 = puVar6[3];
          }
          *puVar6 = &PTR_LAB_01395280;
          if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
            FUN_00f0f6e0(puVar6 + 1);
          }
          puVar6 = puVar6 + 6;
        } while (puVar15 + (ulong)uVar11 * 6 != puVar6);
        local_50 = &PTR_LAB_01395280;
        if ((local_38 != -0x10 && local_38 != 0) && (local_38 != -8)) {
          FUN_00f0f6e0(&local_48);
        }
      }
      local_78 = &PTR_LAB_01395280;
      if ((local_60 != 0 && local_60 != -8) && (local_60 != -0x10)) {
        FUN_00f0f6e0(&local_70);
      }
      operator_delete(puVar15);
    }
    if (*(int *)(param_1 + 0x19) == 0) {
LAB_00abc1f8:
      lVar9 = 0;
    }
    else {
      local_10 = -8;
      uVar4 = *(int *)(param_1 + 0x19) - 1;
      uVar11 = uVar4 & ((uint)(local_88 >> 4) & 0xfffffff ^ (uint)local_88 >> 9);
      local_8 = 0;
      lVar9 = param_1[0x17] + (ulong)uVar11 * 0x30;
      uVar7 = *(ulong *)(lVar9 + 0x18);
      if ((local_88 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
        iVar10 = 1;
        lVar13 = 0;
        do {
          if ((lVar13 == 0) && (uVar7 == 0xfffffffffffffff0)) {
            lVar13 = lVar9;
          }
          uVar11 = uVar11 + iVar10;
          iVar10 = iVar10 + 1;
          uVar11 = uVar11 & uVar4;
          lVar9 = param_1[0x17] + (ulong)uVar11 * 0x30;
          uVar7 = *(ulong *)(lVar9 + 0x18);
          if (local_88 == uVar7) goto LAB_00abc1fc;
        } while (uVar7 != 0xfffffffffffffff8);
LAB_00abc280:
        local_8 = 0;
        local_10 = -8;
        if (lVar13 != 0) {
          lVar9 = lVar13;
        }
      }
    }
LAB_00abc1fc:
    iVar10 = *(int *)(param_1 + 0x18) + 1;
  }
  else {
    local_20 = 2;
    uVar4 = uVar11 - 1 & ((uint)(local_88 >> 4) & 0xfffffff ^ (uint)local_88 >> 9);
    local_18 = 0;
    local_8 = 0;
    local_10 = -8;
    lVar9 = param_1[0x17] + (ulong)uVar4 * 0x30;
    uVar7 = *(ulong *)(lVar9 + 0x18);
    if (local_88 == uVar7) goto LAB_00abbf64;
    if (uVar7 != 0xfffffffffffffff8) {
      iVar10 = 1;
      lVar13 = 0;
      do {
        if ((lVar13 == 0) && (uVar7 == 0xfffffffffffffff0)) {
          lVar13 = lVar9;
        }
        uVar4 = uVar4 + iVar10;
        iVar10 = iVar10 + 1;
        uVar4 = uVar4 & uVar11 - 1;
        lVar9 = param_1[0x17] + (ulong)uVar4 * 0x30;
        uVar7 = *(ulong *)(lVar9 + 0x18);
        if (local_88 == uVar7) goto LAB_00abbf64;
      } while (uVar7 != 0xfffffffffffffff8);
      if (lVar13 != 0) {
        lVar9 = lVar13;
      }
    }
    iVar10 = *(int *)(param_1 + 0x18) + 1;
    if (uVar11 * 3 <= (uint)(iVar10 * 4)) goto LAB_00abbd64;
    if ((uVar11 - *(int *)((long)param_1 + 0xc4)) - iVar10 <= uVar11 >> 3) {
      puVar15 = (undefined8 *)param_1[0x17];
      uVar4 = uVar11 - 1 | uVar11 - 1 >> 1;
      uVar4 = uVar4 | uVar4 >> 2;
      uVar4 = uVar4 | uVar4 >> 4;
      uVar4 = uVar4 | uVar4 >> 8;
      uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
      if (uVar4 < 0x40) {
        uVar4 = 0x40;
      }
      *(uint *)(param_1 + 0x19) = uVar4;
      puVar6 = operator_new((ulong)uVar4 * 0x30);
      param_1[0x17] = puVar6;
      if (puVar15 == (undefined8 *)0x0) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)((long)param_1 + 0xc4) = 0;
        puVar15 = puVar6 + (ulong)*(uint *)(param_1 + 0x19) * 6;
        local_20 = 2;
        local_18 = 0;
        local_10 = -8;
        local_28 = &PTR_LAB_013a6e10;
        local_8 = 0;
        for (; puVar6 != puVar15; puVar6 = puVar6 + 6) {
          if (puVar6 != (undefined8 *)0x0) {
            puVar6[2] = 0;
            puVar6[1] = local_20 & 6;
            puVar6[3] = local_10;
            if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
              FUN_00f0e9ec(puVar6 + 1,local_20 & 0xfffffffffffffff8);
            }
            *puVar6 = &PTR_LAB_013a6e10;
            puVar6[4] = local_8;
          }
        }
        local_28 = &PTR_LAB_01395280;
        if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
          FUN_00f0f6e0(&local_20);
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x18) = 0;
        puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 0x19) * 6;
        *(undefined4 *)((long)param_1 + 0xc4) = 0;
        local_20 = 2;
        local_18 = 0;
        local_10 = -8;
        local_28 = &PTR_LAB_013a6e10;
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
              *puVar6 = &PTR_LAB_013a6e10;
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
        local_78 = &PTR_LAB_013a6e10;
        local_58 = 0;
        local_48 = 2;
        local_40 = 0;
        local_38 = -0x10;
        local_50 = &PTR_LAB_013a6e10;
        local_30 = 0;
        if (puVar15 != puVar15 + (ulong)uVar11 * 6) {
          puVar6 = puVar15;
          do {
            lVar9 = local_60;
            if ((puVar6[3] != local_60) && (lVar9 = local_38, puVar6[3] != local_38)) {
              if (*(int *)(param_1 + 0x19) == 0) {
LAB_00abbf10:
                    /* WARNING: Does not return */
                pcVar3 = (code *)SoftwareBreakpoint(1000,0xabbf1c);
                (*pcVar3)();
              }
              local_20 = 2;
              uVar2 = *(int *)(param_1 + 0x19) - 1;
              local_18 = 0;
              local_10 = -8;
              local_8 = 0;
              uVar7 = puVar6[3];
              uVar4 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar2;
              lVar9 = param_1[0x17] + (ulong)uVar4 * 0x30;
              uVar12 = *(ulong *)(lVar9 + 0x18);
              if ((uVar7 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
                iVar10 = 1;
                lVar13 = 0;
                do {
                  if ((lVar13 == 0) && (uVar12 == 0xfffffffffffffff0)) {
                    lVar13 = lVar9;
                  }
                  uVar4 = uVar4 + iVar10;
                  iVar10 = iVar10 + 1;
                  uVar4 = uVar4 & uVar2;
                  lVar9 = param_1[0x17] + (ulong)uVar4 * 0x30;
                  uVar12 = *(ulong *)(lVar9 + 0x18);
                  if (uVar7 == uVar12) goto LAB_00abc5b0;
                } while (uVar12 != 0xfffffffffffffff8);
                if (lVar13 != 0) {
                  lVar9 = lVar13;
                }
              }
LAB_00abc5b0:
              uVar12 = *(ulong *)(lVar9 + 0x18);
              if (uVar12 != uVar7) {
                if ((uVar12 != 0 && uVar12 != 0xfffffffffffffff8) && (uVar12 != 0xfffffffffffffff0))
                {
                  FUN_00f0f6e0(lVar9 + 8);
                  uVar7 = puVar6[3];
                }
                *(ulong *)(lVar9 + 0x18) = uVar7;
                if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
                  FUN_00f0e9ec(lVar9 + 8,puVar6[1] & 0xfffffffffffffff8);
                }
              }
              *(undefined8 *)(lVar9 + 0x20) = puVar6[4];
              uVar8 = puVar6[5];
              puVar6[5] = 0;
              *(undefined8 *)(lVar9 + 0x28) = uVar8;
              *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
              if ((long *)puVar6[5] != (long *)0x0) {
                (**(code **)(*(long *)puVar6[5] + 0x10))();
              }
              lVar9 = puVar6[3];
            }
            *puVar6 = &PTR_LAB_01395280;
            if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
              FUN_00f0f6e0(puVar6 + 1);
            }
            puVar6 = puVar6 + 6;
          } while (puVar15 + (ulong)uVar11 * 6 != puVar6);
          local_50 = &PTR_LAB_01395280;
          if ((local_38 != -8 && local_38 != 0) && (local_38 != -0x10)) {
            FUN_00f0f6e0(&local_48);
          }
        }
        local_78 = &PTR_LAB_01395280;
        if ((local_60 != 0 && local_60 != -8) && (local_60 != -0x10)) {
          FUN_00f0f6e0(&local_70);
        }
        operator_delete(puVar15);
      }
      if (*(int *)(param_1 + 0x19) == 0) goto LAB_00abc1f8;
      local_10 = -8;
      uVar4 = *(int *)(param_1 + 0x19) - 1;
      uVar11 = uVar4 & ((uint)(local_88 >> 4) & 0xfffffff ^ (uint)local_88 >> 9);
      local_8 = 0;
      lVar9 = param_1[0x17] + (ulong)uVar11 * 0x30;
      uVar7 = *(ulong *)(lVar9 + 0x18);
      if ((local_88 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
        iVar10 = 1;
        lVar13 = 0;
        do {
          if ((lVar13 == 0) && (uVar7 == 0xfffffffffffffff0)) {
            lVar13 = lVar9;
          }
          uVar11 = uVar11 + iVar10;
          iVar10 = iVar10 + 1;
          uVar11 = uVar11 & uVar4;
          lVar9 = param_1[0x17] + (ulong)uVar11 * 0x30;
          uVar7 = *(ulong *)(lVar9 + 0x18);
          if (local_88 == uVar7) goto LAB_00abc1fc;
        } while (uVar7 != 0xfffffffffffffff8);
        goto LAB_00abc280;
      }
      goto LAB_00abc1fc;
    }
  }
  *(int *)(param_1 + 0x18) = iVar10;
  if (*(long *)(lVar9 + 0x18) == -8) {
    if (local_88 != 0xfffffffffffffff8) goto LAB_00abc0c4;
  }
  else {
    *(int *)((long)param_1 + 0xc4) = *(int *)((long)param_1 + 0xc4) + -1;
    uVar7 = *(ulong *)(lVar9 + 0x18);
    if (uVar7 != local_88) {
      if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
        FUN_00f0f6e0(lVar9 + 8);
      }
LAB_00abc0c4:
      *(ulong *)(lVar9 + 0x18) = local_88;
      if ((local_88 != 0 && local_88 != 0xfffffffffffffff8) && (local_88 != 0xfffffffffffffff0)) {
        FUN_00f0e9ec(lVar9 + 8,local_98 & 0xfffffffffffffff8);
      }
    }
  }
  *(undefined8 *)(lVar9 + 0x28) = 0;
  *(undefined8 **)(lVar9 + 0x20) = local_80;
LAB_00abbf64:
  if ((local_88 != 0 && local_88 != 0xfffffffffffffff8) && (local_88 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_98);
  }
  puVar15 = *(undefined8 **)(lVar9 + 0x28);
  if (puVar15 == (undefined8 *)0x0) {
    plVar14 = (long *)*param_1;
    puVar15 = operator_new(0x18);
    *puVar15 = &PTR_FUN_01385a90;
    *(undefined4 *)(puVar15 + 1) = 5;
    uVar5 = 0;
    pcVar3 = *(code **)(*plVar14 + 0x200);
    if (pcVar3 != (code *)&LAB_006616cc) {
      uVar5 = (*pcVar3)(plVar14);
    }
    *(undefined4 *)((long)puVar15 + 0xc) = uVar5;
    puVar15[2] = param_2;
    *puVar15 = &PTR_FUN_01385a10;
    plVar14 = *(long **)(lVar9 + 0x28);
    *(undefined8 **)(lVar9 + 0x28) = puVar15;
    if (plVar14 != (long *)0x0) {
      (**(code **)(*plVar14 + 0x10))();
      puVar15 = *(undefined8 **)(lVar9 + 0x28);
    }
  }
  return puVar15;
}

