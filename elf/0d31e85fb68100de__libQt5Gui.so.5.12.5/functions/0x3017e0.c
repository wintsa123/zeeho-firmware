// 功能：功能未能确认；可见对 QTransform::map 的调用。
// rea decompile_all
// name: FUN_003017e0
// address: 0x3017e0
// body: available
// range: 0x3017e0-0x301873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003017e0(undefined1 param_1 [16],undefined8 param_2,long *param_3,QPointF *param_4,
                 int param_5)

{
  QPointF *pQVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  pQVar1 = param_4 + (long)param_5 * 0x10;
  for (; param_4 < pQVar1; param_4 = param_4 + 0x10) {
    QTransform::map((QTransform *)(*param_3 + 0xd0),param_4);
    uVar4 = param_2;
    uVar2 = FUN_001fa1e0();
    uVar3 = FUN_001fa1e0(param_2);
    FUN_0030222c(param_3,uVar2,uVar3,0xff);
    param_2 = uVar4;
  }
  (*(code *)param_3[0x10f])((int)param_3[0x10e],(long)param_3 + 0x76,*param_3 + 0x1d0);
  *(undefined4 *)(param_3 + 0x10e) = 0;
  return;
}

