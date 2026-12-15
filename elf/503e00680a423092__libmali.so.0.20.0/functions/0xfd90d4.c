// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00fd90d4
// address: 0xfd90d4
// body: available
// range: 0xfd90d4-0xfd91b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd90d4(ulong *param_1,long *param_2)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  
  uVar1 = (uint)param_1[1];
  if (uVar1 < 0x41) {
    uVar7 = *param_1 - *param_2;
    uVar4 = 0xffffffffffffffff >> (-uVar1 & 0x3f);
  }
  else {
    lVar8 = *param_2;
    uVar4 = *param_1;
    lVar3 = 0;
    bVar2 = false;
    do {
      while( true ) {
        uVar7 = *(ulong *)(uVar4 + lVar3 * 8);
        uVar6 = (uint)((ulong)uVar1 + 0x3f >> 6);
        if (bVar2) break;
        uVar5 = uVar7 - *(long *)(lVar8 + lVar3 * 8);
        *(ulong *)(uVar4 + lVar3 * 8) = uVar5;
        bVar2 = uVar7 < uVar5;
        lVar3 = lVar3 + 1;
        if (uVar6 <= (uint)lVar3) goto LAB_00fd9174;
      }
      uVar5 = (uVar7 - 1) - *(long *)(lVar8 + lVar3 * 8);
      *(ulong *)(uVar4 + lVar3 * 8) = uVar5;
      lVar3 = lVar3 + 1;
      bVar2 = uVar7 <= uVar5;
    } while ((uint)lVar3 < uVar6);
LAB_00fd9174:
    uVar1 = (uint)param_1[1];
    uVar7 = *param_1;
    uVar4 = 0xffffffffffffffff >> (-uVar1 & 0x3f);
    if (0x40 < uVar1) {
      uVar1 = (int)((ulong)uVar1 + 0x3f >> 6) - 1;
      *(ulong *)(uVar7 + (ulong)uVar1 * 8) = *(ulong *)(uVar7 + (ulong)uVar1 * 8) & uVar4;
      return;
    }
  }
  *param_1 = uVar4 & uVar7;
  return;
}

