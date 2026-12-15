// 功能：功能未能确认；函数体调用了 FUN_00324860。
// rea decompile_all
// name: FUN_002f3de0
// address: 0x2f3de0
// body: available
// range: 0x2f3de0-0x2f3f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002f3e10) */
/* WARNING: Removing unreachable block (ram,0x002f3e18) */
/* WARNING: Removing unreachable block (ram,0x002f3e20) */
/* WARNING: Removing unreachable block (ram,0x002f3e2c) */
/* WARNING: Removing unreachable block (ram,0x002f3e30) */
/* WARNING: Removing unreachable block (ram,0x002f3e38) */
/* WARNING: Removing unreachable block (ram,0x002f3e44) */
/* WARNING: Removing unreachable block (ram,0x002f3e5c) */
/* WARNING: Removing unreachable block (ram,0x002f3e64) */
/* WARNING: Removing unreachable block (ram,0x002f3e68) */
/* WARNING: Removing unreachable block (ram,0x002f3e70) */
/* WARNING: Removing unreachable block (ram,0x002f3e7c) */
/* WARNING: Removing unreachable block (ram,0x002f3f40) */
/* WARNING: Removing unreachable block (ram,0x002f3e80) */
/* WARNING: Removing unreachable block (ram,0x002f3eac) */
/* WARNING: Removing unreachable block (ram,0x002f3eb4) */
/* WARNING: Removing unreachable block (ram,0x002f3eb8) */
/* WARNING: Removing unreachable block (ram,0x002f3ec0) */
/* WARNING: Removing unreachable block (ram,0x002f3ecc) */
/* WARNING: Removing unreachable block (ram,0x002f3ed0) */
/* WARNING: Removing unreachable block (ram,0x002f3ee0) */
/* WARNING: Removing unreachable block (ram,0x002f3ee4) */
/* WARNING: Removing unreachable block (ram,0x002f3eec) */
/* WARNING: Removing unreachable block (ram,0x002f3ef8) */
/* WARNING: Removing unreachable block (ram,0x002f3f54) */
/* WARNING: Removing unreachable block (ram,0x002f3efc) */
/* WARNING: Removing unreachable block (ram,0x002f3f00) */
/* WARNING: Removing unreachable block (ram,0x002f3f04) */
/* WARNING: Removing unreachable block (ram,0x002f3f0c) */
/* WARNING: Removing unreachable block (ram,0x002f3f18) */
/* WARNING: Removing unreachable block (ram,0x002f3f1c) */

undefined8 FUN_002f3de0(undefined8 param_1,long param_2)

{
  FUN_00324860(*(undefined8 *)(param_2 + 0x278),1);
  return 0;
}

