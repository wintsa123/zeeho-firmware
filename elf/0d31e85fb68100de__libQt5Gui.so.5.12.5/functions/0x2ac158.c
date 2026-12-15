// 功能：QTextDocumentPrivate：移除 string。
// rea decompile_all
// name: QTextDocumentPrivate::remove_string
// address: 0x2ac158
// body: available
// range: 0x2ac158-0x2ac283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::remove_string(int, unsigned int, QTextUndoCommand::Operation) */

undefined4 __thiscall
QTextDocumentPrivate::remove_string
          (QTextDocumentPrivate *this,ulong param_2_00,int param_2,undefined4 param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  code *pcVar6;
  
  uVar2 = FUN_002a0490(this + 0x100,param_2_00,0);
  uVar3 = FUN_00290820(this + 0xf8,param_2_00 & 0xffffffff,0);
  uVar3 = uVar3 & 0xffffffff;
  FUN_002aeb64(this + 0x100,uVar2 & 0xffffffff,
               *(int *)(*(long *)(this + 0x100) + (uVar2 & 0xffffffff) * 0x48 + 0x1c) - param_2,0);
  objectForFormat((int)this);
  lVar4 = FUN_002aebd0();
  if (lVar4 != 0) {
    plVar5 = *(long **)(lVar4 + 8);
    pcVar6 = *(code **)(*plVar5 + 0x18);
    uVar1 = FUN_00201720(this + 0x78,*(undefined4 *)(*(long *)(this + 0xf8) + uVar3 * 0x20 + 0x18));
    (*pcVar6)(plVar5,uVar1,uVar3);
    this[0xb8] = (QTextDocumentPrivate)0x1;
  }
  uVar1 = FUN_002af7e8(this + 0xf8,uVar3);
  if (this[0x90] == (QTextDocumentPrivate)0x0) {
    *(int *)(this + 0x80) = *(int *)(this + 0x80) + param_2;
  }
  adjustDocumentChangesAndCursors(this,param_2_00 & 0xffffffff,-param_2,param_4);
  return uVar1;
}

