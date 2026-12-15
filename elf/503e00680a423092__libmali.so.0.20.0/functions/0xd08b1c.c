// 功能：功能未能确认；函数体调用了 FUN_00d088f4、FUN_00d089cc。
// rea decompile_all
// name: FUN_00d08b1c
// address: 0xd08b1c
// body: available
// range: 0xd08b1c-0xd08c63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d08b1c(undefined8 param_1,undefined8 *param_2)

{
  undefined8 local_d0;
  undefined8 local_c8;
  undefined1 auStack_c0 [16];
  code *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 auStack_90 [16];
  code *local_80;
  undefined8 local_78;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [16];
  code *local_48;
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [16];
  code *local_10;
  
  local_b0 = (code *)0x0;
  local_d0 = param_2[6];
  local_c8 = param_2[7];
  if ((code *)param_2[10] != (code *)0x0) {
    (*(code *)param_2[10])(auStack_c0,param_2 + 8,2);
    local_a8 = param_2[0xb];
    local_b0 = (code *)param_2[10];
  }
  FUN_00d088f4(auStack_70,&local_d0);
  local_80 = (code *)0x0;
  local_a0 = *param_2;
  local_98 = param_2[1];
  if ((code *)param_2[4] != (code *)0x0) {
    (*(code *)param_2[4])(auStack_90,param_2 + 2,2);
    local_78 = param_2[5];
    local_80 = (code *)param_2[4];
  }
  FUN_00d088f4(auStack_38,&local_a0);
  FUN_00d089cc(param_1,auStack_70,auStack_38);
  if (local_10 != (code *)0x0) {
    (*local_10)(auStack_20,auStack_20,3);
  }
  if (local_80 != (code *)0x0) {
    (*local_80)(auStack_90,auStack_90,3);
  }
  if (local_48 != (code *)0x0) {
    (*local_48)(auStack_58,auStack_58,3);
  }
  if (local_b0 != (code *)0x0) {
    (*local_b0)(auStack_c0,auStack_c0,3);
  }
  return param_1;
}

