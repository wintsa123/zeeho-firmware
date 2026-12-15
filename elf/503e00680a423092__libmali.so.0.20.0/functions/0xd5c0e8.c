// 功能：功能未能确认；可见将 0 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00d5c0e8
// address: 0xd5c0e8
// body: available
// range: 0xd5c0e8-0xd5c433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d5c0e8(undefined8 *param_1,int param_2)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long local_58;
  undefined **local_50;
  long local_48 [4];
  undefined **local_28;
  ulong local_20 [4];
  
  uVar5 = param_2 - 1U | param_2 - 1U >> 1;
  uVar5 = uVar5 | uVar5 >> 2;
  uVar5 = uVar5 | uVar5 >> 4;
  uVar5 = uVar5 | uVar5 >> 8;
  uVar3 = *(uint *)(param_1 + 2);
  puVar10 = (undefined8 *)*param_1;
  uVar5 = (uVar5 | uVar5 >> 0x10) + 1;
  if (uVar5 < 0x40) {
    uVar5 = 0x40;
  }
  *(uint *)(param_1 + 2) = uVar5;
  puVar6 = operator_new((ulong)uVar5 * 0x28);
  *param_1 = puVar6;
  if (puVar10 == (undefined8 *)0x0) {
    FUN_00d5ba5c(param_1);
    return;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  puVar2 = puVar6 + (ulong)*(uint *)(param_1 + 2) * 5;
  *(undefined4 *)((long)param_1 + 0xc) = 0;
  local_20[0] = 2;
  local_20[1] = 0;
  local_20[2] = -8;
  local_28 = &PTR_LAB_013a5a90;
  local_20[3] = 0;
  if (puVar6 != puVar2) {
    do {
      if (puVar6 != (undefined8 *)0x0) {
        puVar6[2] = 0;
        puVar6[1] = local_20[0] & 6;
        puVar6[3] = local_20[2];
        if ((local_20[2] != 0 && local_20[2] != -8) && (local_20[2] != -0x10)) {
          FUN_00f0e9ec(puVar6 + 1,local_20[0] & 0xfffffffffffffff8);
        }
        *puVar6 = &PTR_LAB_013a5a90;
        puVar6[4] = local_20[3];
      }
      puVar6 = puVar6 + 5;
    } while (puVar2 != puVar6);
    local_28 = &PTR_LAB_01395280;
    if ((local_20[2] != -8 && local_20[2] != 0) && (local_20[2] != -0x10)) {
      FUN_00f0f6e0(local_20);
    }
  }
  local_48[0] = 2;
  local_48[1] = 0;
  local_48[2] = -8;
  local_50 = &PTR_LAB_013a5a90;
  local_48[3] = 0;
  local_20[0] = 2;
  local_20[1] = 0;
  local_20[2] = -0x10;
  local_28 = &PTR_LAB_013a5a90;
  local_20[3] = 0;
  if (puVar10 != puVar10 + (ulong)uVar3 * 5) {
    puVar6 = puVar10;
    do {
      uVar8 = local_48[2];
      if ((puVar6[3] != local_48[2]) && (uVar8 = local_20[2], puVar6[3] != local_20[2])) {
        FUN_00d5bb58(param_1,puVar6,&local_58);
        lVar4 = local_58;
        lVar7 = puVar6[3];
        lVar9 = *(long *)(local_58 + 0x18);
        if (lVar9 != lVar7) {
          lVar1 = local_58 + 8;
          if ((lVar9 != 0 && lVar9 != -8) && (lVar9 != -0x10)) {
            FUN_00f0f6e0(lVar1);
            lVar7 = puVar6[3];
          }
          *(long *)(lVar4 + 0x18) = lVar7;
          if ((lVar7 != 0 && lVar7 != -8) && (lVar7 != -0x10)) {
            FUN_00f0e9ec(lVar1,puVar6[1] & 0xfffffffffffffff8);
          }
        }
        *(undefined8 *)(lVar4 + 0x20) = puVar6[4];
        *(int *)(param_1 + 1) = *(int *)(param_1 + 1) + 1;
        uVar8 = puVar6[3];
      }
      *puVar6 = &PTR_LAB_01395280;
      if ((uVar8 != 0 && uVar8 != -8) && (uVar8 != -0x10)) {
        FUN_00f0f6e0(puVar6 + 1);
      }
      puVar6 = puVar6 + 5;
    } while (puVar10 + (ulong)uVar3 * 5 != puVar6);
    local_28 = &PTR_LAB_01395280;
    if ((local_20[2] != 0 && local_20[2] != -0x10) && (local_20[2] != -8)) {
      FUN_00f0f6e0(local_20);
    }
  }
  local_50 = &PTR_LAB_01395280;
  if ((local_48[2] != 0 && local_48[2] != -8) && (local_48[2] != -0x10)) {
    FUN_00f0f6e0(local_48);
  }
  operator_delete(puVar10);
  return;
}

