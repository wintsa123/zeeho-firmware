// 功能：功能未能确认；可见对 QTextCursorPrivate::adjustPosition 的调用。
// rea decompile_all
// name: QTextDocumentPrivate::adjustDocumentChangesAndCursors
// address: 0x2aa894
// body: available
// range: 0x2aa894-0x2aa9e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::adjustDocumentChangesAndCursors(int, int, QTextUndoCommand::Operation) */

void __thiscall
QTextDocumentPrivate::adjustDocumentChangesAndCursors
          (QTextDocumentPrivate *this,int param_1,int param_2,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  int iVar8;
  QTextCursorPrivate *pQVar9;
  
  if (*(int *)(this + 0xa4) == 0) {
    *(int *)(this + 0x98) = *(int *)(this + 0x98) + 1;
  }
  if (((byte)this[0x1a4] >> 2 & 1) == 0) {
    puVar6 = (undefined8 *)FUN_001f3330(this + 0x110);
    lVar7 = *(long *)(this + 0x110);
    iVar4 = *(int *)(lVar7 + 0xc);
    for (; puVar6 != (undefined8 *)(lVar7 + 0x10 + (long)iVar4 * 8); puVar6 = puVar6 + 1) {
      pQVar9 = (QTextCursorPrivate *)*puVar6;
      iVar5 = QTextCursorPrivate::adjustPosition(pQVar9,param_1,param_2,param_4);
      if (iVar5 == 0) {
        pQVar9[0x28] = (QTextCursorPrivate)((byte)pQVar9[0x28] | 4);
      }
    }
  }
  iVar4 = *(int *)(this + 0xac);
  if (iVar4 < 0) {
    *(int *)(this + 0xac) = param_1;
    if (param_2 < 1) {
      *(int *)(this + 0xb0) = -param_2;
      *(undefined4 *)(this + 0xb4) = 0;
    }
    else {
      *(undefined4 *)(this + 0xb0) = 0;
      *(int *)(this + 0xb4) = param_2;
    }
  }
  else {
    iVar5 = param_2;
    if (param_2 < 0) {
      iVar5 = 0;
    }
    iVar3 = 0;
    if (param_2 < 0) {
      iVar3 = -param_2;
    }
    iVar1 = param_1 + iVar3;
    iVar2 = iVar4 + *(int *)(this + 0xb4);
    if (iVar1 < iVar4) {
      iVar8 = (iVar4 - param_1) - iVar3;
    }
    else {
      iVar8 = param_1 - iVar2;
      if (iVar8 == 0 || param_1 < iVar2) {
        iVar8 = 0;
      }
    }
    if (iVar2 < iVar1) {
      iVar1 = iVar2;
    }
    iVar2 = iVar4;
    if (iVar4 < param_1) {
      iVar2 = param_1;
    }
    iVar1 = iVar1 - iVar2;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    if (param_1 < iVar4) {
      iVar4 = param_1;
    }
    *(int *)(this + 0xac) = iVar4;
    *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + (iVar3 - iVar1) + iVar8;
    *(int *)(this + 0xb4) = (iVar5 - iVar1) + iVar8 + *(int *)(this + 0xb4);
  }
  return;
}

