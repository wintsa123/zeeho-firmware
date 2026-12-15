// 功能：功能未能确认；可见对 QTextObject::objectIndex、QTextFormatCollection::objectFormatIndex 的调用。
// rea decompile_all
// name: QTextDocumentPrivate::changeObjectFormat
// address: 0x2ace2c
// body: available
// range: 0x2ace2c-0x2acf3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::changeObjectFormat(QTextObject*, int) */

void __thiscall
QTextDocumentPrivate::changeObjectFormat
          (QTextDocumentPrivate *this,QTextObject *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  QTextFrame *this_00;
  undefined2 local_20;
  undefined8 local_1e;
  undefined6 uStack_16;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined6 uStack_c;
  undefined4 local_6;
  undefined2 local_2;
  
  FUN_002ae75c();
  iVar1 = QTextObject::objectIndex(param_1);
  uVar2 = QTextFormatCollection::objectFormatIndex((QTextFormatCollection *)(this + 0xc0),iVar1);
  QTextFormatCollection::setObjectFormatIndex((QTextFormatCollection *)(this + 0xc0),iVar1,param_2);
  lVar5 = FUN_002aebe0(param_1);
  if (lVar5 != 0) {
    FUN_0029ef10(*(undefined8 *)(lVar5 + 8));
  }
  this_00 = (QTextFrame *)FUN_002aebd0(param_1);
  if (this_00 != (QTextFrame *)0x0) {
    iVar1 = QTextFrame::firstPosition(this_00);
    iVar3 = QTextFrame::lastPosition(this_00);
    iVar4 = QTextFrame::firstPosition(this_00);
    documentChange(this,iVar1,iVar3 - iVar4);
  }
  uStack_16 = 0;
  local_20 = 8;
  uStack_c = 0;
  local_1e._0_6_ = CONCAT42(uVar2,0x100);
  local_1e = (ulong)CONCAT51((int5)((uint6)(undefined6)local_1e >> 8),*(int *)(this + 0xa4) != 0);
  local_6 = 0;
  local_2 = 0;
  local_10 = (undefined2)*(undefined4 *)(*(long *)(param_1 + 8) + 0x78);
  uStack_e = (undefined2)((uint)*(undefined4 *)(*(long *)(param_1 + 8) + 0x78) >> 0x10);
  appendUndoItem(this,(QTextUndoCommand *)&local_20);
  endEditBlock(this);
  return;
}

