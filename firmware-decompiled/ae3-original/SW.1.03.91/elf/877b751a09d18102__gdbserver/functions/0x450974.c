// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00450974
// address: 0x450974
// body: available
// range: 0x450974-0x450b97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00450974(int param_1,int param_2,undefined4 param_3,undefined4 param_4,long *param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int extraout_var;
  int extraout_var_00;
  uint uVar4;
  long lVar5;
  
  lVar1 = (*param_5 - param_5[1]) + (long)param_1;
  if ((lVar1 >> 0x15 == 0) || (lVar1 >> 0x15 == -1)) {
    lVar5 = param_5[2];
    if (param_2 == 0) {
      uVar4 = 0x34000000;
    }
    else {
      uVar4 = 0x35000000;
    }
    FUN_0044f4c0(param_3,param_4);
    uVar2 = FUN_0044f4c0(param_3,param_4);
    iVar3 = FUN_0045846c(lVar5,uVar4 | extraout_var << 0x1f | ((uint)(lVar1 >> 2) & 0x7ffff) << 5 |
                               uVar2 & 0x1f);
    param_5[2] = param_5[2] + (long)iVar3 * 4;
  }
  else if ((lVar1 >> 0x1c == 0) || (lVar1 >> 0x1c == -1)) {
    lVar5 = param_5[2];
    if (param_2 == 0) {
      uVar4 = 0x34000000;
    }
    else {
      uVar4 = 0x35000000;
    }
    FUN_0044f4c0(param_3,param_4);
    uVar2 = FUN_0044f4c0(param_3,param_4);
    iVar3 = FUN_0045846c(lVar5,uVar4 | extraout_var_00 << 0x1f | uVar2 & 0x1f | 0x40);
    param_5[2] = param_5[2] + (long)iVar3 * 4;
    iVar3 = FUN_0045846c(param_5[2],0x14000002);
    param_5[2] = param_5[2] + (long)iVar3 * 4;
    iVar3 = FUN_0045846c(param_5[2],(uint)(lVar1 + -8 >> 2) & 0x3ffffff | 0x14000000);
    param_5[2] = param_5[2] + (long)iVar3 * 4;
  }
  return;
}

