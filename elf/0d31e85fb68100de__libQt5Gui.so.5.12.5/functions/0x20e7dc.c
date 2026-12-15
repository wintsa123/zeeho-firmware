// 功能：功能未能确认；可见对 qHash、QHashData::freeNode 的调用。
// rea decompile_all
// name: FUN_0020e7dc
// address: 0x20e7dc
// body: available
// range: 0x20e7dc-0x20e903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0020e7dc(long *param_1,ActiveTouchPointsKey *param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  
  if (*(int *)(*param_1 + 0x14) == 0) {
    return 0;
  }
  FUN_0020e6cc();
  lVar5 = *param_1;
  iVar1 = *(int *)(lVar5 + 0x14);
  if (*(int *)(lVar5 + 0x20) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(uint *)(lVar5 + 0x24);
    uVar4 = qHash(param_2);
    uVar7 = uVar7 ^ uVar4;
  }
  plVar6 = (long *)FUN_0020e750(param_1,param_2,uVar7);
  if (*plVar6 != *param_1) {
    do {
      lVar5 = *(long *)*plVar6;
      if (*param_1 == lVar5) {
        cVar3 = '\0';
      }
      else {
        cVar3 = operator==((ActiveTouchPointsKey *)(lVar5 + 0x10),
                           (ActiveTouchPointsKey *)((long *)*plVar6 + 2));
      }
      FUN_0020e080(*plVar6 + 0x20);
      QHashData::freeNode((void *)*param_1);
      *plVar6 = lVar5;
      lVar5 = *param_1;
      iVar2 = *(int *)(lVar5 + 0x14) + -1;
      *(int *)(lVar5 + 0x14) = iVar2;
    } while (cVar3 != '\0');
    if ((iVar2 <= *(int *)(lVar5 + 0x20) >> 3) &&
       (*(short *)(lVar5 + 0x1c) < *(short *)(lVar5 + 0x1e))) {
      QHashData::rehash((int)lVar5);
    }
  }
  return iVar1 - *(int *)(*param_1 + 0x14);
}

