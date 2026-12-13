// 功能：QColor：设置 Hsl。
// rea decompile_all
// name: QColor::setHsl
// address: 0x2f65d8
// body: available
// range: 0x2f65d8-0x2f664b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2f65f4 to 0x1efefc FUN_001efefc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QColor::setHsl(int, int, int, int) */

void __thiscall QColor::setHsl(QColor *this,int param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  
  if ((0xff < (uint)param_2 || param_1 < -1) || (0xff < (uint)param_3 || 0xff < (uint)param_4)) {
    FUN_001efefc();
    return;
  }
  *(undefined4 *)this = 4;
  *(short *)(this + 4) = (short)param_4 * 0x101;
  if (param_1 == -1) {
    sVar1 = -1;
  }
  else {
    sVar1 = (short)(param_1 % 0x168) * 100;
  }
  *(short *)(this + 6) = sVar1;
  *(short *)(this + 8) = (short)param_2 * 0x101;
  *(short *)(this + 10) = (short)param_3 * 0x101;
  *(undefined2 *)(this + 0xc) = 0;
  return;
}

