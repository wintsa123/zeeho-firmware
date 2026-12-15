// 功能：功能未能确认；函数体调用了 FUN_00e5f52c。
// rea decompile_all
// name: FUN_00e61848
// address: 0xe61848
// body: available
// range: 0xe61848-0xe61967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe61964 to 0xe5f52c FUN_00e5f52c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00e61848(ulong param_1,int param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  
  uVar3 = param_1 & 0x7fffffffffffffff;
  if ((uVar3 == 0x7ff0000000000000) || (uVar3 == 0)) {
    return param_1;
  }
  if (uVar3 < 0x7ff0000000000001) {
    if (uVar3 < 0x10000000000000) {
      param_1 = FUN_00e5f52c(param_1,0x43f0000000000000,2,0);
      lVar2 = -0x80000000;
      if (-0x7fffffc0 < param_2) {
        lVar2 = (long)(param_2 + -0x40);
      }
    }
    else {
      lVar2 = (long)param_2;
    }
    lVar2 = (param_1 >> 0x34 & 0x7ff) + lVar2;
    if (lVar2 + 0x3cU < 0x83b) {
      if (lVar2 < 1) {
        uVar3 = FUN_00e5f52c(param_1 & 0x800fffffffffffff | 0x10000000000000,
                             0x3ff0000000000000 - ((ulong)(1 - (int)lVar2) << 0x34),param_3,0);
        return uVar3;
      }
      return param_1 & 0x800fffffffffffff | lVar2 << 0x34;
    }
    uVar1 = param_3 * 2 | (uint)(param_1 >> 0x3f);
    if (lVar2 < 0x7ff) {
      param_1 = *(ulong *)(&DAT_012b5c00 + (long)(int)uVar1 * 8);
    }
    else {
      param_1 = *(ulong *)(&DAT_012b54a0 + (long)(int)uVar1 * 8);
    }
  }
  else {
    param_1 = param_1 | 0x8000000000000;
  }
  return param_1;
}

