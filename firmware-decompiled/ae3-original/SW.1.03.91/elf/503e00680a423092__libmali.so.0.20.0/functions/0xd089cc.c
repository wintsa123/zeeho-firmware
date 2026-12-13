// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00d089cc
// address: 0xd089cc
// body: available
// range: 0xd089cc-0xd08b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00d089cc(long param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_58 [16];
  code *local_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 auStack_20 [16];
  code *local_10;
  undefined8 local_8;
  
  local_48 = (code *)0x0;
  uVar2 = *(undefined8 *)(param_2 + 8);
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  if (*(code **)(param_2 + 0x28) != (code *)0x0) {
    (**(code **)(param_2 + 0x28))(auStack_58,param_2 + 0x18,2);
    local_48 = *(code **)(param_2 + 0x28);
    local_40 = *(undefined8 *)(param_2 + 0x30);
  }
  local_30 = *(undefined8 *)(param_3 + 8);
  local_28 = *(undefined8 *)(param_3 + 0x10);
  local_10 = (code *)0x0;
  if (*(code **)(param_3 + 0x28) != (code *)0x0) {
    (**(code **)(param_3 + 0x28))(auStack_20,param_3 + 0x18,2);
    local_10 = *(code **)(param_3 + 0x28);
    local_8 = *(undefined8 *)(param_3 + 0x30);
  }
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (local_48 != (code *)0x0) {
    (*local_48)(param_1 + 0x18,auStack_58,2);
    *(undefined8 *)(param_1 + 0x30) = local_40;
    *(code **)(param_1 + 0x28) = local_48;
  }
  *(undefined8 *)(param_1 + 0x40) = local_30;
  *(undefined8 *)(param_1 + 0x48) = local_28;
  *(undefined8 *)(param_1 + 0x60) = 0;
  if (local_10 != (code *)0x0) {
    (*local_10)(param_1 + 0x50,auStack_20,2);
    *(undefined8 *)(param_1 + 0x68) = local_8;
    *(code **)(param_1 + 0x60) = local_10;
    if (local_10 != (code *)0x0) {
      (*local_10)(auStack_20,auStack_20,3);
    }
  }
  if (local_48 != (code *)0x0) {
    (*local_48)(auStack_58,auStack_58,3);
  }
  return param_1;
}

