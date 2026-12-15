// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00ddba90
// address: 0xddba90
// body: available
// range: 0xddba90-0xddbe73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ddba90(long *param_1,int param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  undefined8 *puVar12;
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
  
  uVar5 = param_2 - 1U | param_2 - 1U >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar2 = *(uint *)(param_1 + 2);
  puVar12 = (undefined8 *)*param_1;
  uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
  if (uVar5 < 0x40) {
    uVar5 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar5;
  puVar6 = operator_new((ulong)uVar5 * 0x28);
  *param_1 = (long)puVar6;
  if (puVar12 == (undefined8 *)0x0) {
    FUN_00dda494(param_1);
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  puVar1 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 5;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  local_20[0] = 2;
  local_20[1] = 0;
  local_20[2] = -8;
  local_28 = &PTR_LAB_013acb40;
  local_20[3] = 0;
  if (puVar6 != puVar1) {
    do {
      if (puVar6 != (undefined8 *)0x0) {
        puVar6[2] = 0;
        puVar6[1] = local_20[0] & 6;
        puVar6[3] = local_20[2];
        if ((local_20[2] != 0 && local_20[2] != -8) && (local_20[2] != -0x10)) {
          FUN_00f0e9ec(puVar6 + 1,local_20[0] & 0xfffffffffffffff8);
        }
        *puVar6 = &PTR_LAB_013acb40;
        puVar6[4] = local_20[3];
      }
      puVar6 = puVar6 + 5;
    } while (puVar1 != puVar6);
    local_28 = &PTR_LAB_01395280;
    if ((local_20[2] != -8 && local_20[2] != -0x10) && (local_20[2] != 0)) {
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
  local_50 = &PTR_LAB_013acb40;
  local_30 = 0;
  if (puVar12 != puVar12 + (ulong)uVar2 * 5) {
    puVar6 = puVar12;
    do {
      lVar8 = local_60;
      if ((puVar6[3] != local_60) && (lVar8 = local_38, puVar6[3] != local_38)) {
        if ((int)param_1[2] == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0xddbc60);
          (*pcVar4)();
        }
        local_20[0] = 2;
        uVar3 = (int)param_1[2] - 1;
        local_20[1] = 0;
        local_20[2] = -8;
        local_20[3] = 0;
        uVar7 = puVar6[3];
        uVar5 = ((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar3;
        lVar8 = *param_1 + (ulong)uVar5 * 0x28;
        uVar9 = *(ulong *)(lVar8 + 0x18);
        if ((uVar7 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
          iVar11 = 1;
          lVar10 = 0;
          do {
            if ((lVar10 == 0) && (uVar9 == 0xfffffffffffffff0)) {
              lVar10 = lVar8;
            }
            uVar5 = uVar5 + iVar11;
            iVar11 = iVar11 + 1;
            uVar5 = uVar5 & uVar3;
            lVar8 = *param_1 + (ulong)uVar5 * 0x28;
            uVar9 = *(ulong *)(lVar8 + 0x18);
            if (uVar7 == uVar9) goto LAB_00ddbc98;
          } while (uVar9 != 0xfffffffffffffff8);
          if (lVar10 != 0) {
            lVar8 = lVar10;
          }
        }
LAB_00ddbc98:
        uVar9 = *(ulong *)(lVar8 + 0x18);
        if (uVar9 != uVar7) {
          if ((uVar9 != 0 && uVar9 != 0xfffffffffffffff8) && (uVar9 != 0xfffffffffffffff0)) {
            FUN_00f0f6e0(lVar8 + 8);
            uVar7 = puVar6[3];
          }
          *(ulong *)(lVar8 + 0x18) = uVar7;
          if ((uVar7 != 0 && uVar7 != 0xfffffffffffffff8) && (uVar7 != 0xfffffffffffffff0)) {
            FUN_00f0e9ec(lVar8 + 8,puVar6[1] & 0xfffffffffffffff8);
          }
        }
        *(undefined8 *)(lVar8 + 0x20) = puVar6[4];
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        lVar8 = puVar6[3];
      }
      *puVar6 = &PTR_LAB_01395280;
      if ((lVar8 != 0 && lVar8 != -8) && (lVar8 != -0x10)) {
        FUN_00f0f6e0(puVar6 + 1);
      }
      puVar6 = puVar6 + 5;
    } while (puVar12 + (ulong)uVar2 * 5 != puVar6);
    local_50 = &PTR_LAB_01395280;
    if ((local_38 != -8 && local_38 != 0) && (local_38 != -0x10)) {
      FUN_00f0f6e0(&local_48);
    }
  }
  if ((local_60 != 0 && local_60 != -8) && (local_60 != -0x10)) {
    FUN_00f0f6e0(&local_70);
  }
  operator_delete(puVar12);
  return;
}

