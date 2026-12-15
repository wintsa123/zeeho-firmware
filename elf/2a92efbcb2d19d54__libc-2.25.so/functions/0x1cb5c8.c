// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_001cb5c8
// address: 0x1cb5c8
// body: available
// range: 0x1cb5c8-0x1cb727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cb5c8(ulong param_1,int param_2)

{
  int iVar1;
  short sVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  
  if ((param_1 < (ulong)DAT_00249ff0[4]) ||
     (plVar5 = DAT_00249ff0, plVar6 = DAT_00249ff0, (ulong)DAT_00249ff0[5] <= param_1)) {
    uVar8 = 0;
    uVar7 = (ulong)(DAT_00249fe0 - 1);
    do {
      while( true ) {
        uVar4 = uVar8 + uVar7 >> 1;
        plVar6 = (long *)(DAT_00249fe8 + uVar4 * 0x30);
        plVar5 = DAT_00249ff8;
        if ((ulong)plVar6[4] <= param_1) break;
        uVar7 = uVar4 - 1;
        if (uVar7 < uVar8) goto LAB_001cb648;
      }
      uVar8 = uVar4 + 1;
      if (param_1 < (ulong)plVar6[5]) {
        DAT_00249ff0 = plVar6;
        goto LAB_001cb650;
      }
    } while (uVar8 <= uVar7);
LAB_001cb648:
  }
LAB_001cb650:
  param_1 = param_1 - *plVar5;
  uVar8 = (ulong)*(uint *)(plVar5 + 2);
  if (param_2 == 0) {
    uVar8 = (param_1 >> 0x11) * uVar8 + ((param_1 >> 1 & 0xffff) * uVar8 >> 0x10);
    if ((ulong)plVar6[1] <= uVar8) {
      *(short *)DAT_00249ff8[3] = *(short *)DAT_00249ff8[3] + 1;
      return;
    }
    lVar3 = uVar8 * 2;
    sVar2 = *(short *)(plVar6[3] + lVar3);
    if (sVar2 != -1) {
      *(short *)(plVar6[3] + lVar3) = sVar2 + 1;
      return;
    }
  }
  else {
    uVar8 = (param_1 >> 0x12) * uVar8 + ((param_1 >> 2 & 0xffff) * uVar8 >> 0x10);
    if ((ulong)plVar6[1] <= uVar8) {
      *(int *)DAT_00249ff8[3] = *(int *)DAT_00249ff8[3] + 1;
      return;
    }
    iVar1 = *(int *)(plVar6[3] + uVar8 * 4);
    if (iVar1 != -1) {
      *(int *)(plVar6[3] + uVar8 * 4) = iVar1 + 1;
    }
  }
  return;
}

