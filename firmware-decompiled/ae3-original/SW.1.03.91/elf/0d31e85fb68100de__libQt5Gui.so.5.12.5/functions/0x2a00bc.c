// 功能：功能未能确认；可见对 position、length 的调用。
// rea decompile_all
// name: QTextFragment::glyphRuns
// address: 0x2a00bc
// body: available
// range: 0x2a00bc-0x2a0207 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextFragment::glyphRuns(int, int) const */

void QTextFragment::glyphRuns(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  QTextFragment *this;
  int in_w2;
  undefined8 *in_x8;
  long lVar5;
  QTextLayout *this_00;
  undefined1 auVar6 [16];
  undefined8 *local_20;
  undefined1 auStack_18 [8];
  undefined1 local_10 [16];
  
  this = (QTextFragment *)(ulong)(uint)param_1;
  lVar5 = *(long *)this;
  if ((lVar5 != 0) && (*(int *)(this + 8) != 0)) {
    uVar1 = position(this);
    uVar2 = FUN_002a0490(lVar5 + 0x100,uVar1,0);
    this_00 = *(QTextLayout **)(*(long *)(*(long *)this + 0x100) + (ulong)uVar2 * 0x48 + 0x30);
    iVar3 = FUN_002a0710(*(long *)this + 0x100,uVar2,0);
    if (param_2 < 0) {
      iVar4 = position(this);
      param_2 = iVar4 - iVar3;
    }
    if (in_w2 < 0) {
      in_w2 = length(this);
    }
    if (in_w2 != 0) {
      iVar3 = 0;
      local_20 = &QListData::shared_null;
      while( true ) {
        iVar4 = QTextLayout::lineCount(this_00);
        if (iVar4 <= iVar3) break;
        auVar6 = QTextLayout::lineAt(this_00,iVar3);
        local_10 = auVar6;
        QTextLine::glyphRuns((int)local_10,param_2);
        iVar3 = iVar3 + 1;
        FUN_002a0d4c(&local_20,auStack_18);
        FUN_00298170(auStack_18);
      }
      *in_x8 = local_20;
      local_20 = &QListData::shared_null;
      FUN_00298170(&local_20);
      return;
    }
  }
  *in_x8 = &QListData::shared_null;
  return;
}

