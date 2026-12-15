// 功能：功能未能确认；可见对 split、objectForFormat 的调用。
// rea decompile_all
// name: QTextDocumentPrivate::insert_block
// address: 0x2ad060
// body: available
// range: 0x2ad060-0x2ad2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::insert_block(int, unsigned int, int, int, QTextUndoCommand::Operation, int)
    */

ulong __thiscall
QTextDocumentPrivate::insert_block
          (QTextDocumentPrivate *this,int param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_4,undefined4 param_6,int param_7)

{
  QTextDocumentPrivate *pQVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  code *pcVar10;
  int iVar11;
  QTextDocumentPrivate *local_10;
  uint local_8;
  
  pQVar1 = this + 0x100;
  split(this,param_1);
  uVar7 = FUN_002af6dc(this + 0xf8,param_1,1);
  uVar7 = uVar7 & 0xffffffff;
  puVar2 = *(uint **)(this + 0x100);
  lVar8 = *(long *)(this + 0xf8) + uVar7 * 0x20;
  *(undefined4 *)(lVar8 + 0x18) = param_2;
  *(undefined4 *)(lVar8 + 0x1c) = param_3;
  uVar4 = *puVar2;
  iVar11 = param_1;
  if (uVar4 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    for (uVar3 = puVar2[(ulong)uVar4 * 0x12 + 2]; uVar3 != 0;
        uVar3 = puVar2[(ulong)uVar3 * 0x12 + 2]) {
      iVar5 = iVar5 + puVar2[(ulong)uVar3 * 0x12 + 4] + puVar2[(ulong)uVar3 * 0x12 + 7];
    }
    iVar5 = puVar2[(ulong)uVar4 * 0x12 + 4] + puVar2[(ulong)uVar4 * 0x12 + 7] + iVar5;
    if (iVar5 != 0) {
      if (param_7 == 5) {
        iVar11 = param_1 + 1;
      }
    }
  }
  uVar4 = FUN_002a0490(pQVar1,iVar11,0);
  if (uVar4 != 0) {
    iVar5 = FUN_002a0710(pQVar1,uVar4,0);
  }
  if (iVar11 == iVar5) {
    iVar5 = 1;
  }
  else {
    uVar3 = puVar2[(ulong)uVar4 * 0x12 + 7];
    FUN_002aeb64(pQVar1,(ulong)uVar4,iVar11 - iVar5,0);
    iVar5 = (uVar3 - (iVar11 - iVar5)) + 1;
  }
  uVar4 = FUN_002aff30(pQVar1,iVar11,iVar5);
  if (uVar4 != 0) {
    lVar8 = *(long *)(this + 0x100) + (ulong)uVar4 * 0x48;
    *(undefined8 *)(lVar8 + 0x30) = 0;
    *(undefined8 *)(lVar8 + 0x38) = 0;
    *(undefined8 *)(lVar8 + 0x40) = 0xffffffff;
  }
  *(undefined4 *)(*(long *)(this + 0x100) + (ulong)uVar4 * 0x48 + 0x28) = param_4;
  objectForFormat((int)this);
  plVar9 = (long *)FUN_002aebe0();
  if (plVar9 != (long *)0x0) {
    local_10 = this;
    local_8 = uVar4;
    (**(code **)(*plVar9 + 0x60))(plVar9,(QTextFormat *)&local_10);
  }
  QTextFormatCollection::format((int)this + 0xc0);
  objectForFormat(this,(QTextFormat *)&local_10);
  lVar8 = FUN_002aebd0();
  QTextFormat::~QTextFormat((QTextFormat *)&local_10);
  if (lVar8 != 0) {
    plVar9 = *(long **)(lVar8 + 8);
    pcVar10 = *(code **)(*plVar9 + 0x10);
    uVar6 = FUN_00201720(this + 0x78,param_2);
    (*pcVar10)(plVar9,uVar6,uVar7);
    this[0xb8] = (QTextDocumentPrivate)0x1;
  }
  adjustDocumentChangesAndCursors(this,param_1,1,param_6);
  return uVar7;
}

