// 功能：功能未能确认；可见对 sprintf、__errno_location 的调用。
// rea decompile_all
// name: FUN_00466efc
// address: 0x466efc
// body: available
// range: 0x466efc-0x4671bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00466efc(ulong param_1,void *param_2,int param_3)

{
  long *plVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  long alStack_480 [128];
  char acStack_38 [12];
  int local_2c;
  int local_28;
  uint local_24;
  long *local_20;
  char *local_18;
  ulong local_10;
  int local_4;
  
  local_10 = param_1 & 0xfffffffffffffff8;
  local_2c = (int)((((long)param_3 + param_1) - local_10) + 7 >> 3);
  local_20 = (long *)((long)alStack_480 +
                     (0x400 - ((long)local_2c * 8 + 0x1eU & 0xfffffffffffffff0)));
  local_24 = FUN_0045c98c(DAT_004ce700);
  if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    if (DAT_004ce358 != 0) {
      local_18 = acStack_38;
      local_28 = param_3;
      if (4 < param_3) {
        local_28 = 4;
      }
      for (local_4 = 0; local_4 < local_28; local_4 = local_4 + 1) {
        sprintf(local_18,"%02x",(ulong)*(byte *)((long)param_2 + (long)local_4));
        local_18 = local_18 + 2;
      }
      *local_18 = '\0';
      FUN_0040b5b8("Writing %s to 0x%08lx in process %d\n",acStack_38,param_1,local_24);
    }
    piVar3 = __errno_location();
    *piVar3 = 0;
    lVar4 = ptrace(PTRACE_PEEKTEXT,(ulong)local_24,local_10,0);
    *local_20 = lVar4;
    piVar3 = __errno_location();
    if (*piVar3 == 0) {
      if (1 < local_2c) {
        piVar3 = __errno_location();
        *piVar3 = 0;
        plVar1 = local_20 + (long)local_2c + -1;
        lVar4 = ptrace(PTRACE_PEEKTEXT,(ulong)local_24,(long)(local_2c + -1) * 8 + local_10,0);
        *plVar1 = lVar4;
        piVar3 = __errno_location();
        if (*piVar3 != 0) {
          piVar3 = __errno_location();
          return *piVar3;
        }
      }
      memcpy((void *)((long)local_20 + (param_1 & 7)),param_2,(long)param_3);
      for (local_4 = 0; local_4 < local_2c; local_4 = local_4 + 1) {
        piVar3 = __errno_location();
        *piVar3 = 0;
        ptrace(PTRACE_POKETEXT,(ulong)local_24,local_10,local_20[local_4]);
        piVar3 = __errno_location();
        if (*piVar3 != 0) {
          piVar3 = __errno_location();
          return *piVar3;
        }
        local_10 = local_10 + 8;
      }
      iVar2 = 0;
    }
    else {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
    }
  }
  return iVar2;
}

