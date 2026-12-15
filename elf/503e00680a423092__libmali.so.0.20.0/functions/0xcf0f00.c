// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00cf0f00
// address: 0xcf0f00
// body: available
// range: 0xcf0f00-0xcf0fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf0f00(ulong *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  
  uVar9 = *param_1;
  lVar6 = *(long *)(param_2 + 0x360);
  uVar4 = param_1[-1];
  iVar5 = *(int *)(param_2 + 0x370);
  while (iVar5 != 0) {
    uVar2 = iVar5 - 1;
    uVar7 = (ulong)(((uint)(uVar9 >> 4) & 0xfffffff ^ (uint)uVar9 >> 9) & uVar2);
    lVar3 = uVar7 * 0x10;
    if (uVar9 == *(ulong *)(lVar6 + lVar3)) {
LAB_00cf0f3c:
      uVar8 = *(uint *)(lVar6 + lVar3 + 8);
    }
    else {
      uVar8 = 0;
      if (*(ulong *)(lVar6 + lVar3) != 0xfffffffffffffff8) {
        iVar5 = 1;
        do {
          uVar8 = (int)uVar7 + iVar5;
          iVar5 = iVar5 + 1;
          uVar7 = (ulong)(uVar8 & uVar2);
          lVar3 = uVar7 * 0x10;
          if (uVar9 == *(ulong *)(lVar6 + lVar3)) goto LAB_00cf0f3c;
        } while (*(ulong *)(lVar6 + lVar3) != 0xfffffffffffffff8);
        uVar8 = 0;
      }
    }
    uVar7 = (ulong)(((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar2);
    lVar3 = uVar7 * 0x10;
    if (uVar4 != *(ulong *)(lVar6 + lVar3)) {
      if (*(ulong *)(lVar6 + lVar3) == 0xfffffffffffffff8) break;
      iVar5 = 1;
      while( true ) {
        uVar1 = (int)uVar7 + iVar5;
        iVar5 = iVar5 + 1;
        uVar7 = (ulong)(uVar1 & uVar2);
        lVar3 = uVar7 * 0x10;
        if (uVar4 == *(ulong *)(lVar6 + lVar3)) break;
        if (*(ulong *)(lVar6 + lVar3) == 0xfffffffffffffff8) goto LAB_00cf0f80;
      }
    }
    if (*(uint *)(lVar6 + lVar3 + 8) <= uVar8) break;
    *param_1 = uVar4;
    uVar4 = param_1[-2];
    lVar6 = *(long *)(param_2 + 0x360);
    param_1 = param_1 + -1;
    iVar5 = *(int *)(param_2 + 0x370);
  }
LAB_00cf0f80:
  *param_1 = uVar9;
  return;
}

