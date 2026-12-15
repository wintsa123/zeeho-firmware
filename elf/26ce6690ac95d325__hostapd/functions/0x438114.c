// 功能：功能未能确认；可见对 setsockopt、__errno_location 的调用。
// rea decompile_all
// name: FUN_00438114
// address: 0x438114
// body: available
// range: 0x438114-0x4381ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4381a4 to 0x404b70 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00438114(void *param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 local_10;
  undefined8 local_c;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  if (-1 < *(int *)((long)param_1 + 0x14)) {
    local_10 = *(undefined4 *)((long)param_1 + 0x10);
    local_c = 0;
    iVar1 = setsockopt(*(int *)((long)param_1 + 0x14),0,0x24,&local_10,0xc);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_00427ff0(3,"iapp_deinit - setsockopt[UDP,IP_DEL_MEMBERSHIP]: %s",pcVar3);
    }
    FUN_00425edc(*(undefined4 *)((long)param_1 + 0x14));
    close(*(int *)((long)param_1 + 0x14));
  }
  if (-1 < *(int *)((long)param_1 + 0x18)) {
    FUN_00425edc();
    close(*(int *)((long)param_1 + 0x18));
  }
  free(param_1);
  return;
}

