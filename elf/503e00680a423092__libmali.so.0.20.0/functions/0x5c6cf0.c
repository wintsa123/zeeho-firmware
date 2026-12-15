// 功能：功能未能确认。
// rea decompile_all
// name: FUN_005c6cf0
// address: 0x5c6cf0
// body: available
// range: 0x5c6cf0-0x5c6d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_005c6cf0(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 param_5,undefined8 param_6,undefined4 param_7)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  code *pcVar4;
  undefined8 local_20;
  undefined8 local_18;
  undefined1 local_10;
  undefined8 local_8;
  
  plVar2 = *(long **)(param_1 + 0x18);
  pcVar4 = *(code **)(*plVar2 + 0x328);
  local_20 = param_3;
  local_18 = param_4;
  local_10 = param_5;
  local_8 = param_6;
  if (pcVar4 == FUN_005c5284) {
    uVar1 = (**(code **)(*plVar2 + 800))
                      (plVar2,*(undefined8 *)(param_1 + 8),&local_20,param_2,param_7,0);
    return (ulong)-(uVar1 & 0xff ^ 1);
  }
  uVar3 = (*pcVar4)(plVar2,*(undefined8 *)(param_1 + 8),&local_20,param_2,param_7);
  return uVar3;
}

