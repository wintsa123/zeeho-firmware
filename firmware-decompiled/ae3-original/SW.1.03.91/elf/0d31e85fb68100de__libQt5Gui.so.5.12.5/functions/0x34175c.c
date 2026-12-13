// 功能：功能未能确认；可见对 QBezier::bounds 的调用。
// rea decompile_all
// name: FUN_0034175c
// address: 0x34175c
// body: available
// range: 0x34175c-0x341853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_0034175c(double param_1,double param_2,double param_3,double param_4,undefined8 param_5,
            int param_6)

{
  char cVar1;
  undefined1 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  dVar4 = param_2;
  dVar5 = param_3;
  dVar3 = (double)QBezier::bounds();
  if ((((param_1 < dVar3) || (dVar5 + dVar3 <= param_1)) || (param_4 + dVar4 < param_2)) ||
     (param_3 <= dVar4)) {
    uVar2 = 0;
  }
  else {
    if ((param_6 != 0x20) && ((0.01 <= dVar5 || (0.01 <= param_4)))) {
      FUN_002e66b8(param_5,auStack_80,auStack_40);
      cVar1 = FUN_0034175c(param_1,param_2,param_3,auStack_80,param_6 + 1);
      if ((cVar1 == '\0') &&
         (cVar1 = FUN_0034175c(param_1,param_2,param_3,auStack_40,param_6 + 1), cVar1 == '\0')) {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}

