// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_0045e7d0
// address: 0x45e7d0
// body: available
// range: 0x45e7d0-0x45e94f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0045e7d0(undefined8 *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 *local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  int local_14;
  int local_10;
  uint local_c;
  undefined8 local_8;
  
  local_8 = *param_1;
  local_58 = param_1;
  local_c = FUN_0045c98c(local_8);
  piVar1 = __errno_location();
  *piVar1 = 0;
  FUN_00463950((long)(int)local_c,9);
  if (DAT_004ce358 != 0) {
    piVar1 = __errno_location();
    local_10 = *piVar1;
    FUN_0045c940(&local_48,local_8);
    local_80 = local_48;
    uStack_78 = uStack_40;
    local_70 = local_38;
    uVar2 = FUN_0043d920(&local_80);
    if (local_10 == 0) {
      pcVar3 = "OK";
    }
    else {
      pcVar3 = strerror(local_10);
    }
    FUN_0040b5b8("LKL:  kill_lwp (SIGKILL) %s, 0, 0 (%s)\n",uVar2,pcVar3);
  }
  piVar1 = __errno_location();
  *piVar1 = 0;
  ptrace(PTRACE_KILL,(ulong)local_c,0,0);
  if (DAT_004ce358 != 0) {
    piVar1 = __errno_location();
    local_14 = *piVar1;
    FUN_0045c940(&local_30,local_8);
    local_80 = local_30;
    uStack_78 = uStack_28;
    local_70 = local_20;
    uVar2 = FUN_0043d920(&local_80);
    if (local_14 == 0) {
      pcVar3 = "OK";
    }
    else {
      pcVar3 = strerror(local_14);
    }
    FUN_0040b5b8("LKL:  PTRACE_KILL %s, 0, 0 (%s)\n",uVar2,pcVar3);
  }
  return;
}

