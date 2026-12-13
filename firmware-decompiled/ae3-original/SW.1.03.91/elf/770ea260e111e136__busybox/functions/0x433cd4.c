// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00433cd4
// address: 0x433cd4
// body: available
// range: 0x433cd4-0x433da3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00433cd4(undefined8 param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  if (*(long *)(param_2 + 8) == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = FUN_00433c5c();
  }
  piVar1 = DAT_004be050;
  if (*DAT_004be050 < iVar2) {
    uVar4 = 1;
  }
  else {
    *(int *)(DAT_004be048 + 0x40) = *(int *)(DAT_004be048 + 0x40) + 1;
    puVar9 = *(undefined8 **)(piVar1 + 4);
    *piVar1 = *piVar1 - iVar2;
    puVar8 = puVar9;
    iVar7 = iVar2;
    while (iVar7 = iVar7 + -1, -1 < iVar7) {
      if ((char)piVar1[3] != '\0') {
        free((void *)*puVar8);
      }
      puVar8 = puVar8 + 1;
    }
    lVar6 = *(long *)(piVar1 + 4);
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    lVar3 = 0;
    do {
      lVar5 = *(long *)((long)puVar9 + lVar3 + (long)iVar2 * 8);
      *(long *)(lVar6 + lVar3) = lVar5;
      lVar3 = lVar3 + 8;
    } while (lVar5 != 0);
    piVar1[1] = 1;
    piVar1[2] = -1;
    FUN_00432ef4();
    uVar4 = 0;
  }
  return uVar4;
}

