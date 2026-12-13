// 功能：功能未能确认；可见对 QMessageLogger::warning、invalidate 的调用。
// rea decompile_all
// name: QColor::fromHslF
// address: 0x2f6268
// body: available
// range: 0x2f6268-0x2f63c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QColor::fromHslF(double, double, double, double) */

void __thiscall
QColor::fromHslF(QColor *this,double param_1,double param_2,double param_3,double param_4)

{
  undefined2 uVar1;
  QColor *in_x8;
  undefined4 local_20;
  undefined2 uStack_1c;
  short sStack_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 uStack_14;
  undefined8 local_10;
  char *local_8;
  
  if ((((((param_1 < 0.0) || (1.0 < param_1)) && (param_1 != -1.0)) ||
       ((param_2 < 0.0 || (1.0 < param_2)))) ||
      ((param_3 < 0.0 || ((1.0 < param_3 || (param_4 < 0.0)))))) || (1.0 < param_4)) {
    local_20 = 2;
    uStack_1c = 0;
    sStack_1a = 0;
    local_18 = 0;
    local_16 = 0;
    uStack_14 = 0;
    local_8 = "default";
    local_10 = 0;
    QMessageLogger::warning((char *)&local_20,"QColor::fromHslF: HSL parameters out of range");
    invalidate(in_x8);
  }
  else {
    invalidate((QColor *)&local_20);
    local_20 = 4;
    uStack_1c = FUN_001fa1e0(param_4 * 65535.0);
    if (param_1 == -1.0) {
      sStack_1a = -1;
    }
    else {
      sStack_1a = FUN_001fa1e0(param_1 * 36000.0);
      if (sStack_1a == -0x7360) {
        sStack_1a = 0;
      }
    }
    local_18 = FUN_001fa1e0(param_2 * 65535.0);
    uVar1 = FUN_001fa1e0(param_3 * 65535.0);
    *(undefined4 *)in_x8 = 4;
    *(ulong *)(in_x8 + 4) = CONCAT26(uVar1,CONCAT24(local_18,CONCAT22(sStack_1a,uStack_1c)));
    *(undefined2 *)(in_x8 + 0xc) = 0;
  }
  return;
}

