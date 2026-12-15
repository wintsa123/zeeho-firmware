// 功能：功能未能确认；可见对 clearSelection、movePosition 的调用。
// rea decompile_all
// name: QTextCursor::select
// address: 0x2c1758
// body: available
// range: 0x2c1758-0x2c18c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextCursor::select(QTextCursor::SelectionType) */

void __thiscall QTextCursor::select(QTextCursor *this,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  QTextBlock aQStack_10 [16];
  
  if (*(long *)this == 0) {
    return;
  }
  FUN_002c22dc();
  if (*(long *)(*(long *)this + 8) != 0) {
    clearSelection(this);
    FUN_002c22dc(this);
    FUN_002c2198(aQStack_10,*(undefined8 *)this);
    switch(param_2) {
    case 0:
      movePosition(this,5,0,1);
      uVar3 = 0xe;
      break;
    case 1:
      movePosition(this,3,0,1);
      uVar3 = 0xd;
      break;
    case 2:
      iVar2 = QTextBlock::length(aQStack_10);
      if (iVar2 == 1) {
        return;
      }
      movePosition(this,4,0,1);
      cVar1 = movePosition(this,6,0,1);
      if (cVar1 != '\0') {
        movePosition(this,0xf,0,1);
        movePosition(this,0x10,1);
      }
      uVar3 = 0xf;
      break;
    case 3:
      movePosition(this,1,0);
      uVar3 = 0xb;
      break;
    default:
      goto switchD_002c17c4_default;
    }
    movePosition(this,uVar3,1);
  }
switchD_002c17c4_default:
  return;
}

