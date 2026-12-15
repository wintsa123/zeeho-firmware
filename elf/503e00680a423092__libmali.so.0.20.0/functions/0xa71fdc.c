// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x688 处的操作。
// rea decompile_all
// name: FUN_00a71fdc
// address: 0xa71fdc
// body: available
// range: 0xa71fdc-0xa72097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a71fdc(long param_1,undefined8 param_2)

{
  char *pcVar1;
  char *local_28;
  int local_20;
  char *local_18;
  int local_10;
  undefined1 local_8;
  undefined1 local_7;
  
  *(undefined8 *)(param_1 + 0x688) = param_2;
  local_18 = "llvm.dbg.cu";
  *(undefined8 *)(param_1 + 0x690) = 0;
  *(undefined4 *)(param_1 + 0x6b0) = 0;
  *(undefined1 *)(param_1 + 0x6c2) = 0;
  *(undefined1 *)(param_1 + 0x6c1) = 0;
  *(undefined1 *)(param_1 + 0x6c4) = 0;
  *(undefined1 *)(param_1 + 0x6c3) = 0;
  *(undefined8 *)(param_1 + 0x6b8) = 0;
  local_7 = 1;
  local_8 = 3;
  pcVar1 = (char *)FUN_00efdacc(param_2,&local_18);
  local_10 = 0;
  local_18 = pcVar1;
  FUN_00efe4b8(&local_18);
  if (pcVar1 == (char *)0x0) {
    local_20 = 0;
  }
  else {
    local_20 = FUN_00ef12d0(pcVar1);
  }
  local_28 = pcVar1;
  FUN_00efe4b8(&local_28);
  *(bool *)(param_1 + 0x6c0) = local_10 != local_20;
  return 0;
}

