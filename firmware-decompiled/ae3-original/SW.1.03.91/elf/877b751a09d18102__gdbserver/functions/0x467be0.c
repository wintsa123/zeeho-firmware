// 功能：功能未能确认；可见对 sprintf、opendir 的调用。
// rea decompile_all
// name: FUN_00467be0
// address: 0x467be0
// body: available
// range: 0x467be0-0x467d9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00467be0(long param_1,long param_2,ulong param_3,int param_4)

{
  int iVar1;
  statfs local_198;
  undefined1 auStack_120 [16];
  uint local_110;
  char acStack_a0 [132];
  int local_1c;
  dirent *local_18;
  DIR *local_10;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  sprintf(acStack_a0,"/proc/%ld/fd",param_1);
  local_10 = opendir(acStack_a0);
  if (local_10 == (DIR *)0x0) {
    local_8 = -1;
  }
  else {
    rewinddir(local_10);
    while (local_18 = readdir(local_10), local_18 != (dirent *)0x0) {
      local_1c = atoi(local_18->d_name);
      if (local_1c != 0) {
        sprintf(acStack_a0,"/proc/%ld/fd/%d",param_1,local_1c);
        iVar1 = FUN_0047f8e0(acStack_a0,auStack_120);
        if ((((iVar1 == 0) && ((local_110 & 0xf000) == 0x4000)) &&
            (iVar1 = statfs(acStack_a0,&local_198), iVar1 == 0)) && (local_198.f_type == 0x23c9b64e)
           ) {
          if ((param_3 <= (ulong)(long)local_4) &&
             ((ulong)(long)(local_4 + 4) <= (long)param_4 + param_3)) {
            *(int *)(param_2 + ((long)local_4 - param_3)) = local_1c;
            local_8 = local_8 + 4;
          }
          local_4 = local_4 + 4;
        }
      }
    }
    closedir(local_10);
  }
  return local_8;
}

