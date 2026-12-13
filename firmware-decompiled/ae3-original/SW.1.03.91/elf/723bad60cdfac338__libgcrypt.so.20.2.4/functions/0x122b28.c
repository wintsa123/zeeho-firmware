// 功能：功能未能确认；可见返回表达式 iVar2 == 0。
// rea decompile_all
// name: FUN_00122b28
// address: 0x122b28
// body: available
// range: 0x122b28-0x122c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00122b28(undefined8 param_1,undefined8 param_2,undefined4 param_3,code *param_4,
                 undefined8 param_5)

{
  short sVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined4 local_4;
  
  lVar5 = 0;
  local_4 = 0;
  while (sVar1 = (&DAT_0016dad6)[lVar5], sVar1 != 0) {
    lVar5 = lVar5 + 1;
    iVar2 = FUN_00163698(param_1,sVar1);
    if (iVar2 != 0) {
      iVar2 = FUN_00162f78(param_1,sVar1);
      return iVar2 == 0;
    }
  }
  uVar3 = FUN_0016826c(param_1);
  uVar4 = FUN_0016826c(param_1);
  FUN_00162504(uVar4,param_1,1);
  FUN_00164648(uVar3,param_2,uVar4,param_1);
  FUN_00167ed8(uVar4);
  iVar2 = FUN_00162f78(uVar3,1);
  if (iVar2 != 0) {
    FUN_00167ed8(uVar3);
    FUN_001225dc(0x2e);
    return false;
  }
  FUN_00167ed8(uVar3);
  if ((((param_4 == (code *)0x0) || (iVar2 = (*param_4)(param_5,2,param_1), iVar2 != 0)) &&
      (iVar2 = FUN_0012260c(param_1,param_3,&local_4), iVar2 != 0)) &&
     ((param_4 == (code *)0x0 || (iVar2 = (*param_4)(param_5,1,param_1), iVar2 != 0)))) {
    return true;
  }
  FUN_001225dc(0x2e);
  return false;
}

