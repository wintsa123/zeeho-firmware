// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 param_1 偏移 0x1e0 处的操作。
// rea decompile_all
// name: FUN_00a64b18
// address: 0xa64b18
// body: available
// range: 0xa64b18-0xa64b9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a64b18(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x1e0);
  if (lVar2 == -1) {
    lVar2 = 0;
  }
  else if (lVar2 == 0) {
    lVar2 = FUN_00a6d8f0(*(undefined8 *)(param_1 + 0x1d8));
    *(long *)(param_1 + 0x1e0) = lVar2;
    if (lVar2 == 0) {
      lVar1 = FUN_00a6db18(*(undefined8 *)(param_1 + 0x1d8));
      if (lVar1 != 0) {
        lVar1 = FUN_00a298d8(lVar1,**(undefined8 **)(*(long *)(param_1 + 0x1d8) + 0x20),param_1);
        *(long *)(param_1 + 0x1e0) = lVar1;
        if (lVar1 != 0) {
          return lVar1;
        }
      }
      *(undefined8 *)(param_1 + 0x1e0) = 0xffffffffffffffff;
    }
  }
  return lVar2;
}

