// 功能：功能未能确认；可见对 split、unite 的调用。
// rea decompile_all
// name: QTextDocumentPrivate::insert_string
// address: 0x2ac03c
// body: available
// range: 0x2ac03c-0x2ac157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2ac154 to 0x1e8210 QTextDocumentPrivate::adjustDocumentChangesAndCursors (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextDocumentPrivate::insert_string(int, unsigned int, unsigned int, int,
   QTextUndoCommand::Operation) */

void __thiscall
QTextDocumentPrivate::insert_string
          (QTextDocumentPrivate *this,int param_1,undefined4 param_2,int param_3,undefined4 param_4,
          undefined4 param_6)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  code *pcVar6;
  
  split(this,param_1);
  uVar3 = FUN_002af6dc(this + 0xf8,param_1,param_3);
  uVar3 = uVar3 & 0xffffffff;
  lVar4 = *(long *)(this + 0xf8) + uVar3 * 0x20;
  *(undefined4 *)(lVar4 + 0x18) = param_2;
  *(undefined4 *)(lVar4 + 0x1c) = param_4;
  uVar1 = FUN_002a09a4(this + 0xf8,uVar3);
  if (uVar1 != 0) {
    unite(this,uVar1);
  }
  uVar1 = FUN_002a0490(this + 0x100,param_1,0);
  FUN_002aeb64(this + 0x100,uVar1,
               param_3 + *(int *)(*(long *)(this + 0x100) + (ulong)uVar1 * 0x48 + 0x1c),0);
  objectForFormat((int)this);
  lVar4 = FUN_002aebd0();
  if (lVar4 != 0) {
    plVar5 = *(long **)(lVar4 + 8);
    pcVar6 = *(code **)(*plVar5 + 0x10);
    uVar2 = FUN_00201720(this + 0x78,param_2);
    (*pcVar6)(plVar5,uVar2,uVar3);
    this[0xb8] = (QTextDocumentPrivate)0x1;
  }
  adjustDocumentChangesAndCursors(this,param_1,param_3,param_6);
  return;
}

