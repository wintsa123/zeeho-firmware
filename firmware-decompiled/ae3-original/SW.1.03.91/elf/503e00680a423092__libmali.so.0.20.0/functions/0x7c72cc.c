// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_007c72cc
// address: 0x7c72cc
// body: available
// range: 0x7c72cc-0x7c7387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007c72cc(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  code *pcVar2;
  
  *(undefined8 **)(param_1 + 0x20) = param_2;
  *(undefined8 *)(param_1 + 0x28) = param_4;
  *(undefined8 *)(param_1 + 0x50) = param_3;
  if (*(code **)(*(long *)param_2[2] + 0x38) == (code *)&LAB_005c4100) {
    *(undefined8 *)(param_1 + 0x10) = 0;
    pcVar2 = *(code **)(*(long *)param_2[2] + 0x40);
  }
  else {
    uVar1 = (**(code **)(*(long *)param_2[2] + 0x38))();
    *(undefined8 *)(param_1 + 0x10) = uVar1;
    param_2 = *(undefined8 **)(param_1 + 0x20);
    pcVar2 = *(code **)(*(long *)param_2[2] + 0x40);
  }
  if (pcVar2 == (code *)&LAB_005c4108) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*pcVar2)();
    param_2 = *(undefined8 **)(param_1 + 0x20);
  }
  *(undefined8 *)(param_1 + 0x18) = param_5;
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = FUN_00ec4f80(*param_2);
  *(undefined8 *)(param_1 + 0x40) = param_6;
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  return;
}

