// 功能：功能未能确认；函数体调用了 FUN_00401240、FUN_004b6084。
// rea decompile_all
// name: FUN_004b6188
// address: 0x4b6188
// body: available
// range: 0x4b6188-0x4b6293 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4b61e0 to 0x4b6084 FUN_004b6084 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004b6188(long *param_1,long param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar3 = FUN_00401240(param_2);
  if ((*(uint *)(param_1 + 2) & 1) == 0) {
    FUN_004b6084(param_1,param_2,iVar3);
    return;
  }
  while( true ) {
    if (iVar3 == 0) {
      *(undefined1 *)(*param_1 + (long)(int)param_1[1]) = 0;
      return;
    }
    iVar4 = FUN_00439e18(param_2,"*?[\\{}");
    if (iVar3 < iVar4) {
      iVar4 = iVar3;
    }
    FUN_004b6084(param_1,param_2,iVar4);
    if (iVar3 == iVar4) break;
    pcVar1 = (char *)(param_2 + iVar4);
    iVar3 = iVar3 - (iVar4 + 1);
    param_2 = param_2 + (long)iVar4 + 1;
    cVar2 = *pcVar1;
    uVar5 = 1;
    if (cVar2 != '\0') {
      *(undefined1 *)(*param_1 + (long)(int)param_1[1]) = 0x5c;
      uVar5 = 2;
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    }
    FUN_004b5bc4(param_1,uVar5);
    *(char *)(*param_1 + (long)(int)param_1[1]) = cVar2;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  return;
}

