// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00cdb474
// address: 0xcdb474
// body: available
// range: 0xcdb474-0xcdc173 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00cdb474(long *param_1,ulong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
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
  uVar3 = *(uint *)(param_1 + 2);
  local_80 = param_1;
  if (uVar3 == 0) {
LAB_00cdb4e4:
    uVar5 = uVar3 * 2 - 1;
    puVar14 = (undefined8 *)*param_1;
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
    if (puVar14 == (undefined8 *)0x0) {
      *(undefined4 *)(param_1 + 1) = 0;
      puVar14 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 8;
      *(undefined4 *)((long)param_1 + 0xc) = 0;
      local_20 = 2;
      local_18 = 0;
      local_10 = -8;
      local_28 = &PTR_LAB_0139fd10;
      local_8 = 0;
      for (; puVar6 != puVar14; puVar6 = puVar6 + 8) {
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
      if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
        FUN_00f0f6e0(&local_20);
      }
    }
    else {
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
      if (puVar14 != puVar14 + (ulong)uVar3 * 8) {
        puVar6 = puVar14;
        do {
          lVar8 = local_60;
          if ((puVar6[3] != local_60) && (lVar8 = local_38, puVar6[3] != local_38)) {
            if ((int)param_1[2] == 0) goto LAB_00cdb688;
            local_20 = 2;
            uVar5 = (int)param_1[2] - 1;
            local_18 = 0;
            local_10 = -8;
            local_8 = 0;
            uVar7 = puVar6[3];
            uVar11 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar5);
            lVar8 = *param_1 + uVar11 * 0x40;
            uVar12 = *(ulong *)(lVar8 + 0x18);
            if ((uVar7 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
              iVar9 = 1;
              lVar10 = 0;
              do {
                if ((lVar10 == 0) && (uVar12 == 0xfffffffffffffff0)) {
                  lVar10 = lVar8;
                }
                uVar1 = (int)uVar11 + iVar9;
                iVar9 = iVar9 + 1;
                uVar11 = (ulong)(uVar1 & uVar5);
                lVar8 = *param_1 + uVar11 * 0x40;
                uVar12 = *(ulong *)(lVar8 + 0x18);
                if (uVar7 == uVar12) goto LAB_00cdb98c;
              } while (uVar12 != 0xfffffffffffffff8);
              if (lVar10 != 0) {
                lVar8 = lVar10;
              }
            }
LAB_00cdb98c:
            uVar11 = *(ulong *)(lVar8 + 0x18);
            if (uVar11 != uVar7) {
              if ((uVar11 != 0 && uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0)) {
                FUN_00f0f6e0(lVar8 + 8);
                uVar7 = puVar6[3];
              }
              *(ulong *)(lVar8 + 0x18) = uVar7;
              if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
                FUN_00f0e9ec(lVar8 + 8,puVar6[1] & 0xfffffffffffffff8);
              }
            }
            *(undefined8 *)(lVar8 + 0x20) = puVar6[4];
            *(undefined8 *)(lVar8 + 0x28) = 6;
            *(undefined8 *)(lVar8 + 0x30) = 0;
            lVar10 = puVar6[7];
            *(long *)(lVar8 + 0x38) = lVar10;
            if ((lVar10 != 0 && lVar10 != -8) && (lVar10 != -0x10)) {
              FUN_00f0e9ec(lVar8 + 0x28,puVar6[5] & 0xfffffffffffffff8);
            }
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            lVar8 = puVar6[7];
            if ((lVar8 != 0 && lVar8 != -8) && (lVar8 != -0x10)) {
              FUN_00f0f6e0(puVar6 + 5);
            }
            lVar8 = puVar6[3];
          }
          *puVar6 = &PTR_LAB_01395280;
          if ((lVar8 != 0 && lVar8 != -8) && (lVar8 != -0x10)) {
            FUN_00f0f6e0(puVar6 + 1);
          }
          puVar6 = puVar6 + 8;
        } while (puVar14 + (ulong)uVar3 * 8 != puVar6);
        local_50 = &PTR_LAB_01395280;
        if ((local_38 != -8 && local_38 != -0x10) && (local_38 != 0)) {
          FUN_00f0f6e0(&local_48);
        }
      }
      local_78 = &PTR_LAB_01395280;
      if ((local_60 != 0 && local_60 != -8) && (local_60 != -0x10)) {
        FUN_00f0f6e0(&local_70);
      }
      operator_delete(puVar14);
    }
    if ((int)param_1[2] == 0) {
LAB_00cdb818:
      lVar8 = 0;
    }
    else {
      local_10 = -8;
      uVar3 = (int)param_1[2] - 1;
      local_8 = 0;
      uVar7 = (ulong)(uVar3 & ((uint)(local_88 >> 4) & 0xfffffff ^ (uint)local_88 >> 9));
      lVar8 = *param_1 + uVar7 * 0x40;
      uVar11 = *(ulong *)(lVar8 + 0x18);
      if ((local_88 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
        iVar9 = 1;
        lVar10 = 0;
        do {
          if ((lVar10 == 0) && (uVar11 == 0xfffffffffffffff0)) {
            lVar10 = lVar8;
          }
          uVar5 = (int)uVar7 + iVar9;
          iVar9 = iVar9 + 1;
          uVar7 = (ulong)(uVar5 & uVar3);
          lVar8 = *param_1 + uVar7 * 0x40;
          uVar11 = *(ulong *)(lVar8 + 0x18);
          if (local_88 == uVar11) goto LAB_00cdb81c;
        } while (uVar11 != 0xfffffffffffffff8);
        if (lVar10 != 0) {
          lVar8 = lVar10;
        }
      }
    }
LAB_00cdb81c:
    iVar9 = (int)param_1[1] + 1;
  }
  else {
    local_20 = 2;
    local_18 = 0;
    uVar7 = (ulong)(uVar3 - 1 & ((uint)(local_88 >> 4) & 0xfffffff ^ (uint)local_88 >> 9));
    local_10 = -8;
    local_8 = 0;
    lVar8 = *param_1 + uVar7 * 0x40;
    uVar11 = *(ulong *)(lVar8 + 0x18);
    if (local_88 == uVar11) {
LAB_00cdb6d4:
      puVar14 = (undefined8 *)(lVar8 + 0x28);
      goto LAB_00cdb6dc;
    }
    if (uVar11 != 0xfffffffffffffff8) {
      iVar9 = 1;
      lVar10 = 0;
      do {
        if ((lVar10 == 0) && (uVar11 == 0xfffffffffffffff0)) {
          lVar10 = lVar8;
        }
        uVar5 = (int)uVar7 + iVar9;
        iVar9 = iVar9 + 1;
        uVar7 = (ulong)(uVar5 & uVar3 - 1);
        lVar8 = *param_1 + uVar7 * 0x40;
        uVar11 = *(ulong *)(lVar8 + 0x18);
        if (local_88 == uVar11) goto LAB_00cdb6d4;
      } while (uVar11 != 0xfffffffffffffff8);
      if (lVar10 != 0) {
        lVar8 = lVar10;
      }
    }
    iVar9 = (int)param_1[1] + 1;
    if (uVar3 * 3 <= (uint)(iVar9 * 4)) goto LAB_00cdb4e4;
    if ((uVar3 - *(int *)((long)param_1 + 0xc)) - iVar9 <= uVar3 >> 3) {
      puVar14 = (undefined8 *)*param_1;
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
      if (puVar14 == (undefined8 *)0x0) {
        *(undefined4 *)(param_1 + 1) = 0;
        puVar14 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 8;
        *(undefined4 *)((long)param_1 + 0xc) = 0;
        local_20 = 2;
        local_18 = 0;
        local_10 = -8;
        local_28 = &PTR_LAB_0139fd10;
        local_8 = 0;
        for (; puVar6 != puVar14; puVar6 = puVar6 + 8) {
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
        if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
          FUN_00f0f6e0(&local_20);
        }
      }
      else {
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
          if ((local_10 != -8 && local_10 != -0x10) && (local_10 != 0)) {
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
        if (puVar14 != puVar14 + (ulong)uVar3 * 8) {
          puVar6 = puVar14;
          do {
            lVar8 = local_60;
            if ((puVar6[3] != local_60) && (lVar8 = local_38, puVar6[3] != local_38)) {
              if ((int)param_1[2] == 0) {
LAB_00cdb688:
                    /* WARNING: Does not return */
                pcVar4 = (code *)SoftwareBreakpoint(1000,0xcdb694);
                (*pcVar4)();
              }
              local_20 = 2;
              uVar5 = (int)param_1[2] - 1;
              local_18 = 0;
              local_10 = -8;
              local_8 = 0;
              uVar7 = puVar6[3];
              uVar11 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar5);
              lVar8 = *param_1 + uVar11 * 0x40;
              uVar12 = *(ulong *)(lVar8 + 0x18);
              lVar10 = lVar8;
              if ((uVar7 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
                iVar9 = 1;
                lVar13 = 0;
                do {
                  if ((lVar13 == 0) && (uVar12 == 0xfffffffffffffff0)) {
                    lVar13 = lVar8;
                  }
                  uVar1 = (int)uVar11 + iVar9;
                  iVar9 = iVar9 + 1;
                  uVar11 = (ulong)(uVar1 & uVar5);
                  lVar8 = *param_1 + uVar11 * 0x40;
                  uVar12 = *(ulong *)(lVar8 + 0x18);
                  lVar10 = lVar8;
                  if (uVar7 == uVar12) goto LAB_00cdbcf0;
                } while (uVar12 != 0xfffffffffffffff8);
                lVar10 = lVar13;
                if (lVar13 == 0) {
                  lVar10 = lVar8;
                }
              }
LAB_00cdbcf0:
              uVar11 = *(ulong *)(lVar10 + 0x18);
              if (uVar11 != uVar7) {
                if ((uVar11 != 0 && uVar11 != 0xfffffffffffffff8) && (uVar11 != 0xfffffffffffffff0))
                {
                  FUN_00f0f6e0(lVar10 + 8);
                  uVar7 = puVar6[3];
                }
                *(ulong *)(lVar10 + 0x18) = uVar7;
                if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
                  FUN_00f0e9ec(lVar10 + 8,puVar6[1] & 0xfffffffffffffff8);
                }
              }
              *(undefined8 *)(lVar10 + 0x20) = puVar6[4];
              *(undefined8 *)(lVar10 + 0x28) = 6;
              *(undefined8 *)(lVar10 + 0x30) = 0;
              lVar8 = puVar6[7];
              *(long *)(lVar10 + 0x38) = lVar8;
              if ((lVar8 != 0 && lVar8 != -8) && (lVar8 != -0x10)) {
                FUN_00f0e9ec(lVar10 + 0x28,puVar6[5] & 0xfffffffffffffff8);
              }
              *(int *)(param_1 + 1) = (int)param_1[1] + 1;
              lVar8 = puVar6[7];
              if ((lVar8 != 0 && lVar8 != -8) && (lVar8 != -0x10)) {
                FUN_00f0f6e0(puVar6 + 5);
              }
              lVar8 = puVar6[3];
            }
            *puVar6 = &PTR_LAB_01395280;
            if ((lVar8 != 0 && lVar8 != -8) && (lVar8 != -0x10)) {
              FUN_00f0f6e0(puVar6 + 1);
            }
            puVar6 = puVar6 + 8;
          } while (puVar14 + (ulong)uVar3 * 8 != puVar6);
          local_50 = &PTR_LAB_01395280;
          if ((local_38 != 0 && local_38 != -0x10) && (local_38 != -8)) {
            FUN_00f0f6e0(&local_48);
          }
        }
        local_78 = &PTR_LAB_01395280;
        if ((local_60 != 0 && local_60 != -8) && (local_60 != -0x10)) {
          FUN_00f0f6e0(&local_70);
        }
        operator_delete(puVar14);
      }
      if ((int)param_1[2] == 0) goto LAB_00cdb818;
      local_10 = -8;
      uVar3 = (int)param_1[2] - 1;
      local_8 = 0;
      uVar7 = (ulong)(uVar3 & ((uint)(local_88 >> 4) & 0xfffffff ^ (uint)local_88 >> 9));
      lVar10 = *param_1 + uVar7 * 0x40;
      uVar11 = *(ulong *)(lVar10 + 0x18);
      lVar8 = lVar10;
      if ((local_88 != uVar11) && (uVar11 != 0xfffffffffffffff8)) {
        iVar9 = 1;
        lVar13 = 0;
        do {
          if ((lVar13 == 0) && (uVar11 == 0xfffffffffffffff0)) {
            lVar13 = lVar10;
          }
          uVar5 = (int)uVar7 + iVar9;
          iVar9 = iVar9 + 1;
          uVar7 = (ulong)(uVar5 & uVar3);
          lVar10 = *param_1 + uVar7 * 0x40;
          uVar11 = *(ulong *)(lVar10 + 0x18);
          lVar8 = lVar10;
          if (local_88 == uVar11) goto LAB_00cdb81c;
        } while (uVar11 != 0xfffffffffffffff8);
        lVar8 = lVar13;
        if (lVar13 == 0) {
          lVar8 = lVar10;
        }
      }
      goto LAB_00cdb81c;
    }
  }
  *(int *)(param_1 + 1) = iVar9;
  if (*(long *)(lVar8 + 0x18) == -8) {
    if (local_88 != 0xfffffffffffffff8) goto LAB_00cdb87c;
  }
  else {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
    uVar7 = *(ulong *)(lVar8 + 0x18);
    if (uVar7 != local_88) {
      if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
        FUN_00f0f6e0(lVar8 + 8);
      }
LAB_00cdb87c:
      *(ulong *)(lVar8 + 0x18) = local_88;
      if ((local_88 != 0 && local_88 != 0xfffffffffffffff8) && (local_88 != 0xfffffffffffffff0)) {
        FUN_00f0e9ec(lVar8 + 8,local_98 & 0xfffffffffffffff8);
      }
    }
  }
  *(long **)(lVar8 + 0x20) = local_80;
  puVar14 = (undefined8 *)(lVar8 + 0x28);
  *puVar14 = 6;
  *(undefined8 *)(lVar8 + 0x30) = 0;
  *(undefined8 *)(lVar8 + 0x38) = 0;
LAB_00cdb6dc:
  if ((local_88 != 0 && local_88 != 0xfffffffffffffff8) && (local_88 != 0xfffffffffffffff0)) {
    FUN_00f0f6e0(&local_98);
  }
  return puVar14;
}

