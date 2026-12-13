// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00b9bd48
// address: 0xb9bd48
// body: available
// range: 0xb9bd48-0xb9bde7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00b9bd48(long param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  uVar2 = *(uint *)(param_1 + 0x38);
  lVar8 = *(long *)(param_1 + 0x28);
  if (uVar2 == 0) {
LAB_00b9bddc:
    return ZEXT816(0);
  }
  uVar7 = (ulong)(uVar2 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
  lVar5 = uVar7 * 0x20;
  if (param_2 == *(ulong *)(lVar8 + lVar5)) {
LAB_00b9bd7c:
    lVar5 = lVar8 + lVar5;
    if (lVar5 == lVar8 + (ulong)uVar2 * 0x20) goto LAB_00b9bddc;
    lVar4 = *(long *)(lVar5 + 8);
    lVar6 = *(long *)(lVar5 + 0x10) - lVar4 >> 2;
  }
  else {
    lVar6 = 0;
    lVar4 = 0;
    if (*(ulong *)(lVar8 + lVar5) != 0xfffffffffffffff8) {
      iVar3 = 1;
      do {
        uVar1 = (int)uVar7 + iVar3;
        iVar3 = iVar3 + 1;
        uVar7 = (ulong)(uVar1 & uVar2 - 1);
        lVar5 = uVar7 * 0x20;
        if (param_2 == *(ulong *)(lVar8 + lVar5)) goto LAB_00b9bd7c;
      } while (*(ulong *)(lVar8 + lVar5) != 0xfffffffffffffff8);
      goto LAB_00b9bddc;
    }
  }
  auVar9._8_8_ = lVar6;
  auVar9._0_8_ = lVar4;
  return auVar9;
}

