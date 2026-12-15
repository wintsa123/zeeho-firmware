// 功能：功能未能确认；可见对 free、operator_delete 的调用。
// rea decompile_all
// name: FUN_00d59f68
// address: 0xd59f68
// body: available
// range: 0xd59f68-0xd5a103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d59f68(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined **local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  *param_1 = &PTR_FUN_013abbe0;
  if ((void *)param_1[0x20] != (void *)param_1[0x21]) {
    free((void *)param_1[0x21]);
  }
  if ((void *)param_1[0xc] != (void *)param_1[0xd]) {
    free((void *)param_1[0xd]);
  }
  operator_delete((void *)param_1[8]);
  if (*(uint *)(param_1 + 7) != 0) {
    puVar3 = (undefined8 *)param_1[5];
    puVar1 = puVar3 + (ulong)*(uint *)(param_1 + 7) * 5;
    local_48 = 2;
    local_40 = 0;
    local_38 = -8;
    local_30 = 0;
    local_20 = 2;
    local_18 = 0;
    local_10 = -0x10;
    local_28 = &PTR_LAB_013a5a90;
    local_8 = 0;
    if (puVar3 != puVar1) {
      do {
        lVar2 = puVar3[3];
        *puVar3 = &PTR_LAB_01395280;
        if ((lVar2 != 0 && lVar2 != -8) && (lVar2 != -0x10)) {
          FUN_00f0f6e0(puVar3 + 1);
        }
        puVar3 = puVar3 + 5;
      } while (puVar1 != puVar3);
      local_28 = &PTR_LAB_01395280;
      if ((local_10 != 0 && local_10 != -8) && (local_10 != -0x10)) {
        FUN_00f0f6e0(&local_20);
      }
    }
    if ((local_38 != 0 && local_38 != -8) && (local_38 != -0x10)) {
      FUN_00f0f6e0(&local_48);
    }
  }
  operator_delete((void *)param_1[5]);
  *param_1 = &DAT_013adb60;
  FUN_00f013f8(param_1);
  operator_delete(param_1);
  return;
}

