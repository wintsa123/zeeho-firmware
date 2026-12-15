// 功能：功能未能确认；函数体调用了 FUN_00324860。
// rea decompile_all
// name: FUN_002f3b80
// address: 0x2f3b80
// body: available
// range: 0x2f3b80-0x2f3d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002f3bb0) */
/* WARNING: Removing unreachable block (ram,0x002f3bb8) */
/* WARNING: Removing unreachable block (ram,0x002f3bc0) */
/* WARNING: Removing unreachable block (ram,0x002f3bcc) */
/* WARNING: Removing unreachable block (ram,0x002f3bd0) */
/* WARNING: Removing unreachable block (ram,0x002f3bd8) */
/* WARNING: Removing unreachable block (ram,0x002f3be4) */
/* WARNING: Removing unreachable block (ram,0x002f3bfc) */
/* WARNING: Removing unreachable block (ram,0x002f3c04) */
/* WARNING: Removing unreachable block (ram,0x002f3c08) */
/* WARNING: Removing unreachable block (ram,0x002f3c10) */
/* WARNING: Removing unreachable block (ram,0x002f3c1c) */
/* WARNING: Removing unreachable block (ram,0x002f3ce0) */
/* WARNING: Removing unreachable block (ram,0x002f3c20) */
/* WARNING: Removing unreachable block (ram,0x002f3c4c) */
/* WARNING: Removing unreachable block (ram,0x002f3c54) */
/* WARNING: Removing unreachable block (ram,0x002f3c58) */
/* WARNING: Removing unreachable block (ram,0x002f3c60) */
/* WARNING: Removing unreachable block (ram,0x002f3c6c) */
/* WARNING: Removing unreachable block (ram,0x002f3c70) */
/* WARNING: Removing unreachable block (ram,0x002f3c80) */
/* WARNING: Removing unreachable block (ram,0x002f3c84) */
/* WARNING: Removing unreachable block (ram,0x002f3c8c) */
/* WARNING: Removing unreachable block (ram,0x002f3c98) */
/* WARNING: Removing unreachable block (ram,0x002f3cf4) */
/* WARNING: Removing unreachable block (ram,0x002f3c9c) */
/* WARNING: Removing unreachable block (ram,0x002f3ca0) */
/* WARNING: Removing unreachable block (ram,0x002f3ca4) */
/* WARNING: Removing unreachable block (ram,0x002f3cac) */
/* WARNING: Removing unreachable block (ram,0x002f3cb8) */
/* WARNING: Removing unreachable block (ram,0x002f3cbc) */

undefined8 FUN_002f3b80(undefined8 param_1,long param_2)

{
  FUN_00324860(*(undefined8 *)(param_2 + 0x278),1);
  return 0;
}

