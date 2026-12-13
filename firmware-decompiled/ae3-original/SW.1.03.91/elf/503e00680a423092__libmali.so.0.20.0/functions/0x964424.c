// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00964424
// address: 0x964424
// body: available
// range: 0x964424-0x96456b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00964424(long *param_1,ulong param_2,ulong *param_3)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  
  if (param_2 == 0) {
    uVar3 = *param_3;
    if (uVar3 == 0) {
      return false;
    }
    lVar8 = *(long *)(*(long *)(*param_1 + 8) + 0x88);
    iVar6 = *(int *)(lVar8 + 0x60);
    lVar8 = *(long *)(lVar8 + 0x50);
    if (iVar6 == 0) {
      return false;
    }
    uVar9 = 0;
    uVar7 = iVar6 - 1;
LAB_00964474:
    uVar4 = (ulong)(((uint)(uVar3 >> 4) & 0xfffffff ^ (uint)uVar3 >> 9) & uVar7);
    lVar1 = uVar4 * 0x10;
    if (uVar3 == *(ulong *)(lVar8 + lVar1)) {
LAB_00964494:
      uVar5 = *(uint *)(lVar8 + lVar1 + 8);
      goto LAB_00964498;
    }
    uVar5 = 0;
    if (*(ulong *)(lVar8 + lVar1) == 0xfffffffffffffff8) goto LAB_00964498;
    iVar6 = 1;
    do {
      uVar5 = (int)uVar4 + iVar6;
      iVar6 = iVar6 + 1;
      uVar4 = (ulong)(uVar5 & uVar7);
      lVar1 = uVar4 * 0x10;
      if (uVar3 == *(ulong *)(lVar8 + lVar1)) goto LAB_00964494;
    } while (*(ulong *)(lVar8 + lVar1) != 0xfffffffffffffff8);
  }
  else {
    lVar8 = *(long *)(*(long *)(*param_1 + 8) + 0x88);
    iVar6 = *(int *)(lVar8 + 0x60);
    lVar8 = *(long *)(lVar8 + 0x50);
    if (iVar6 == 0) {
      return false;
    }
    uVar7 = iVar6 - 1;
    uVar3 = (ulong)(((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9) & uVar7);
    lVar1 = uVar3 * 0x10;
    if (param_2 == *(ulong *)(lVar8 + lVar1)) {
LAB_00964468:
      uVar9 = *(uint *)(lVar8 + lVar1 + 8);
    }
    else {
      uVar9 = 0;
      if (*(ulong *)(lVar8 + lVar1) != 0xfffffffffffffff8) {
        iVar6 = 1;
        do {
          uVar9 = (int)uVar3 + iVar6;
          iVar6 = iVar6 + 1;
          uVar3 = (ulong)(uVar9 & uVar7);
          lVar1 = uVar3 * 0x10;
          if (param_2 == *(ulong *)(lVar8 + lVar1)) goto LAB_00964468;
        } while (*(ulong *)(lVar8 + lVar1) != 0xfffffffffffffff8);
        uVar9 = 0;
      }
    }
    uVar3 = *param_3;
    if (uVar3 != 0) goto LAB_00964474;
  }
  uVar5 = 0;
LAB_00964498:
  bVar2 = false;
  if ((uVar9 != 0) && (bVar2 = true, uVar5 != 0)) {
    bVar2 = uVar9 < uVar5;
  }
  return bVar2;
}

