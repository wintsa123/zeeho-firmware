// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00e5d9ac
// address: 0xe5d9ac
// body: available
// range: 0xe5d9ac-0xe5da63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e5d9ac(uint param_1,uint param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  
  if ((param_2 & 0x7fffffff) < 0x7f800001) {
    uVar1 = (ulong)param_1;
    if ((int)param_1 < 0) {
      uVar1 = uVar1 - 0x100000000;
    }
    param_2 = 0x7f800000;
    lVar2 = (long)(uVar1 << 2) >> 0x1a;
    if ((lVar2 < 0x80) && (param_2 = 0, -0x7f < lVar2)) {
      lVar3 = (((uVar1 & 0x3fffffffffffffff) >> 0x12 & 0x3f) + 0x80) * 0x20;
      uVar1 = uVar1 << 2 & 0xffffc;
      return ((int)lVar2 + 0x7e) * 0x800000 +
             ((int)((long)(uVar1 * *(long *)(&DAT_012b1530 + lVar3) * 2 +
                           (*(long *)(&DAT_012b1528 + lVar3) * 0x10 +
                           (((long)uVar1 >> 10) * *(long *)(&DAT_012b1520 + lVar3) >> 5)) *
                           (((long)uVar1 >> 5) * ((long)uVar1 >> 5) >> 0xc) +
                          *(long *)(&LAB_012b1538 + lVar3) * 0x40000) >> 0x12) >> 5);
    }
  }
  else {
    param_2 = param_2 | 0x400000;
  }
  return param_2;
}

