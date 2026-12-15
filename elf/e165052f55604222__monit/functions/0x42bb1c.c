// 功能：功能未能确认；可见对 open64、poll 的调用。
// rea decompile_all
// name: FUN_0042bb1c
// address: 0x42bb1c
// body: available
// range: 0x42bb1c-0x42bc87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0042bb1c(long *param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  pollfd local_8;
  
  if (((DAT_004a2990 == -1) && ((DAT_004a5c92 >> 2 & 1) != 0)) && ((DAT_004a5c92 & 1) == 0)) {
    DAT_004a2990 = open64("/proc/self/mounts",0);
  }
  if (DAT_004a2990 != -1) {
    local_8.fd = DAT_004a2990;
    local_8.events = 2;
    local_8.revents = 0;
    iVar3 = poll(&local_8,1,0);
    if (iVar3 == -1) {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      LogError("Mount table polling failed -- %s\n",pcVar5);
    }
    else if (((ushort)local_8.revents >> 3 & 1) != 0) {
      LogDebug("Mount table change detected\n");
      DAT_004a2994 = DAT_004a2994 + 1;
    }
  }
  if ((*(int *)(*param_1 + 0x29c) != DAT_004a2994) || (DAT_004a2990 == -1)) {
    LogDebug("Reloading mount information for filesystem \'%s\'\n",param_2);
    FUN_0042b838(param_1,param_2,param_3);
  }
  bVar1 = false;
  if (*(char *)(*param_1 + 0x298) != '\0') {
    cVar2 = (**(code **)(*param_1 + 0x33f0))(param_1);
    if (cVar2 == '\0') {
      bVar1 = false;
    }
    else {
      cVar2 = (**(code **)(*param_1 + 0x33f8))(param_1);
      bVar1 = cVar2 != '\0';
    }
  }
  return bVar1;
}

