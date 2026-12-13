// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00dadff4
// address: 0xdadff4
// body: available
// range: 0xdadff4-0xdae087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00dadff4(long *param_1,ulong *param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  uVar1 = *(uint *)(param_1 + 2);
  lVar5 = *param_1;
  if (uVar1 != 0) {
    uVar3 = *param_2;
    uVar4 = uVar1 - 1 & ((uint)(uVar3 >> 4) & 0xfffffff ^ (uint)uVar3 >> 9);
    lVar6 = (ulong)uVar4 * 0x48;
    if (uVar3 == *(ulong *)(lVar5 + lVar6)) {
LAB_00dae02c:
      auVar7._0_8_ = lVar5 + lVar6;
      auVar7._8_8_ = lVar5 + (ulong)uVar1 * 0x48;
      return auVar7;
    }
    if (*(ulong *)(lVar5 + lVar6) != 0xfffffffffffffff8) {
      iVar2 = 1;
      do {
        uVar4 = uVar4 + iVar2;
        iVar2 = iVar2 + 1;
        uVar4 = uVar4 & uVar1 - 1;
        lVar6 = (ulong)uVar4 * 0x48;
        if (uVar3 == *(ulong *)(lVar5 + lVar6)) goto LAB_00dae02c;
      } while (*(ulong *)(lVar5 + lVar6) != 0xfffffffffffffff8);
    }
  }
  lVar5 = lVar5 + (ulong)uVar1 * 0x48;
  auVar8._8_8_ = lVar5;
  auVar8._0_8_ = lVar5;
  return auVar8;
}

