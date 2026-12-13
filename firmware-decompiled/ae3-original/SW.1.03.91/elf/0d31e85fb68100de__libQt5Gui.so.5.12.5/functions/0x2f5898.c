// 功能：功能未能确认；可见对 toCmyk、getCmyk 的调用。
// rea decompile_all
// name: QColor::getCmyk
// address: 0x2f5898
// body: available
// range: 0x2f5898-0x2f595b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QColor::getCmyk(int*, int*, int*, int*, int*) */

void __thiscall
QColor::getCmyk(QColor *this,int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  QColor aQStack_10 [16];
  
  if ((param_1 != (int *)0x0 && param_2 != (int *)0x0) &&
     (param_3 != (int *)0x0 && param_4 != (int *)0x0)) {
    if (*(int *)this != 0 && *(int *)this != 3) {
      toCmyk();
      getCmyk(aQStack_10,param_1,param_2,param_3,param_4,param_5);
      return;
    }
    *param_1 = (uint)(byte)this[7];
    *param_2 = (uint)(byte)this[9];
    *param_3 = (uint)(byte)this[0xb];
    *param_4 = (uint)(byte)this[0xd];
    if (param_5 != (int *)0x0) {
      *param_5 = (uint)(byte)this[5];
      return;
    }
  }
  return;
}

