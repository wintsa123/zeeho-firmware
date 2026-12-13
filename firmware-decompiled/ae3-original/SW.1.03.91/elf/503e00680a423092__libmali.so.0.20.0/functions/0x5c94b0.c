// 功能：功能未能确认；可见对 operator_new、memset 的调用。
// rea decompile_all
// name: FUN_005c94b0
// address: 0x5c94b0
// body: available
// range: 0x5c94b0-0x5c9597 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_005c94b0(undefined8 *param_1)

{
  undefined8 *__s;
  
  __s = operator_new(0x310);
  memset(__s,0,0x310);
  *(uint *)((long)__s + 0x2d4) = *(uint *)((long)__s + 0x2d4) & 0x80000000;
  __s[0x56] = &DAT_0140e830;
  *(uint *)((long)__s + 0x2dc) = *(uint *)((long)__s + 0x2dc) & 0x80000000;
  *(uint *)(__s + 0x5b) = *(uint *)(__s + 0x5b) & 0x80000000;
  *(undefined1 *)((long)__s + 0x2f1) = 1;
  *(byte *)((long)__s + 0x2d7) = *(byte *)((long)__s + 0x2d7) & 0x7f;
  *(byte *)((long)__s + 0x2db) = *(byte *)((long)__s + 0x2db) & 0x7f;
  *(byte *)((long)__s + 0x2df) = *(byte *)((long)__s + 0x2df) & 0x7f;
  *(undefined1 *)((long)__s + 0x2f2) = 1;
  *(undefined4 *)(__s + 0x57) = 0;
  *(undefined4 *)((long)__s + 700) = 0;
  *(undefined4 *)(__s + 0x58) = 0;
  *(undefined4 *)((long)__s + 0x2c4) = 0;
  *(undefined4 *)(__s + 0x59) = 0;
  *(undefined4 *)((long)__s + 0x2cc) = 0;
  *(undefined4 *)(__s + 0x5a) = 0;
  __s[0x5c] = 0;
  __s[0x5d] = 0;
  *(undefined1 *)(__s + 0x5e) = 0;
  *(undefined4 *)((long)__s + 0x2f4) = 0;
  *(undefined4 *)(__s + 0x5f) = 0;
  *(undefined4 *)((long)__s + 0x2fc) = 0;
  __s[0x60] = 0;
  __s[0x61] = 0;
  *__s = &PTR_LAB_013a8f50;
  *param_1 = __s;
  return param_1;
}

