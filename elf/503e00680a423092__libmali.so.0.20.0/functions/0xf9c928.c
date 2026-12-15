// 功能：功能未能确认；通过 *plVar9 + 0x10 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00f9c928
// address: 0xf9c928
// body: available
// range: 0xf9c928-0xf9ca33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00f9c928(long param_1,ulong param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  
  lVar10 = 0;
  lVar7 = *(long *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x50) != 0) {
    uVar2 = *(int *)(param_1 + 0x50) - 1;
    uVar5 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar2);
    lVar3 = uVar5 * 0x10;
    if (param_2 == *(ulong *)(lVar7 + lVar3)) {
LAB_00f9c970:
      lVar10 = *(long *)(lVar7 + lVar3 + 8);
    }
    else if (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8) {
      iVar8 = 1;
      do {
        uVar1 = (int)uVar5 + iVar8;
        iVar8 = iVar8 + 1;
        uVar5 = (ulong)(uVar1 & uVar2);
        lVar3 = uVar5 * 0x10;
        if (param_2 == *(ulong *)(lVar7 + lVar3)) goto LAB_00f9c970;
      } while (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8);
      lVar10 = 0;
    }
  }
  lVar7 = FUN_00f83d8c(param_3,param_2);
  uVar2 = *(int *)(param_2 + 0x20) + 1;
  if (uVar2 < *(uint *)(param_3 + 0x10)) {
    plVar9 = *(long **)(*(long *)(param_3 + 8) + (ulong)uVar2 * 8);
    cVar4 = (**(code **)(*plVar9 + 0x10))(plVar9);
    if (cVar4 == '\0') {
      uVar6 = (ulong)*(uint *)(plVar9 + 3);
      uVar5 = 0;
      if (uVar6 != 0) {
        uVar5 = ((uVar6 - 1) + lVar7 + lVar10) / uVar6;
      }
      return uVar5 * uVar6 - (lVar7 + lVar10);
    }
  }
  return 0;
}

