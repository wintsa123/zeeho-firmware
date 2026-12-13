// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00bd33e4
// address: 0xbd33e4
// body: available
// range: 0xbd33e4-0xbd346b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00bd33e4(long *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  uVar2 = *(uint *)(param_1 + 2);
  lVar7 = *param_1;
  if (uVar2 != 0) {
    uVar5 = *param_2;
    uVar6 = (ulong)(uVar2 - 1 & ((uint)(uVar5 >> 4) & 0xfffffff ^ (uint)uVar5 >> 9));
    lVar3 = uVar6 * 0x10;
    if (uVar5 == *(ulong *)(lVar7 + lVar3)) {
LAB_00bd3418:
      auVar8._0_8_ = lVar7 + lVar3;
      auVar8._8_8_ = lVar7 + (ulong)uVar2 * 0x10;
      return auVar8;
    }
    if (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8) {
      iVar4 = 1;
      do {
        uVar1 = (int)uVar6 + iVar4;
        iVar4 = iVar4 + 1;
        uVar6 = (ulong)(uVar1 & uVar2 - 1);
        lVar3 = uVar6 * 0x10;
        if (uVar5 == *(ulong *)(lVar7 + lVar3)) goto LAB_00bd3418;
      } while (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8);
    }
  }
  lVar7 = lVar7 + (ulong)uVar2 * 0x10;
  auVar9._8_8_ = lVar7;
  auVar9._0_8_ = lVar7;
  return auVar9;
}

