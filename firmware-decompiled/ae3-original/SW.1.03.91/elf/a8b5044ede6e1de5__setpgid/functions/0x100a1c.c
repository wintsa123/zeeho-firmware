// 功能：功能未能确认；可见对 legal_number、__errno_location 的调用。
// rea decompile_all
// name: setpgid_builtin
// address: 0x100a1c
// body: available
// range: 0x100a1c-0x100b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2ef866e1314a639bcf53cca658f9f3a6677060cd3ca1e51f652056950729b4dd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 setpgid_builtin(long *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  long local_10;
  long local_8;
  
  if ((param_1 != (long *)0x0) && (*param_1 != 0)) {
    if ((undefined8 *)param_1[1] == (undefined8 *)0x0) {
      pcVar6 = (char *)0x0;
    }
    else {
      pcVar6 = *(char **)param_1[1];
    }
    puVar2 = *(undefined8 **)(*param_1 + 8);
    if (puVar2 == (undefined8 *)0x0) {
      pcVar5 = (char *)0x0;
    }
    else {
      pcVar5 = (char *)*puVar2;
    }
    if (pcVar6 != (char *)0x0 && pcVar5 != (char *)0x0) {
      iVar1 = legal_number(pcVar6,&local_10);
      if (iVar1 == 0) {
        pcVar3 = "%s: pid argument must be numeric";
        pcVar5 = pcVar6;
      }
      else if (local_10 < 0) {
        pcVar3 = "%s: negative pid  values not allowed";
        pcVar5 = pcVar6;
      }
      else {
        iVar1 = legal_number(pcVar5,&local_8);
        if (iVar1 == 0) {
          pcVar3 = "%s: pgrp argument must be numeric";
        }
        else if (local_8 < 0) {
          pcVar3 = "%s: negative pgrp values not allowed";
        }
        else {
          piVar4 = __errno_location();
          *piVar4 = 0;
          iVar1 = setpgid((__pid_t)local_10,(__pid_t)local_8);
          if (-1 < iVar1) {
            return 0;
          }
          pcVar5 = strerror(*piVar4);
          pcVar3 = "setpgid failed: %s";
        }
      }
      builtin_error(pcVar3,pcVar5);
      return 1;
    }
  }
  builtin_usage();
  return 0x102;
}

