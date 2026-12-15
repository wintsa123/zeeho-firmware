// 功能：QTextDocumentPrivate：追加 UndoItem。
// rea decompile_all
// name: QTextDocumentPrivate::appendUndoItem
// address: 0x2ab6a4
// body: available
// range: 0x2ab6a4-0x2ab843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::appendUndoItem(QTextUndoCommand const&) */

void __thiscall
QTextDocumentPrivate::appendUndoItem(QTextDocumentPrivate *this,QTextUndoCommand *param_1)

{
  QTextDocumentPrivate *pQVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  QTextUndoCommand QVar5;
  char cVar6;
  short *psVar7;
  undefined8 uVar8;
  undefined2 local_20;
  undefined8 local_1e;
  long lStack_16;
  undefined8 local_e;
  undefined4 local_6;
  undefined2 local_2;
  
  if (this[0x90] == (QTextDocumentPrivate)0x0) {
    return;
  }
  if (*(int *)(this + 0x94) < *(int *)(*(long *)(this + 0x88) + 4)) {
    clearUndoRedoStacks(this,2,0);
  }
  pQVar1 = this + 0x88;
  if (((*(int *)(this + 0xa4) != 0) && (uVar2 = *(uint *)(this + 0xa8), -1 < (int)uVar2)) &&
     (*(uint *)(param_1 + 0xc) != uVar2)) {
    local_20 = 9;
    local_1e = 0x101;
    lStack_16 = (ulong)uVar2 << 0x10;
    local_e = 0;
    local_6 = 0;
    local_2 = 0;
    FUN_002af024(pQVar1,&local_20);
    *(int *)(this + 0x94) = *(int *)(this + 0x94) + 1;
    *(undefined4 *)(this + 0xa8) = 0xffffffff;
  }
  if ((*(int *)(*(long *)(this + 0x88) + 4) != 0) && (this[0xa0] != (QTextDocumentPrivate)0x0)) {
    iVar3 = *(int *)(this + 0x94);
    psVar7 = (short *)FUN_002aebf0(pQVar1,iVar3 + -1);
    bVar4 = *(byte *)(psVar7 + 1);
    QVar5 = param_1[2];
    if ((((bVar4 & 1) != 0) && ((((byte)QVar5 & 1) != 0 && ((bVar4 >> 1 & 1) == 0)))) ||
       ((((bVar4 | (byte)QVar5) & 1) == 0 ||
        ((((*(short *)param_1 == 0 && (*psVar7 == 0)) && ((bVar4 & 1) != 0)) &&
         (((byte)QVar5 & 1) == 0)))))) {
      uVar8 = FUN_002b05d0(pQVar1,iVar3 + -1);
      cVar6 = FUN_002aa6c8(uVar8,param_1);
      if (cVar6 != '\0') {
        return;
      }
    }
  }
  if (*(int *)(this + 0x94) < *(int *)(this + 0x9c)) {
    *(undefined4 *)(this + 0x9c) = 0xffffffff;
  }
  FUN_002af024(pQVar1,param_1);
  *(int *)(this + 0x94) = *(int *)(this + 0x94) + 1;
  emitUndoAvailable(this,true);
  emitRedoAvailable(this,false);
  if (((byte)param_1[2] & 1) == 0) {
    QTextDocument::undoCommandAdded(*(QTextDocument **)(this + 8));
  }
  return;
}

