// 功能：功能未能确认；可见对 QString::append、insert_block 的调用。
// rea decompile_all
// name: QTextDocumentPrivate::insertBlock
// address: 0x2ad2a4
// body: available
// range: 0x2ad2a4-0x2ad4d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::insertBlock(QChar, int, int, int, QTextUndoCommand::Operation) */

undefined4 __thiscall
QTextDocumentPrivate::insertBlock
          (QTextDocumentPrivate *this,undefined4 param_2,int param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  QTextDocumentPrivate *pQVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  QTextFormat aQStack_40 [16];
  QTextFormat aQStack_30 [16];
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;
  undefined2 local_10;
  undefined2 uStack_e;
  undefined4 uStack_c;
  undefined2 uStack_8;
  short sStack_6;
  undefined2 uStack_4;
  undefined2 local_2;
  
  FUN_002ae75c();
  pQVar1 = this + 0x100;
  uVar2 = *(undefined4 *)(*(long *)(this + 0x78) + 4);
  QString::append(this + 0x78,param_2);
  uVar5 = FUN_002a0490(pQVar1,param_3,0);
  if (uVar5 == 0) {
    uVar10 = 0;
    bVar4 = true;
    bVar3 = true;
  }
  else {
    iVar6 = FUN_002a0710(pQVar1,uVar5,0);
    lVar9 = *(long *)(this + 0x100) + (ulong)uVar5 * 0x48;
    bVar3 = *(int *)(lVar9 + 0x1c) + -1 == param_3 - iVar6;
    bVar4 = iVar6 == param_3;
    uVar10 = (long)((ulong)*(uint *)(lVar9 + 0x44) << 0x21) >> 0x21;
  }
  uVar7 = insert_block(this,param_3,uVar2,param_5,param_4,param_6,5);
  uVar5 = FUN_002a0490(pQVar1,param_3,0);
  uStack_c = 0;
  uStack_4 = 0;
  lVar8 = *(long *)(this + 0x100) + (ulong)uVar5 * 0x48;
  local_20 = 4;
  local_1e = *(int *)(this + 0xa4) != 0;
  local_1d = (undefined1)param_6;
  lVar9 = (ulong)*(uint *)(lVar8 + 0x44) << 0x21;
  local_10 = (undefined2)param_4;
  uStack_e = (undefined2)((uint)param_4 >> 0x10);
  uStack_8 = (undefined2)(lVar9 >> 0x21);
  sStack_6 = (short)(lVar9 >> 0x31);
  local_2 = 0;
  local_1c = param_5;
  uStack_18 = uVar2;
  local_14 = param_3;
  appendUndoItem(this,(QTextUndoCommand *)&local_20);
  if (!bVar4 && bVar3) {
    iVar6 = (int)((uVar10 << 0x21) >> 0x20);
  }
  else {
    iVar6 = (int)(((ulong)*(uint *)(this + 0x98) << 0x21) >> 0x20);
  }
  *(uint *)(lVar8 + 0x44) = *(uint *)(lVar8 + 0x44) & 0x80000000 | iVar6 >> 1 & 0x7fffffffU;
  uVar5 = FUN_002a06b4(pQVar1,uVar5);
  if (uVar5 != 0) {
    lVar9 = *(long *)(this + 0x100) + (ulong)uVar5 * 0x48;
    if (!bVar4) {
      uVar10 = (ulong)*(uint *)(this + 0x98);
    }
    *(uint *)(lVar9 + 0x44) =
         *(uint *)(lVar9 + 0x44) & 0x80000000 | (uint)((long)(uVar10 << 0x21) >> 0x21) & 0x7fffffff;
  }
  QTextFormatCollection::format((int)this + 0xc0);
  QTextFormat::toCharFormat();
  QTextFormat::~QTextFormat(aQStack_30);
  iVar6 = QTextFormat::objectIndex(aQStack_40);
  QTextFormat::~QTextFormat(aQStack_40);
  if (iVar6 == -1) {
    this[0x1a4] = (QTextDocumentPrivate)((byte)this[0x1a4] | 1);
  }
  endEditBlock(this);
  return uVar7;
}

