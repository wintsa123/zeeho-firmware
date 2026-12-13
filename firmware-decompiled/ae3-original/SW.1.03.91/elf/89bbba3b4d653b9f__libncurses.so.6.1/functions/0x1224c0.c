// 功能：功能未能确认；函数体调用了 FUN_001216ec、FUN_00121380。
// rea decompile_all
// name: FUN_001224c0
// address: 0x1224c0
// body: available
// range: 0x1224c0-0x1225c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1225c0 to 0x1216ec FUN_001216ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001224c0(long param_1,long param_2,long param_3,undefined4 param_4,ulong param_5,
                  int param_6)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  
  uVar5 = (ulong)(int)param_5;
  iVar6 = param_6 - (int)param_5;
  if ((param_2 == param_3) || (iVar6 < *(int *)(param_1 + 0x394))) {
    uVar5 = FUN_001216ec(param_1,param_3 + uVar5 * 4,iVar6 + 1);
    return uVar5;
  }
  iVar6 = 0;
  while( true ) {
    iVar2 = (int)uVar5;
    iVar4 = (int)param_5;
    lVar1 = param_3 + (long)iVar4 * 4;
    if (param_6 < iVar2) break;
    if (*(int *)(param_2 + uVar5 * 4) == *(int *)(param_3 + uVar5 * 4)) {
      iVar6 = iVar6 + 1;
    }
    else {
      if (*(int *)(param_1 + 0x394) < iVar6) {
        FUN_001216ec(param_1,lVar1,(iVar2 - iVar6) - iVar4);
        FUN_00121380(param_1,param_4,uVar5 & 0xffffffff);
        param_5 = uVar5 & 0xffffffff;
      }
      iVar6 = 0;
    }
    uVar5 = uVar5 + 1;
  }
  uVar3 = FUN_001216ec(param_1,lVar1,(iVar2 - iVar6) - iVar4);
  if (iVar6 != 0) {
    uVar3 = 1;
  }
  return (ulong)uVar3;
}

