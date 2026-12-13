// 功能：功能未能确认；可见对 getcwd 的调用。
// rea decompile_all
// name: FUN_00434ab4
// address: 0x434ab4
// body: available
// range: 0x434ab4-0x434b9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x434b70 to 0x433ae4 FUN_00433ae4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00434ab4(char *param_1,int param_2)

{
  char *pcVar1;
  long lVar2;
  char *pcVar3;
  char *__ptr;
  
  lVar2 = DAT_004be048;
  __ptr = *(char **)(DAT_004be048 + 0x20);
  if (param_2 != 0) {
    FUN_00433ae4(&DAT_004a363a,__ptr,1);
  }
  *(int *)(lVar2 + 0x40) = *(int *)(lVar2 + 0x40) + 1;
  lVar2 = DAT_004be048;
  pcVar1 = (char *)(DAT_004be048 + 0x54);
  pcVar3 = *(char **)(DAT_004be048 + 0x28);
  if (pcVar3 != pcVar1) {
    if (pcVar3 != __ptr) {
      free(pcVar3);
    }
    *(char **)(lVar2 + 0x28) = pcVar1;
  }
  if (param_1 == (char *)0x0 || __ptr == param_1) {
    pcVar3 = getcwd((char *)0x0,0);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = pcVar1;
    }
    *(char **)(lVar2 + 0x28) = pcVar3;
    if (param_1 != (char *)0x0) goto LAB_00434b44;
  }
  else {
    pcVar3 = (char *)FUN_00408bb4(param_1);
  }
  if (pcVar3 != __ptr) {
    if (pcVar1 != __ptr) {
      free(__ptr);
    }
    __ptr = pcVar3;
  }
LAB_00434b44:
  *(char **)(DAT_004be048 + 0x20) = __ptr;
  FUN_00432ef4();
  FUN_00433ae4(&DAT_004a363d,__ptr,1);
  return;
}

