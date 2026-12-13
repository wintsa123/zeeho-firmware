// 功能：功能未能确认；可见对 opendir、getrlimit 的调用。
// rea decompile_all
// name: FUN_0041181c
// address: 0x41181c
// body: available
// range: 0x41181c-0x411a0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

int FUN_0041181c(code *param_1,undefined8 param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  undefined1 auStack_c8 [128];
  rlimit rStack_48;
  char *local_38;
  int local_2c;
  ulong local_28;
  int local_20;
  int local_1c;
  DIR *local_18;
  int local_10;
  int local_c;
  dirent *local_8;
  
  local_18 = opendir("/proc/self/fd");
  if (local_18 == (DIR *)0x0) {
    iVar2 = getrlimit(RLIMIT_NOFILE,&rStack_48);
    if ((iVar2 == 0) && (rStack_48.rlim_max != 0xffffffffffffffff)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      local_c = (int)rStack_48.rlim_max;
    }
    else {
      lVar4 = sysconf(4);
      local_c = (int)lVar4;
    }
    for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
      iVar2 = FUN_0047f8f0(local_10,auStack_c8);
      if ((iVar2 != -1) && (local_1c = (*param_1)(param_2,local_10), local_1c != 0)) {
        return local_1c;
      }
    }
    local_20 = 0;
  }
  else {
    local_20 = 0;
    local_8 = readdir(local_18);
    while (local_8 != (dirent *)0x0) {
      piVar3 = __errno_location();
      *piVar3 = 0;
      local_28 = strtol(local_8->d_name,&local_38,10);
      if ((((*local_38 == '\0') && (piVar3 = __errno_location(), *piVar3 == 0)) &&
          (local_28 == (long)(int)local_28)) &&
         ((iVar2 = dirfd(local_18), local_28 != (long)iVar2 &&
          (local_2c = (*param_1)(param_2,local_28 & 0xffffffff), local_2c != 0)))) break;
      local_8 = readdir(local_18);
    }
    closedir(local_18);
  }
  return local_20;
}

