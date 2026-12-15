// 功能：功能未能确认；函数体调用了 FUN_00e784cc、FUN_00e78ab4。
// rea decompile_all
// name: FUN_00ed15b0
// address: 0xed15b0
// body: available
// range: 0xed15b0-0xed166b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00ed15b0(long *param_1)

{
  char cVar1;
  long lVar2;
  undefined8 local_8;
  
  cVar1 = FUN_00e784cc(param_1 + 7,0,0x20);
  if (cVar1 == '\0') {
    lVar2 = param_1[-3];
    if ((lVar2 != 0) && (*(char *)(lVar2 + 0x10) == '\0')) {
      local_8 = *(undefined8 *)(lVar2 + 0x70);
      cVar1 = FUN_00e784cc(&local_8,0,0x20);
      if (cVar1 != '\0') {
        return 1;
      }
    }
    lVar2 = FUN_00e78ab4(param_1 + 7,0);
    if (lVar2 == 0) {
      return 0;
    }
    lVar2 = *param_1;
    if (*(char *)(lVar2 + 8) == '\x10') {
      lVar2 = **(long **)(lVar2 + 0x10);
    }
    cVar1 = FUN_00ec7e44(*(undefined8 *)(param_1[5] + 0x38),*(uint *)(lVar2 + 8) >> 8);
    if (cVar1 != '\0') {
      return 0;
    }
  }
  return 1;
}

