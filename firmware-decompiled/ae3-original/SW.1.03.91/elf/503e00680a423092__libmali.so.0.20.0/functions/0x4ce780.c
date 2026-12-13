// 功能：功能未能确认。
// rea decompile_all
// name: FUN_004ce780
// address: 0x4ce780
// body: available
// range: 0x4ce780-0x4ce91b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004ce780(char *param_1)

{
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_10 = 0xffffffffffffffff;
  uStack_8 = 0xffffffffffffffff;
  if (-1 < *param_1) {
    *(undefined1 *)((long)&local_10 + (long)(int)*param_1) = 0;
  }
  if (-1 < param_1[1]) {
    *(undefined1 *)((long)&local_10 + (long)(int)param_1[1]) = 1;
  }
  if (-1 < param_1[2]) {
    *(undefined1 *)((long)&local_10 + (long)(int)param_1[2]) = 2;
  }
  if (-1 < param_1[3]) {
    *(undefined1 *)((long)&local_10 + (long)(int)param_1[3]) = 3;
  }
  if (-1 < param_1[4]) {
    *(undefined1 *)((long)&local_10 + (long)(int)param_1[4]) = 4;
  }
  if (-1 < param_1[5]) {
    *(undefined1 *)((long)&local_10 + (long)(int)param_1[5]) = 5;
  }
  if (-1 < param_1[6]) {
    *(undefined1 *)((long)&local_10 + (long)(int)param_1[6]) = 6;
  }
  if (-1 < param_1[7]) {
    *(undefined1 *)((long)&local_10 + (long)(int)param_1[7]) = 7;
  }
  if (-1 < param_1[8]) {
    *(undefined1 *)((long)&local_10 + (long)(int)param_1[8]) = 8;
  }
  if (-1 < param_1[9]) {
    *(undefined1 *)((long)&local_10 + (long)(int)param_1[9]) = 9;
  }
  if (-1 < param_1[10]) {
    *(undefined1 *)((long)&local_10 + (long)(int)param_1[10]) = 10;
  }
  if (-1 < param_1[0xb]) {
    *(undefined1 *)((long)&local_10 + (long)(int)param_1[0xb]) = 0xb;
  }
  if (-1 < param_1[0xc]) {
    *(undefined1 *)((long)&local_10 + (long)(int)param_1[0xc]) = 0xc;
  }
  if (-1 < param_1[0xd]) {
    *(undefined1 *)((long)&local_10 + (long)(int)param_1[0xd]) = 0xd;
  }
  if (-1 < param_1[0xe]) {
    *(undefined1 *)((long)&local_10 + (long)(int)param_1[0xe]) = 0xe;
  }
  if (-1 < param_1[0xf]) {
    *(undefined1 *)((long)&local_10 + (long)(int)param_1[0xf]) = 0xf;
  }
  *(undefined8 *)param_1 = local_10;
  *(undefined8 *)(param_1 + 8) = uStack_8;
  return;
}

