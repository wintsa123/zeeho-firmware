// 功能：QTextDocumentPrivate：移除 block。
// rea decompile_all
// name: QTextDocumentPrivate::remove_block
// address: 0x2ac284
// body: available
// range: 0x2ac284-0x2ac46b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::remove_block(int, int*, int, QTextUndoCommand::Operation) */

undefined4 __thiscall
QTextDocumentPrivate::remove_block
          (QTextDocumentPrivate *this,ulong param_2_00,undefined4 *param_2,int param_3,
          undefined4 param_5)

{
  QTextDocumentPrivate *pQVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  code *pcVar8;
  long lVar9;
  long lVar10;
  QTextDocumentPrivate *local_10;
  int local_8;
  
  pQVar1 = this + 0x100;
  uVar4 = FUN_002a0490(pQVar1,param_2_00,0);
  uVar4 = uVar4 & 0xffffffff;
  uVar5 = FUN_00290820(this + 0xf8,param_2_00 & 0xffffffff,0);
  uVar5 = uVar5 & 0xffffffff;
  lVar9 = *(long *)(this + 0x100);
  iVar2 = *(int *)(lVar9 + uVar4 * 0x48 + 0x1c);
  if ((iVar2 == 1) && (param_3 == 6)) {
    uVar7 = uVar4;
  }
  else {
    uVar7 = FUN_002a06b4(pQVar1,uVar4);
    lVar10 = (uVar7 & 0xffffffff) * 0x48;
    uVar7 = uVar7 & 0xffffffff;
    FUN_002aeb64(pQVar1,uVar4,iVar2 + -1 + *(int *)(lVar9 + lVar10 + 0x1c),0);
    *(undefined4 *)(*(long *)(this + 0x100) + uVar4 * 0x48 + 0x40) =
         *(undefined4 *)(*(long *)(this + 0x100) + lVar10 + 0x40);
  }
  *param_2 = *(undefined4 *)(*(long *)(this + 0x100) + uVar7 * 0x48 + 0x28);
  objectForFormat((int)this);
  plVar6 = (long *)FUN_002aebe0();
  if (plVar6 != (long *)0x0) {
    local_10 = this;
    local_8 = (int)uVar7;
    (**(code **)(*plVar6 + 0x68))(plVar6,&local_10);
  }
  objectForFormat((int)this);
  lVar9 = FUN_002aebd0();
  if (lVar9 != 0) {
    plVar6 = *(long **)(lVar9 + 8);
    pcVar8 = *(code **)(*plVar6 + 0x18);
    uVar3 = FUN_00201720(this + 0x78,*(undefined4 *)(*(long *)(this + 0xf8) + uVar5 * 0x20 + 0x18));
    (*pcVar8)(plVar6,uVar3,uVar5);
    this[0xb8] = (QTextDocumentPrivate)0x1;
  }
  if ((int)uVar7 != 0) {
    FUN_002ae70c(*(long *)(this + 0x100) + uVar7 * 0x48);
  }
  FUN_002b006c(pQVar1,uVar7);
  uVar3 = FUN_002af7e8(this + 0xf8,uVar5);
  adjustDocumentChangesAndCursors(this,param_2_00 & 0xffffffff,0xffffffff,param_5);
  return uVar3;
}

