// 功能：功能未能确认；可见对 QTextCursorPrivate::movePosition、QTextBlock::isVisible 的调用。
// rea decompile_all
// name: QTextCursor::movePosition
// address: 0x2c14fc
// body: available
// range: 0x2c14fc-0x2c1757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursor::movePosition(QTextCursor::MoveOperation, QTextCursor::MoveMode, int) */

undefined8 __thiscall
QTextCursor::movePosition(QTextCursor *this,ulong param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 local_20;
  undefined4 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if ((*(long *)this == 0) || (FUN_002c22dc(), *(long *)(*(long *)this + 8) == 0)) {
LAB_002c1750:
    uVar4 = 0;
  }
  else {
    iVar2 = param_4;
    if (((uint)param_2 < 0xe) && (iVar2 = 1, (1L << (param_2 & 0x3f) & 0x280aU) == 0)) {
      iVar2 = param_4;
    }
    FUN_002c22dc(this);
    iVar3 = *(int *)(*(long *)this + 0x18);
    for (; 0 < iVar2; iVar2 = iVar2 + -1) {
      FUN_002c22dc(this);
      cVar1 = QTextCursorPrivate::movePosition
                        (*(QTextCursorPrivate **)this,param_2 & 0xffffffff,param_3);
      if (cVar1 == '\0') goto LAB_002c1750;
    }
    FUN_002c22dc(this);
    if ((*(byte *)(*(long *)this + 0x28) & 1) != 0) {
      FUN_002c22dc(this);
      FUN_002c2198((QTextBlock *)&local_10,*(undefined8 *)this);
      cVar1 = QTextBlock::isVisible((QTextBlock *)&local_10);
      if (cVar1 == '\0') {
        FUN_002c22dc(this);
        FUN_002c2198((QTextBlock *)&local_20,*(undefined8 *)this);
        FUN_002c22dc(this);
        if (iVar3 < *(int *)(*(long *)this + 0x18)) {
          while( true ) {
            QTextBlock::next();
            cVar1 = QTextBlock::isVisible((QTextBlock *)&local_10);
            if (cVar1 != '\0') break;
            QTextBlock::next();
            local_20 = local_10;
            local_18 = local_8;
          }
          FUN_002c22dc(this);
          uVar4 = *(undefined8 *)this;
          iVar2 = QTextBlock::position((QTextBlock *)&local_20);
          iVar3 = QTextBlock::length((QTextBlock *)&local_20);
          iVar2 = iVar2 + iVar3 + -1;
        }
        else {
          while( true ) {
            QTextBlock::previous();
            cVar1 = QTextBlock::isVisible((QTextBlock *)&local_10);
            if (cVar1 != '\0') break;
            QTextBlock::previous();
            local_20 = local_10;
            local_18 = local_8;
          }
          FUN_002c22dc(this);
          uVar4 = *(undefined8 *)this;
          iVar2 = QTextBlock::position((QTextBlock *)&local_20);
        }
        FUN_002c1f80(uVar4,iVar2);
        if (param_3 == 0) {
          FUN_002c22dc(this);
          lVar5 = *(long *)this;
          FUN_002c22dc(this);
          *(undefined4 *)(*(long *)this + 0x1c) = *(undefined4 *)(lVar5 + 0x18);
        }
        do {
          FUN_002c22dc(this);
          cVar1 = QTextCursorPrivate::movePosition
                            (*(QTextCursorPrivate **)this,param_2 & 0xffffffff,param_3);
          if (cVar1 == '\0') break;
          FUN_002c22dc(this);
          FUN_002c2198((QTextBlock *)&local_10,*(undefined8 *)this);
          cVar1 = QTextBlock::isVisible((QTextBlock *)&local_10);
        } while (cVar1 == '\0');
      }
    }
    uVar4 = 1;
  }
  return uVar4;
}

