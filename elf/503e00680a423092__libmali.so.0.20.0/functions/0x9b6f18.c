// 功能：功能未能确认；函数体调用了 FUN_00f0f6e0、FUN_0066f890。
// rea decompile_all
// name: FUN_009b6f18
// address: 0x9b6f18
// body: available
// range: 0x9b6f18-0x9b7037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b6f18(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  undefined **local_28;
  undefined8 local_20;
  undefined8 local_18;
  long local_10;
  undefined8 local_8;
  
  puVar4 = (undefined8 *)*param_1;
  local_48 = 2;
  puVar1 = puVar4 + (ulong)*(uint *)(param_1 + 2) * 8;
  local_40 = 0;
  local_38 = -8;
  local_30 = 0;
  local_20 = 2;
  local_18 = 0;
  local_10 = -0x10;
  local_28 = &PTR_LAB_013a5ac0;
  local_8 = 0;
  for (; puVar4 != puVar1; puVar4 = puVar4 + 8) {
    lVar2 = puVar4[3];
    if ((((local_38 != lVar2) && (lVar2 != local_10)) &&
        (lVar3 = puVar4[7], lVar3 != 0 && lVar3 != -8)) && (lVar3 != -0x10)) {
      FUN_00f0f6e0(puVar4 + 5);
      lVar2 = puVar4[3];
    }
    *puVar4 = &PTR_LAB_01395280;
    if ((lVar2 != 0 && lVar2 != -8) && (lVar2 != -0x10)) {
      FUN_00f0f6e0(puVar4 + 1);
    }
  }
  local_28 = &PTR_LAB_01395280;
  FUN_0066f890(&local_20);
  FUN_0066f890(&local_48);
  return;
}

