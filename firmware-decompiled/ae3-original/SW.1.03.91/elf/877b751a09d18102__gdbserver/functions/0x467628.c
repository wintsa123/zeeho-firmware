// 功能：功能未能确认；可见对 ptrace、memcpy 的调用。
// rea decompile_all
// name: FUN_00467628
// address: 0x467628
// body: available
// range: 0x467628-0x4677db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00467628(undefined8 param_1,void *param_2,void *param_3,ulong param_4,int param_5)

{
  char *pcVar1;
  long lVar2;
  int local_134;
  undefined1 auStack_108 [128];
  undefined1 auStack_88 [132];
  uint local_4;
  
  if (DAT_004ce700 == 0) {
    local_134 = -1;
  }
  else {
    local_4 = FUN_0045c98c(DAT_004ce700);
    if (DAT_004ce358 != 0) {
      if (param_2 == (void *)0x0) {
        pcVar1 = "Writing";
      }
      else {
        pcVar1 = "Reading";
      }
      FUN_0040b5b8("%s siginfo for lwp %d.\n",pcVar1,local_4);
    }
    if (param_4 < 0x80) {
      lVar2 = ptrace(PTRACE_GETSIGINFO,(ulong)local_4,0,auStack_88);
      if (lVar2 == 0) {
        FUN_00467594(auStack_88,auStack_108,0);
        local_134 = param_5;
        if (0x80 < (long)param_5 + param_4) {
          local_134 = 0x80 - (int)param_4;
        }
        if (param_2 == (void *)0x0) {
          memcpy(auStack_108 + param_4,param_3,(long)local_134);
          FUN_00467594(auStack_88,auStack_108,1);
          lVar2 = ptrace(PTRACE_SETSIGINFO,(ulong)local_4,0,auStack_88);
          if (lVar2 != 0) {
            return -1;
          }
        }
        else {
          memcpy(param_2,auStack_108 + param_4,(long)local_134);
        }
      }
      else {
        local_134 = -1;
      }
    }
    else {
      local_134 = -1;
    }
  }
  return local_134;
}

