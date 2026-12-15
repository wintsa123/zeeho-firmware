// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_0062c728
// address: 0x62c728
// body: available
// range: 0x62c728-0x62c7fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0062c728(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
            undefined8 param_5)

{
  undefined4 uVar1;
  undefined1 *local_180;
  undefined4 local_178;
  undefined4 local_174;
  undefined1 auStack_170 [48];
  undefined1 auStack_140 [48];
  undefined1 *local_110;
  undefined1 auStack_100 [64];
  undefined1 *local_c0;
  undefined1 auStack_b0 [48];
  undefined1 *local_80;
  undefined1 auStack_70 [32];
  undefined1 *local_50;
  undefined1 auStack_40 [52];
  undefined4 local_c;
  undefined4 local_8;
  
  local_180 = auStack_170;
  local_178 = 0;
  local_174 = 4;
  FUN_009b4c7c(auStack_140,param_2,param_4,param_3,&local_180);
  local_c = 0;
  local_8 = 0;
  uVar1 = FUN_009b5040(auStack_140,param_5,FUN_0063e8b0);
  if (local_50 != auStack_40) {
    free(local_50);
  }
  if (local_80 != auStack_70) {
    free(local_80);
  }
  if (local_c0 != auStack_b0) {
    free(local_c0);
  }
  if (local_110 != auStack_100) {
    free(local_110);
  }
  if (local_180 != auStack_170) {
    free(local_180);
  }
  return uVar1;
}

