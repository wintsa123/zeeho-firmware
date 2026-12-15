// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00e5db8c
// address: 0xe5db8c
// body: available
// range: 0xe5db8c-0xe5dc43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e5db8c(ulong param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  uVar3 = 0x7f800000;
  uVar2 = (uint)param_1;
  if ((uVar2 & 0x7fffffff) < 0x7f800001) {
    if (((((param_1 & 0x7f800000) != 0) || ((param_1 & 0x7fffff) == 0)) &&
        (uVar3 = 0x7f800000, (param_1 & 0x7fffffff) != 0)) && (uVar3 = 0x7fd80000, -1 < (int)uVar2))
    {
      if ((uVar2 & 0x7fffffff) == 0x7f800000) {
        uVar3 = param_1 & 0xffffffff;
      }
      else {
        lVar4 = ((param_1 >> 0x13 & 0xf) + 0x130) * 0x20;
        lVar1 = (param_1 & 0x7ffff) * 2;
        uVar3 = (ulong)((uint)((ulong)(lVar1 * *(long *)(&DAT_012b1530 + lVar4) * 2 +
                                       (*(long *)(&DAT_012b1528 + lVar4) * 0x10 +
                                       ((lVar1 >> 10) * *(long *)(&DAT_012b1520 + lVar4) >> 5)) *
                                       ((lVar1 >> 5) * (lVar1 >> 5) >> 0xc) +
                                      *(long *)(&LAB_012b1538 + lVar4) * 0x40000) >> 0x17) &
                        0x7fffff | 0x3f800000);
      }
    }
  }
  else {
    uVar3 = (ulong)(uVar2 | 0x400000);
  }
  return uVar3;
}

