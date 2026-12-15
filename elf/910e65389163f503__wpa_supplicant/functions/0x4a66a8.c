// 功能：功能未能确认；函数体调用了 FUN_0041be90、FUN_0041654c。
// rea decompile_all
// name: FUN_004a66a8
// address: 0x4a66a8
// body: available
// range: 0x4a66a8-0x4a677b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a66c4 to 0x41654c FUN_0041654c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x4a6778 to 0x41bba8 FUN_0041bba8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004a66a8(long param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  
  if (*(int *)(param_1 + 0xb9c) == 0) {
    iVar1 = FUN_0041be90(param_2,param_3,&LAB_004a8310,param_1,0);
    if (iVar1 == 1) {
      pcVar2 = "Rescheduling scan request: %d.%06d sec";
    }
    else {
      if (iVar1 != 0) {
        FUN_0041654c(param_1,2,"Setting scan request: %d.%06d sec",param_2,param_3);
        FUN_0041bba8(param_2,param_3,&LAB_004a8310,param_1,0);
        return;
      }
      pcVar2 = 
      "Ignore new scan request for %d.%06d sec since an earlier request is scheduled to trigger sooner"
      ;
    }
  }
  else {
    pcVar2 = "Ignore scan request (%d.%06d sec) on p2p_mgmt interface";
  }
  FUN_0041654c(param_1,2,pcVar2,param_2,param_3);
  return;
}

