// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00fd9610
// address: 0xfd9610
// body: available
// range: 0xfd9610-0xfd9707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fd9610(long *param_1,ulong *param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (uVar3 < 0x41) {
    uVar5 = (ulong)(0x40 - uVar3);
    lVar8 = (*param_1 << (uVar5 & 0x3f)) >> (uVar5 & 0x3f);
    lVar6 = (long)(*param_2 << (uVar5 & 0x3f)) >> (uVar5 & 0x3f);
    uVar3 = (uint)(lVar6 < lVar8);
    if (lVar8 < lVar6) {
      uVar3 = 0xffffffff;
    }
    return uVar3;
  }
  uVar1 = (uint)param_2[1] - 1;
  bVar2 = (1L << (uVar3 - 1 & 0x3f) & *(ulong *)(*param_1 + (ulong)(uVar3 - 1 >> 6) * 8)) != 0;
  if ((uint)param_2[1] < 0x41) {
    uVar5 = *param_2;
  }
  else {
    uVar5 = *(ulong *)(*param_2 + (ulong)(uVar1 >> 6) * 8);
  }
  if (((uVar5 & 1L << (uVar1 & 0x3f)) != 0) != bVar2) {
    uVar3 = 0xffffffff;
    if (!bVar2) {
      uVar3 = 1;
    }
    return uVar3;
  }
  uVar5 = (ulong)uVar3 + 0x3f >> 6;
  do {
    uVar3 = (int)uVar5 - 1;
    uVar5 = (ulong)uVar3;
    uVar4 = *(ulong *)(*param_1 + uVar5 * 8);
    uVar7 = *(ulong *)(*param_2 + uVar5 * 8);
    if (uVar4 != uVar7) {
      uVar3 = 1;
      if (uVar4 <= uVar7) {
        uVar3 = 0xffffffff;
      }
      return uVar3;
    }
  } while (uVar3 != 0);
  return 0;
}

