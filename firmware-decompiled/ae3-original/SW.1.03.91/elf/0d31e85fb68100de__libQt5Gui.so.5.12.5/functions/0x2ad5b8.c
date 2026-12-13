// 功能：功能未能确认；可见对 QMapNodeBase::nextNode、clearUndoRedoStacks 的调用。
// rea decompile_all
// name: QTextDocumentPrivate::clear
// address: 0x2ad5b8
// body: available
// range: 0x2ad5b8-0x2ad8a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::clear() */

void __thiscall QTextDocumentPrivate::clear(QTextDocumentPrivate *this)

{
  QTextDocumentPrivate *pQVar1;
  QTextDocumentPrivate *pQVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  QTextDocument *this_00;
  long local_20;
  undefined8 *local_18;
  long *local_10;
  uint local_8;
  
  pQVar1 = this + 0x110;
  this_00 = *(QTextDocument **)(this + 8);
  plVar4 = (long *)FUN_001f3330(pQVar1);
  lVar6 = *(long *)(this + 0x110);
  iVar3 = *(int *)(lVar6 + 0xc);
  for (; (long *)(lVar6 + 0x10 + (long)iVar3 * 8) != plVar4; plVar4 = plVar4 + 1) {
    lVar7 = *plVar4;
    if (*(int *)(lVar7 + 0x18) != 0) {
      *(undefined4 *)(lVar7 + 0x18) = 0;
    }
    *(undefined8 *)(lVar7 + 0x1c) = 0;
    *(undefined4 *)(lVar7 + 0x24) = 0xffffffff;
  }
  FUN_002aea48(&local_20,pQVar1);
  pQVar2 = this + 0x118;
  FUN_002aeaf8(pQVar1);
  FUN_002b06e4(pQVar2);
  lVar6 = *(long *)(this + 0x118);
  if (*(long *)(lVar6 + 0x10) == 0) {
    plVar4 = (long *)(lVar6 + 8);
  }
  else {
    plVar4 = *(long **)(lVar6 + 0x20);
  }
  while( true ) {
    FUN_002b06e4(pQVar2);
    local_10 = *(long **)pQVar2;
    if (plVar4 == local_10 + 1) break;
    plVar5 = (long *)plVar4[4];
    if (plVar5 == *(long **)(this + 0xe8)) {
      plVar4 = (long *)QMapNodeBase::nextNode();
    }
    else {
      if (plVar5 != (long *)0x0) {
        (**(code **)(*plVar5 + 0x20))();
      }
      plVar4 = (long *)FUN_002b0770(pQVar2,plVar4);
    }
  }
  *(undefined8 **)(this + 0x118) = &QMapDataBase::shared_null;
  local_18 = &QMapDataBase::shared_null;
  FUN_002aed08(&local_10);
  FUN_002aed08(&local_18);
  plVar4 = *(long **)(this + 0x1b8);
  if (plVar4 != &QArrayData::shared_null) {
    *(undefined8 **)(this + 0x1b8) = &QArrayData::shared_null;
    local_10 = plVar4;
    FUN_001f37ac(&local_10);
  }
  clearUndoRedoStacks(this,3,0);
  local_10 = *(long **)(this + 0x78);
  pQVar1 = this + 0xf8;
  *(undefined8 **)(this + 0x78) = &QArrayData::shared_null;
  FUN_001f37ac(&local_10);
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  this[0xa0] = (QTextDocumentPrivate)0x0;
  QTextFormatCollection::clear((QTextFormatCollection *)(this + 0xc0));
  iVar3 = FUN_002aec3c(pQVar1,0);
  FUN_002aec08(&local_10,pQVar1);
  while (local_8 != 0) {
    FUN_002aee1c(&local_10);
  }
  FUN_002aed44(pQVar1);
  FUN_002aeb30(&local_10,this + 0x100);
  while (local_8 != 0) {
    FUN_002ae70c(*local_10 + (ulong)local_8 * 0x48);
    FUN_002aedec(&local_10);
  }
  FUN_002aed98(this + 0x100);
  local_10 = *(long **)(this + 0x128);
  *(undefined8 **)(this + 0x128) = &QMapDataBase::shared_null;
  local_18 = &QMapDataBase::shared_null;
  FUN_002a996c(&local_10);
  FUN_002a996c(&local_18);
  if (*(long **)(this + 0xe8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0xe8) + 0x20))();
  }
  *(undefined8 *)(this + 0xe8) = 0;
  init(this);
  if (*(long *)(this + 0x110) != local_20) {
    FUN_002aea48(&local_10,&local_20);
    plVar4 = *(long **)(this + 0x110);
    *(long **)(this + 0x110) = local_10;
    local_10 = plVar4;
    FUN_002ae8f0(&local_10);
  }
  this[0x1a4] = (QTextDocumentPrivate)((byte)this[0x1a4] | 2);
  QTextDocument::contentsChange(this_00,0,iVar3,0);
  this[0x1a4] = (QTextDocumentPrivate)((byte)this[0x1a4] & 0xfd);
  plVar4 = *(long **)(this + 0xf0);
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0x90))(plVar4,0,iVar3,0);
  }
  FUN_002ae8f0(&local_20);
  return;
}

