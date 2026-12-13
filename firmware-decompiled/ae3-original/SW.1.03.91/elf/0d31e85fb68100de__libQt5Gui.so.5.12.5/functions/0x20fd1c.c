// 功能：QWindowPrivate：更新 SiblingPosition。
// rea decompile_all
// name: QWindowPrivate::updateSiblingPosition
// address: 0x20fd1c
// body: available
// range: 0x20fd1c-0x20fe7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20fe54 to 0x1e22c0 <EXTERNAL>::QListData::move (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QWindowPrivate::updateSiblingPosition(QWindowPrivate::SiblingPosition) */

void __thiscall QWindowPrivate::updateSiblingPosition(QWindowPrivate *this,int param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  void *__src;
  Data *pDVar6;
  void *__dest;
  int iVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  QWindow *this_00;
  
  this_00 = *(QWindow **)(this + 8);
  lVar3 = QWindow::parent(this_00);
  if (lVar3 != 0) {
    lVar3 = QWindow::parent(this_00);
    lVar10 = *(long *)(lVar3 + 8);
    lVar3 = lVar10 + 0x18;
    iVar2 = FUN_001fa21c(lVar3);
    iVar9 = iVar2 + -1;
    if (iVar9 == 0) {
      return;
    }
    if (iVar2 < 1) {
LAB_0020fe58:
      iVar7 = -1;
      iVar2 = -1;
      if (param_2 != 0) goto LAB_0020fdbc;
    }
    else {
      plVar8 = (long *)(*(long *)(lVar10 + 0x18) + (long)*(int *)(*(long *)(lVar10 + 0x18) + 8) * 8
                       + 8);
      plVar4 = (long *)FUN_001f3344(lVar3);
      do {
        plVar8 = plVar8 + 1;
        if (plVar4 == plVar8) goto LAB_0020fe58;
      } while (this_00 != (QWindow *)*plVar8);
      lVar5 = FUN_001f3330(lVar3);
      if (param_2 != 0) {
        iVar9 = 0;
      }
      iVar2 = (int)((ulong)((long)plVar8 - lVar5) >> 3);
    }
    iVar7 = iVar2;
    if (iVar9 != iVar7) {
LAB_0020fdbc:
      cVar1 = FUN_001f4c20(*(undefined8 *)(lVar10 + 0x18));
      if (cVar1 != '\0') {
        __src = (void *)FUN_001f3330(lVar3);
        pDVar6 = (Data *)QListData::detach((int)lVar3);
        __dest = (void *)FUN_001f3330(lVar3);
        lVar10 = FUN_001f3344(lVar3);
        if ((__src != __dest) && (0 < lVar10 - (long)__dest)) {
          memcpy(__dest,__src,lVar10 - (long)__dest);
        }
        cVar1 = FUN_001f3758(pDVar6);
        if (cVar1 == '\0') {
          QListData::dispose(pDVar6);
        }
      }
      QListData::move((int)lVar3,iVar7);
      return;
    }
  }
  return;
}

