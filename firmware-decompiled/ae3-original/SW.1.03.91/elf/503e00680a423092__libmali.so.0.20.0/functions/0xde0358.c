// 功能：功能未能确认；函数体调用了 FUN_00ed0888。
// rea decompile_all
// name: FUN_00de0358
// address: 0xde0358
// body: available
// range: 0xde0358-0xde03fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00de0358(long param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  long lVar5;
  
  if (param_1 == param_2) {
    return true;
  }
  bVar4 = false;
  if (((((*(short *)(param_1 + 0x18) == 10) && (param_1 != 0x20)) &&
       (*(short *)(param_2 + 0x18) == 10)) &&
      ((param_2 != 0x20 && (lVar5 = *(long *)(param_1 + -8), 0x17 < *(byte *)(lVar5 + 0x10))))) &&
     ((0x17 < *(byte *)(*(long *)(param_2 + -8) + 0x10) &&
      ((cVar2 = FUN_00ed0888(lVar5), bVar4 = false, cVar2 != '\0' &&
       (uVar3 = (uint)*(byte *)(lVar5 + 0x10), bVar1 = uVar3 - 0x24 < 0x12,
       bVar4 = bVar1 || uVar3 == 0x39, bVar1 || uVar3 == 0x39)))))) {
    return true;
  }
  return bVar4;
}

