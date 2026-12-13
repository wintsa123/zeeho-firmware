// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d40ea0
// address: 0xd40ea0
// body: available
// range: 0xd40ea0-0xd413df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d40ea0(long *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  undefined8 *puVar12;
  undefined8 *puVar11;
  undefined8 *puVar13;
  undefined8 *__ptr;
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
  ulong local_20 [4];
  
  uVar4 = param_2 - 1U | param_2 - 1U >> 1;
  uVar4 = uVar4 | uVar4 >> 2;
  uVar4 = uVar4 | uVar4 >> 4;
  uVar4 = uVar4 | uVar4 >> 8;
  uVar4 = (uVar4 | uVar4 >> 0x10) + 1;
  uVar1 = *(uint *)(param_1 + 2);
  puVar13 = (undefined8 *)*param_1;
  if (uVar4 < 0x40) {
    uVar4 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar4;
  puVar5 = operator_new((ulong)uVar4 * 0x50);
  *param_1 = (long)puVar5;
  if (puVar13 == (undefined8 *)0x0) {
    *(undefined4 *)(param_1 + 1) = 0;
    *(undefined4 *)((long)param_1 + 0xc) = 0;
    puVar13 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 10;
    local_20[0] = 2;
    local_20[1] = 0;
    local_20[2] = -8;
    local_28 = &PTR_LAB_013ab880;
    local_20[3] = 0;
    if (puVar5 == puVar13) {
      return;
    }
    do {
      if (puVar5 != (undefined8 *)0x0) {
        puVar5[2] = 0;
        puVar5[1] = local_20[0] & 6;
        puVar5[3] = local_20[2];
        if ((local_20[2] != 0 && local_20[2] != -8) && (local_20[2] != -0x10)) {
          FUN_00f0e9ec(puVar5 + 1,local_20[0] & 0xfffffffffffffff8);
        }
        *puVar5 = &PTR_LAB_013ab880;
        puVar5[4] = local_20[3];
      }
      puVar5 = puVar5 + 10;
    } while (puVar13 != puVar5);
    local_28 = &PTR_LAB_01395280;
    if (local_20[2] == -8 || local_20[2] == -0x10) {
      return;
    }
    if (local_20[2] == 0) {
      return;
    }
    FUN_00f0f6e0(local_20);
    return;
  }
  puVar11 = puVar5 + (ulong)*(uint *)(param_1 + 2) * 10;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  local_20[0] = 2;
  local_20[1] = 0;
  local_20[2] = -8;
  local_28 = &PTR_LAB_013ab880;
  local_20[3] = 0;
  if (puVar5 != puVar11) {
    do {
      if (puVar5 != (undefined8 *)0x0) {
        puVar5[2] = 0;
        puVar5[1] = local_20[0] & 6;
        puVar5[3] = local_20[2];
        if ((local_20[2] != 0 && local_20[2] != -8) && (local_20[2] != -0x10)) {
          FUN_00f0e9ec(puVar5 + 1,local_20[0] & 0xfffffffffffffff8);
        }
        *puVar5 = &PTR_LAB_013ab880;
        puVar5[4] = local_20[3];
      }
      puVar5 = puVar5 + 10;
    } while (puVar11 != puVar5);
    local_28 = &PTR_LAB_01395280;
    if ((local_20[2] != 0 && local_20[2] != -8) && (local_20[2] != -0x10)) {
      FUN_00f0f6e0(local_20);
    }
  }
  local_70 = 2;
  local_68 = 0;
  local_60 = -8;
  local_58 = 0;
  local_48 = 2;
  local_40 = 0;
  local_38 = -0x10;
  local_50 = &PTR_LAB_013ab880;
  local_30 = 0;
  if (puVar13 != puVar13 + (ulong)uVar1 * 10) {
    puVar5 = puVar13;
    do {
      lVar7 = local_60;
      if ((puVar5[3] != local_60) && (lVar7 = local_38, puVar5[3] != local_38)) {
        if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1000,0xd4107c);
          (*pcVar3)();
        }
        local_20[0] = 2;
        local_20[1] = 0;
        local_20[2] = -8;
        uVar2 = (int)param_1[2] - 1;
        local_20[3] = 0;
        uVar6 = puVar5[3];
        uVar4 = ((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9) & uVar2;
        lVar7 = *param_1 + (ulong)uVar4 * 0x50;
        uVar8 = *(ulong *)(lVar7 + 0x18);
        if ((uVar6 != uVar8) && (uVar8 != 0xfffffffffffffff8)) {
          iVar10 = 1;
          lVar9 = 0;
          do {
            if ((lVar9 == 0) && (uVar8 == 0xfffffffffffffff0)) {
              lVar9 = lVar7;
            }
            uVar4 = uVar4 + iVar10;
            iVar10 = iVar10 + 1;
            uVar4 = uVar4 & uVar2;
            lVar7 = *param_1 + (ulong)uVar4 * 0x50;
            uVar8 = *(ulong *)(lVar7 + 0x18);
            if (uVar6 == uVar8) goto LAB_00d410bc;
          } while (uVar8 != 0xfffffffffffffff8);
          if (lVar9 != 0) {
            lVar7 = lVar9;
          }
        }
LAB_00d410bc:
        uVar8 = *(ulong *)(lVar7 + 0x18);
        if (uVar8 != uVar6) {
          if ((uVar8 != 0 && uVar8 != 0xfffffffffffffff8) && (uVar8 != 0xfffffffffffffff0)) {
            FUN_00f0f6e0(lVar7 + 8);
            uVar6 = puVar5[3];
          }
          *(ulong *)(lVar7 + 0x18) = uVar6;
          if ((uVar6 != 0 && uVar6 != 0xfffffffffffffff8) && (uVar6 != 0xfffffffffffffff0)) {
            FUN_00f0e9ec(lVar7 + 8,puVar5[1] & 0xfffffffffffffff8);
          }
        }
        *(undefined8 *)(lVar7 + 0x20) = puVar5[4];
        *(undefined4 *)(lVar7 + 0x30) = 0;
        *(long *)(lVar7 + 0x28) = lVar7 + 0x38;
        *(undefined4 *)(lVar7 + 0x34) = 1;
        if (*(int *)(puVar5 + 6) != 0) {
          FUN_00d3ff40((long *)(lVar7 + 0x28),puVar5 + 5);
        }
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        __ptr = (undefined8 *)puVar5[5];
        puVar11 = __ptr + (ulong)*(uint *)(puVar5 + 6) * 3;
        if (__ptr != __ptr + (ulong)*(uint *)(puVar5 + 6) * 3) {
          do {
            puVar12 = puVar11 + -3;
            lVar7 = puVar11[-1];
            if ((lVar7 != 0 && lVar7 != -8) && (lVar7 != -0x10)) {
              FUN_00f0f6e0(puVar12);
            }
            puVar11 = puVar12;
          } while (__ptr != puVar12);
          __ptr = (undefined8 *)puVar5[5];
        }
        if (__ptr != puVar5 + 7) {
          free(__ptr);
        }
        lVar7 = puVar5[3];
      }
      *puVar5 = &PTR_LAB_01395280;
      if ((lVar7 != 0 && lVar7 != -8) && (lVar7 != -0x10)) {
        FUN_00f0f6e0(puVar5 + 1);
      }
      puVar5 = puVar5 + 10;
    } while (puVar13 + (ulong)uVar1 * 10 != puVar5);
    local_50 = &PTR_LAB_01395280;
    if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
      FUN_00f0f6e0(&local_48);
    }
  }
  if ((local_60 != 0 && local_60 != -8) && (local_60 != -0x10)) {
    FUN_00f0f6e0(&local_70);
  }
  operator_delete(puVar13);
  return;
}

