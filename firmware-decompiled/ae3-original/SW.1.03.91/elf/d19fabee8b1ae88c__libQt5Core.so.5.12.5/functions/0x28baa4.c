// 功能：功能未能确认；可见对 QString::indexOf、QMapNodeBase::previousNode 的调用。
// rea decompile_all
// name: FUN_0028baa4
// address: 0x28baa4
// body: available
// range: 0x28baa4-0x28bc0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28bc04 to 0x290d1c FUN_00290d1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028baa4(long param_1,long param_2,QString *param_3)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  QMapNodeBase *pQVar5;
  QMapNodeBase *pQVar6;
  QMapNodeBase *this;
  
  if (*(int *)(*(long *)(param_2 + 0x18) + 4) == 0) {
    return;
  }
  lVar1 = param_2 + 0x18;
  iVar3 = QString::indexOf(param_3,0x2f,0,1);
  if (iVar3 == -1) {
    lVar4 = FUN_00290ce4(lVar1);
    FUN_00290b3c(lVar1);
    if (lVar4 == *(long *)(param_2 + 0x18) + 8) {
      return;
    }
    if (*(int *)(*(long *)(lVar4 + 0x18) + 4) != 0) {
      return;
    }
    goto LAB_0028bbc0;
  }
  FUN_00290b3c();
  pQVar5 = *(QMapNodeBase **)(*(long *)(param_2 + 0x18) + 0x10);
  if (pQVar5 == (QMapNodeBase *)0x0) {
LAB_0028bb04:
    this = (QMapNodeBase *)(*(long *)(param_2 + 0x18) + 8);
  }
  else {
    this = (QMapNodeBase *)0x0;
    do {
      cVar2 = operator<(param_3,(QString *)(pQVar5 + 0x18));
      if (cVar2 == '\0') {
        pQVar6 = *(QMapNodeBase **)(pQVar5 + 0x10);
      }
      else {
        pQVar6 = *(QMapNodeBase **)(pQVar5 + 8);
        this = pQVar5;
      }
      pQVar5 = pQVar6;
    } while (pQVar6 != (QMapNodeBase *)0x0);
    if (this == (QMapNodeBase *)0x0) goto LAB_0028bb04;
  }
  pQVar5 = (QMapNodeBase *)FUN_00290ce4(lVar1);
  if (this != pQVar5) {
    lVar4 = QMapNodeBase::previousNode(this);
    if ((*(int *)(*(long *)(lVar4 + 0x18) + 4) != 0) &&
       (cVar2 = QString::startsWith(param_3,lVar4 + 0x18,1), cVar2 != '\0')) {
LAB_0028bbc0:
      cVar2 = FUN_00289f28(lVar4 + 0x18,lVar4 + 0x20,param_2 + 0x20,*(undefined8 *)(param_1 + 0x88))
      ;
      if ((cVar2 == '\0') && (*(int *)(param_1 + 0xa4) == 0)) {
        *(undefined4 *)(param_1 + 0xa4) = 2;
      }
      FUN_00290d1c(lVar1,lVar4);
      return;
    }
  }
  return;
}

