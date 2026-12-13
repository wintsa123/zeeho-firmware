// 功能：功能未能确认；可见对 wmove、winsdelln 的调用。
// rea decompile_all
// name: FUN_001060cc
// address: 0x1060cc
// body: available
// range: 0x1060cc-0x10620b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 17ba1924aa03269cbdaaae4001677b081be43bceda22b9f40ad60732513fafd6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001060cc(ushort *param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  
  lVar9 = *(long *)(param_1 + 0x24);
  if (*(long *)(param_1 + 4) == 0) {
    return 0xfffffff4;
  }
  iVar3 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(param_1 + 6);
  iVar5 = iVar4 + -1;
  *(int *)(param_1 + 6) = iVar5;
  if (iVar5 < 0) {
    *(int *)(param_1 + 6) = iVar4;
    if ((*param_1 >> 2 & 1) != 0) {
      return 0xfffffff4;
    }
    iVar5 = iVar3 + -1;
    iVar4 = iVar5 * *(int *)(lVar9 + 0x10);
    lVar1 = *(long *)(lVar9 + 0x68) + (long)iVar4;
    lVar2 = *(long *)(lVar9 + 0x68) + (long)(*(int *)(lVar9 + 0x10) + iVar4);
    FUN_00105ef4();
    uVar8 = (ulong)*(uint *)(lVar9 + 0x10);
    uVar6 = FUN_00105170(lVar1,uVar8);
    lVar7 = FUN_00105170(lVar2,uVar8 & 0xffffffff);
    if ((int)*(short *)(lVar9 + 4) - ((int)uVar6 - (int)lVar1) < (int)(lVar7 - lVar2)) {
      return 0xfffffff4;
    }
    wmove(*(undefined8 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 6))
    ;
    winsdelln(*(undefined8 *)(param_1 + 0x1c),0xffffffff);
    FUN_001051c0(param_1,uVar6);
    iVar4 = *(int *)(param_1 + 4);
    if ((iVar4 != iVar3) || (iVar4 < 1)) {
      wmove(*(undefined8 *)(param_1 + 0x1c),iVar4,*(undefined4 *)(param_1 + 6));
      waddnstr(*(undefined8 *)(param_1 + 0x1c),lVar2,lVar7 - lVar2 & 0xffffffff);
      return 0;
    }
    iVar3 = *(int *)(lVar9 + 0x10);
    *(int *)(param_1 + 4) = iVar5;
    *(int *)(param_1 + 6) = iVar3 + -1;
    iVar3 = iVar5;
  }
  wmove(*(undefined8 *)(param_1 + 0x1c),iVar3);
  wdelch(*(undefined8 *)(param_1 + 0x1c));
  return 0;
}

