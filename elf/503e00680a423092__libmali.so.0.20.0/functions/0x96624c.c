// 功能：功能未能确认；函数体调用了 FUN_0102dd04。
// rea decompile_all
// name: FUN_0096624c
// address: 0x96624c
// body: available
// range: 0x96624c-0x96638f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096624c(long param_1,undefined1 param_2,undefined1 (*param_3) [16])

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined1 local_58 [2] [16];
  undefined1 local_30 [16];
  char local_20;
  char local_1f;
  undefined1 (*local_18) [16];
  undefined1 (*local_10) [16];
  char local_8;
  undefined1 local_7;
  
  puVar1 = *(undefined8 **)(param_1 + 0x50);
  pcVar2 = *(code **)*puVar1;
  if (param_3 == (undefined1 (*) [16])0x0) {
    local_30 = FUN_0102dd04(param_2);
    local_18 = &local_30;
    local_8 = 5;
    local_7 = 1;
    (*pcVar2)(puVar1,param_2);
    return;
  }
  if ((*param_3)[0] == '\0') {
    local_30._0_8_ = " ";
    local_20 = '\x03';
    local_1f = '\x01';
    local_58[0] = FUN_0102dd04(param_2);
  }
  else {
    local_30._8_8_ = " ";
    local_20 = '\x03';
    local_1f = '\x03';
    local_30._0_8_ = param_3;
    local_58[0] = FUN_0102dd04(param_2);
  }
  if (local_20 == '\0') {
    local_8 = '\0';
    local_7 = 1;
  }
  else if (local_20 == '\x01') {
    local_18 = local_58;
    local_8 = '\x05';
    local_7 = 1;
  }
  else {
    if (local_1f == '\x01') {
      local_18 = (undefined1 (*) [16])local_30._0_8_;
      local_8 = local_20;
    }
    else {
      local_8 = '\x02';
      local_18 = &local_30;
    }
    local_10 = local_58;
    local_7 = 5;
  }
  (*pcVar2)(puVar1,param_2,&local_18);
  return;
}

