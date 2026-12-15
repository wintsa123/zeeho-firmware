// 功能：析构 QTextDocumentPrivate 对象。
// rea decompile_all
// name: QTextDocumentPrivate::~QTextDocumentPrivate
// address: 0x2ab940
// body: available
// range: 0x2ab940-0x2abacb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::~QTextDocumentPrivate() */

void __thiscall QTextDocumentPrivate::~QTextDocumentPrivate(QTextDocumentPrivate *this)

{
  QTextDocumentPrivate *pQVar1;
  int iVar2;
  char cVar3;
  long *plVar4;
  long lVar5;
  long *local_10;
  uint local_8;
  
  pQVar1 = this + 0x110;
  *(undefined ***)this = &PTR__QTextDocumentPrivate_00489258;
  plVar4 = (long *)FUN_001f3330(pQVar1);
  lVar5 = *(long *)(this + 0x110);
  iVar2 = *(int *)(lVar5 + 0xc);
  for (; (long *)(lVar5 + 0x10 + (long)iVar2 * 8) != plVar4; plVar4 = plVar4 + 1) {
    *(undefined8 *)(*plVar4 + 8) = 0;
  }
  FUN_002aeaf8(pQVar1);
  this[0x90] = (QTextDocumentPrivate)0x1;
  *(undefined4 *)(this + 0x94) = 0;
  clearUndoRedoStacks(this,2,0);
  QUrl::~QUrl((QUrl *)(this + 0x1d8));
  FUN_001f37ac(this + 0x1c0);
  FUN_001f37ac(this + 0x1b8);
  FUN_002ae77c(this + 0x168);
  QTextOption::~QTextOption((QTextOption *)(this + 0x140));
  FUN_001f37ac(this + 0x130);
  FUN_002a996c(this + 0x128);
  FUN_002a996c(this + 0x120);
  FUN_002aed08(this + 0x118);
  FUN_002ae8f0(pQVar1);
  if (*(long *)(this + 0x100) != 0) {
    FUN_002aeb30(&local_10,this + 0x100);
    while (local_8 != 0) {
      FUN_002ae70c(*local_10 + (ulong)local_8 * 0x48);
      FUN_002aedec(&local_10);
    }
    free(*(void **)(this + 0x100));
  }
  if (*(long *)(this + 0xf8) != 0) {
    FUN_002aec08(&local_10,this + 0xf8);
    while (local_8 != 0) {
      FUN_002aee1c(&local_10);
    }
    free(*(void **)(this + 0xf8));
  }
  QTextFormatCollection::~QTextFormatCollection((QTextFormatCollection *)(this + 0xc0));
  cVar3 = FUN_001f3758(*(undefined8 *)(this + 0x88));
  if (cVar3 == '\0') {
    QArrayData::deallocate(*(QArrayData **)(this + 0x88),0x20,8);
  }
  FUN_001f37ac(this + 0x78);
  QObjectPrivate::~QObjectPrivate((QObjectPrivate *)this);
  return;
}

