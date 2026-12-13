// 功能：功能未能确认；可见对 argp_state_help、strtoq 的调用。
// rea decompile_all
// name: FUN_001d4018
// address: 0x1d4018
// body: available
// range: 0x1d4018-0x1d417f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001d4018(int param_1,char *param_2,long param_3)

{
  bool bVar1;
  char *pcVar2;
  longlong lVar3;
  
  if (param_1 == -3) {
    argp_state_help(param_3,*(undefined8 *)(param_3 + 0x50),0x201);
    return 0;
  }
  if (param_1 < -2) {
    if (param_1 != -4) {
      return 7;
    }
    pcVar2 = "3600";
    if (param_2 != (char *)0x0) {
      pcVar2 = param_2;
    }
    lVar3 = strtoq(pcVar2,(char **)0x0,10);
    DAT_0024a368 = (int)lVar3;
    while (bVar1 = 0 < DAT_0024a368, DAT_0024a368 = DAT_0024a368 + -1, bVar1) {
      sleep(1);
    }
    return 0;
  }
  if (param_1 == -2) {
    program_invocation_name = param_2;
    pcVar2 = rindex(param_2,0x2f);
    *(char **)(param_3 + 0x40) = pcVar2;
    if (pcVar2 == (char *)0x0) {
      *(char **)(param_3 + 0x40) = param_2;
      program_invocation_short_name = param_2;
    }
    else {
      *(char **)(param_3 + 0x40) = pcVar2 + 1;
      program_invocation_short_name = pcVar2 + 1;
    }
    if ((*(uint *)(param_3 + 0x1c) & 3) != 1) {
      return 0;
    }
    **(undefined8 **)(param_3 + 0x10) = param_2;
  }
  else {
    if (param_1 != 0x3f) {
      return 7;
    }
    argp_state_help(param_3,*(undefined8 *)(param_3 + 0x50),0x27a);
  }
  return 0;
}

