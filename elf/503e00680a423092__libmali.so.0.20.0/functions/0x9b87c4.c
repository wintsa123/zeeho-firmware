// 功能：功能未能确认。
// rea decompile_all
// name: FUN_009b87c4
// address: 0x9b87c4
// body: available
// range: 0x9b87c4-0x9b885f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_009b87c4(long *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  
  uVar2 = *(uint *)(param_1 + 2);
  lVar5 = *param_1;
  if (uVar2 != 0) {
    uVar6 = *param_2;
    uVar4 = (ulong)(uVar2 - 1 & ((uint)(uVar6 >> 4) & 0xfffffff ^ (uint)uVar6 >> 9));
    lVar3 = uVar4 * 0x10;
    if (uVar6 == *(ulong *)(lVar5 + lVar3)) {
LAB_009b87f8:
      if (lVar5 + lVar3 != lVar5 + (ulong)uVar2 * 0x10) {
        return param_1[3] + (ulong)*(uint *)(lVar5 + lVar3 + 8) * 0x218;
      }
    }
    else if (*(ulong *)(lVar5 + lVar3) != 0xfffffffffffffff8) {
      iVar7 = 1;
      do {
        uVar1 = (int)uVar4 + iVar7;
        iVar7 = iVar7 + 1;
        uVar4 = (ulong)(uVar1 & uVar2 - 1);
        lVar3 = uVar4 * 0x10;
        if (uVar6 == *(ulong *)(lVar5 + lVar3)) goto LAB_009b87f8;
      } while (*(ulong *)(lVar5 + lVar3) != 0xfffffffffffffff8);
    }
  }
  return param_1[4];
}

