// 功能：功能未能确认；可见对 gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: FUN_00120dfc
// address: 0x120dfc
// body: available
// range: 0x120dfc-0x120edb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120e38 to 0x10bd40 <EXTERNAL>::gpg_err_code_from_syserror (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00120dfc(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  iVar1 = *param_1;
  if (iVar1 == 0x12c27cd0) {
    lVar4 = FUN_0010f8a0();
  }
  else {
    lVar4 = FUN_0010f844(1,0xa8);
  }
  if (lVar4 == 0) {
    uVar5 = gpg_err_code_from_syserror();
    return uVar5;
  }
  uVar2 = **(undefined4 **)(param_1 + 2);
  *(long *)(param_1 + 6) = lVar4;
  switch(uVar2) {
  case 0x1f6:
    uVar6 = 7;
    break;
  case 0x1f7:
    uVar6 = 0x136;
    break;
  case 0x1f8:
    uVar6 = 10;
    break;
  case 0x1f9:
    uVar6 = 0x130;
    break;
  case 0x1fa:
    uVar6 = 0x135;
    break;
  default:
    return 0;
  }
  uVar3 = FUN_00115b70(lVar4 + 0x68,uVar6,1,iVar1 == 0x12c27cd0);
  if (uVar3 != 0) {
    FUN_0010f0e4(*(undefined8 *)(param_1 + 6));
  }
  return (ulong)uVar3;
}

