// 功能：功能未能确认；可见对 sprintf、open 的调用。
// rea decompile_all
// name: FUN_00466cb0
// address: 0x466cb0
// body: available
// range: 0x466cb0-0x466efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00466cb0(ulong param_1,void *param_2,uint param_3)

{
  long *plVar1;
  ssize_t sVar2;
  int *piVar3;
  long lVar4;
  undefined1 auStack_130 [128];
  uint local_84;
  void *local_80;
  ulong local_78;
  char acStack_68 [64];
  int local_28;
  int local_24;
  undefined1 *local_20;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  ulong local_8;
  
  local_10 = FUN_0045c98c(DAT_004ce700);
  local_84 = param_3;
  local_80 = param_2;
  local_78 = param_1;
  if (0x17 < param_3) {
    sprintf(acStack_68,"/proc/%d/mem",local_10);
    local_14 = open(acStack_68,0);
    if (local_14 != -1) {
      sVar2 = pread64(local_14,param_2,(long)(int)param_3,param_1);
      local_18 = (uint)sVar2;
      close(local_14);
      if (local_18 == param_3) {
        return 0;
      }
      if (0 < (int)local_18) {
        local_78 = param_1 + (long)(int)local_18;
        local_80 = (void *)((long)param_2 + (long)(int)local_18);
        local_84 = param_3 - local_18;
      }
    }
  }
  local_8 = local_78 & 0xfffffffffffffff8;
  local_28 = (int)((((long)(int)local_84 + local_78) - local_8) + 7 >> 3);
  local_20 = auStack_130 + (0x80 - ((long)local_28 * 8 + 0x1eU & 0xfffffffffffffff0));
  piVar3 = __errno_location();
  *piVar3 = 0;
  for (local_c = 0; (int)local_c < local_28; local_c = local_c + 1) {
    plVar1 = (long *)(local_20 + (long)(int)local_c * 8);
    lVar4 = ptrace(PTRACE_PEEKTEXT,(ulong)local_10,local_8,0);
    *plVar1 = lVar4;
    piVar3 = __errno_location();
    if (*piVar3 != 0) break;
    local_8 = local_8 + 8;
  }
  piVar3 = __errno_location();
  local_24 = *piVar3;
  if (0 < (int)local_c) {
    local_c = local_c * 8 - ((uint)local_78 & 7);
    if ((int)local_c < (int)local_84) {
      local_84 = local_c;
    }
    memcpy(local_80,local_20 + (local_78 & 7),(long)(int)local_84);
  }
  return local_24;
}

