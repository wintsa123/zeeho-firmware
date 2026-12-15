// 功能：功能未能确认；函数体调用了 FUN_0035f404。
// rea decompile_all
// name: qt_region_strictContains
// address: 0x35f9b0
// body: available
// range: 0x35f9b0-0x35fa2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* qt_region_strictContains(QRegion const&, QRect const&) */

uint qt_region_strictContains(QRegion *param_1,QRect *param_2)

{
  uint uVar1;
  int *piVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  lVar3 = *(long *)(*(long *)param_1 + 8);
  auVar4 = FUN_0035f404(lVar3);
  piVar2 = auVar4._8_8_;
  uVar1 = auVar4._0_4_ & 0xff;
  if ((auVar4._0_8_ & 0xff) == 0) {
    if (*piVar2 <= piVar2[2]) {
      if (piVar2[1] <= piVar2[3]) {
        if (((*(int *)(lVar3 + 0x20) <= *piVar2) && (piVar2[2] <= *(int *)(lVar3 + 0x28))) &&
           (*(int *)(lVar3 + 0x24) <= piVar2[1])) {
          uVar1 = (uint)(piVar2[3] <= *(int *)(lVar3 + 0x2c));
        }
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

