// 功能：功能未能确认；可见对 toCmyk、getCmykF 的调用。
// rea decompile_all
// name: QColor::getCmykF
// address: 0x2f595c
// body: available
// range: 0x2f595c-0x2f5a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QColor::getCmykF(double*, double*, double*, double*, double*) */

void __thiscall
QColor::getCmykF(QColor *this,double *param_1,double *param_2,double *param_3,double *param_4,
                double *param_5)

{
  ushort uVar1;
  ushort uVar2;
  QColor aQStack_10 [16];
  
  if ((param_1 != (double *)0x0 && param_2 != (double *)0x0) &&
     (param_3 != (double *)0x0 && param_4 != (double *)0x0)) {
    if (*(int *)this != 0 && *(int *)this != 3) {
      toCmyk();
      getCmykF(aQStack_10,param_1,param_2,param_3,param_4,param_5);
      return;
    }
    uVar1 = *(ushort *)(this + 8);
    *param_1 = (double)*(ushort *)(this + 6) / 65535.0;
    uVar2 = *(ushort *)(this + 10);
    *param_2 = (double)uVar1 / 65535.0;
    uVar1 = *(ushort *)(this + 0xc);
    *param_3 = (double)uVar2 / 65535.0;
    *param_4 = (double)uVar1 / 65535.0;
    if (param_5 != (double *)0x0) {
      *param_5 = (double)*(ushort *)(this + 4) / 65535.0;
      return;
    }
  }
  return;
}

