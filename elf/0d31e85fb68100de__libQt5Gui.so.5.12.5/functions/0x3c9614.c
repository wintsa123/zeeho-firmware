// 功能：功能未能确认；检查条件 param_5 != 0。
// rea decompile_all
// name: FUN_003c9614
// address: 0x3c9614
// body: available
// range: 0x3c9614-0x3c9733 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c9688 to 0x3c91f8 FUN_003c91f8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_003c9614(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (param_5 < param_4 && param_5 <= param_7) {
    if (param_5 != 0) {
      uVar1 = FUN_003c91f8(param_2,param_3,param_6);
      FUN_003c8c2c(param_1,param_2,param_3);
      lVar2 = FUN_003c91f8(param_6,uVar1,param_1);
      return lVar2;
    }
  }
  else if (param_7 < param_4) {
    param_1 = param_1 + (param_3 - param_2);
    FUN_003c8c7c();
  }
  else if (param_4 == 0) {
    param_1 = param_3;
  }
  else {
    lVar3 = FUN_003c91f8(param_1,param_2,param_6);
    FUN_003c91f8(param_2,param_3,param_1);
    lVar4 = 0;
    lVar2 = lVar3 - param_6 >> 4;
    for (lVar5 = lVar2; lVar4 = lVar4 + -0x10, 0 < lVar5; lVar5 = lVar5 + -1) {
      *(undefined8 *)(param_3 + lVar4) = *(undefined8 *)(lVar3 + lVar4);
      *(undefined4 *)(param_3 + lVar4 + 8) = *(undefined4 *)(lVar3 + lVar4 + 8);
    }
    if (lVar2 < 0) {
      lVar2 = 0;
    }
    param_1 = param_3 + lVar2 * -0x10;
  }
  return param_1;
}

