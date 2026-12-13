// 功能：功能未能确认。
// rea decompile_all
// name: FUN_007817b8
// address: 0x7817b8
// body: available
// range: 0x7817b8-0x781847 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_007817b8(long *param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  uVar1 = *(uint *)(param_1 + 2);
  lVar4 = *param_1;
  if (uVar1 != 0) {
    uVar3 = ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar1 - 1;
    lVar5 = (ulong)uVar3 * 0x38;
    if (*(ulong *)(lVar4 + lVar5) == param_2) {
LAB_007817ec:
      auVar6._0_8_ = lVar4 + lVar5;
      auVar6._8_8_ = lVar4 + (ulong)uVar1 * 0x38;
      return auVar6;
    }
    if (*(ulong *)(lVar4 + lVar5) != 0xfffffffffffffff8) {
      iVar2 = 1;
      do {
        uVar3 = uVar3 + iVar2;
        iVar2 = iVar2 + 1;
        uVar3 = uVar3 & uVar1 - 1;
        lVar5 = (ulong)uVar3 * 0x38;
        if (*(ulong *)(lVar4 + lVar5) == param_2) goto LAB_007817ec;
      } while (*(ulong *)(lVar4 + lVar5) != 0xfffffffffffffff8);
    }
  }
  lVar4 = lVar4 + (ulong)uVar1 * 0x38;
  auVar7._8_8_ = lVar4;
  auVar7._0_8_ = lVar4;
  return auVar7;
}

