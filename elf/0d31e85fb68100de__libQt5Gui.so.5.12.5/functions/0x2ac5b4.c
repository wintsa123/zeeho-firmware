// 功能：调用 QTextDocument::cursorPositionChanged 处理状态变化。
// rea decompile_all
// name: QTextDocumentPrivate::finishEdit
// address: 0x2ac5b4
// body: available
// range: 0x2ac5b4-0x2ac7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::finishEdit() */

void __thiscall QTextDocumentPrivate::finishEdit(QTextDocumentPrivate *this)

{
  QTextCursor *pQVar1;
  int iVar2;
  char cVar3;
  undefined8 *puVar4;
  QTextCursor *pQVar5;
  undefined8 *puVar6;
  long lVar7;
  QTextCursorPrivate *pQVar8;
  QTextDocument *this_00;
  undefined8 *local_18;
  QTextCursor aQStack_10 [8];
  undefined8 local_8;
  
  if (*(int *)(this + 0xa4) != 0) {
    return;
  }
  this_00 = *(QTextDocument **)(this + 8);
  if (this[0xb8] != (QTextDocumentPrivate)0x0) {
    scan_frames((int)this,*(int *)(this + 0xac),*(int *)(this + 0xb0));
  }
  if ((*(long *)(this + 0xf0) != 0) && (-1 < *(int *)(this + 0xac))) {
    if (((byte)this[0x1a4] >> 1 & 1) == 0) {
      this[0x1a4] = (QTextDocumentPrivate)((byte)this[0x1a4] | 2);
      QTextDocument::contentsChange
                (this_00,*(int *)(this + 0xac),*(int *)(this + 0xb0),*(int *)(this + 0xb4));
      this[0x1a4] = (QTextDocumentPrivate)((byte)this[0x1a4] & 0xfd);
    }
    (**(code **)(**(long **)(this + 0xf0) + 0x90))
              (*(long **)(this + 0xf0),*(undefined4 *)(this + 0xac),*(undefined4 *)(this + 0xb0),
               *(undefined4 *)(this + 0xb4));
  }
  *(undefined4 *)(this + 0xac) = 0xffffffff;
  if (((byte)this[0x1a4] & 1) != 0) {
    this[0x1a4] = (QTextDocumentPrivate)((byte)this[0x1a4] & 0xfe);
    cVar3 = ensureMaximumBlockCount(this);
    if (cVar3 != '\0') {
      return;
    }
  }
  local_18 = &QListData::shared_null;
  puVar4 = (undefined8 *)FUN_001f3330(this + 0x110);
  lVar7 = *(long *)(this + 0x110);
  iVar2 = *(int *)(lVar7 + 0xc);
  for (; (undefined8 *)(lVar7 + 0x10 + (long)iVar2 * 8) != puVar4; puVar4 = puVar4 + 1) {
    pQVar8 = (QTextCursorPrivate *)*puVar4;
    if (((byte)pQVar8[0x28] >> 2 & 1) != 0) {
      pQVar8[0x28] = (QTextCursorPrivate)((byte)pQVar8[0x28] & 0xfb);
      QTextCursor::QTextCursor(aQStack_10,pQVar8);
      cVar3 = FUN_001f4c20(local_18);
      if (cVar3 == '\0') {
        QTextCursor::QTextCursor((QTextCursor *)&local_8,aQStack_10);
        puVar6 = (undefined8 *)QListData::append();
        *puVar6 = local_8;
      }
      else {
        pQVar5 = (QTextCursor *)FUN_002af128(&local_18,0x7fffffff,1);
        if (pQVar5 != (QTextCursor *)0x0) {
          QTextCursor::QTextCursor(pQVar5,aQStack_10);
        }
      }
      QTextCursor::~QTextCursor(aQStack_10);
    }
  }
  pQVar5 = (QTextCursor *)FUN_001f3330(&local_18);
  pQVar1 = (QTextCursor *)(local_18 + (long)*(int *)((long)local_18 + 0xc) + 2);
  for (; pQVar5 != pQVar1; pQVar5 = pQVar5 + 8) {
    QTextDocument::cursorPositionChanged(this_00,pQVar5);
  }
  contentsChanged(this);
  iVar2 = *(int *)(*(long *)(this + 0x100) + 0xc);
  if (*(int *)(this + 0x138) != iVar2) {
    *(int *)(this + 0x138) = iVar2;
    QTextDocument::blockCountChanged(this_00,iVar2);
  }
  if ((this[0x90] == (QTextDocumentPrivate)0x0) && (*(int *)(this + 0x80) != 0)) {
    compressPieceTable(this);
  }
  cVar3 = FUN_001f3758(local_18);
  if (cVar3 == '\0') {
    FUN_002aa63c(local_18);
  }
  return;
}

