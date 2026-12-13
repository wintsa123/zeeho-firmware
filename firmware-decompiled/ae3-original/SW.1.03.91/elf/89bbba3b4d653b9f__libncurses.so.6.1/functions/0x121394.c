// 功能：功能未能确认；可见对 _nc_putp_sp、vidputs_sp 的调用。
// rea decompile_all
// name: FUN_00121394
// address: 0x121394
// body: available
// range: 0x121394-0x121577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x121568 to 0x113610 vidputs_sp (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00121394(long param_1,undefined4 param_2)

{
  long lVar1;
  
  if (*(int *)(param_1 + 0x2f4) == *(short *)(param_1 + 0x74) + -1) {
    if (*(int *)(param_1 + 0x2f8) == *(short *)(param_1 + 0x76) + -1) {
      if (*(char *)(*(long *)(cur_term + 0x10) + 1) != '\0') {
        lVar1 = *(long *)(cur_term + 0x20);
        if ((*(long *)(lVar1 + 0x4b8) == 0) || (*(long *)(lVar1 + 0x4c0) == 0)) {
          if (((*(long *)(lVar1 + 0xf8) != 0) && (*(long *)(lVar1 + 0x150) != 0)) ||
             ((*(long *)(lVar1 + 0x1a0) != 0 || (*(long *)(lVar1 + 0x360) != 0)))) {
            FUN_00121380(param_1,*(int *)(param_1 + 0x2f4),*(short *)(param_1 + 0x76) + -2);
            FUN_00120f5c(param_1,param_2);
            FUN_00121380(param_1,*(short *)(param_1 + 0x74) + -1,*(short *)(param_1 + 0x76) + -2);
            FUN_00121160(param_1,*(long *)(*(long *)(*(long *)(param_1 + 0x88) + 0x28) +
                                          (long)(int)*(short *)(param_1 + 0x74) * 0x10 + -0x10) +
                                 (long)(int)*(short *)(param_1 + 0x76) * 4 + -8,1);
          }
        }
        else {
          _nc_putp_sp(param_1,"exit_am_mode");
          FUN_00120f5c(param_1,param_2);
          *(int *)(param_1 + 0x2f8) = *(int *)(param_1 + 0x2f8) + -1;
          _nc_putp_sp(param_1,"enter_am_mode",*(undefined8 *)(*(long *)(cur_term + 0x20) + 0x4b8));
        }
        goto LAB_001213f8;
      }
    }
  }
  FUN_00120f5c(param_1,param_2);
LAB_001213f8:
  if ((int)*(short *)(param_1 + 0x76) <= *(int *)(param_1 + 0x2f8)) {
    lVar1 = *(long *)(cur_term + 0x10);
    if (*(char *)(lVar1 + 4) == '\0') {
      if (*(char *)(lVar1 + 1) == '\0') {
        *(int *)(param_1 + 0x2f8) = *(int *)(param_1 + 0x2f8) + -1;
      }
      else {
        *(undefined4 *)(param_1 + 0x2f8) = 0;
        *(int *)(param_1 + 0x2f4) = *(int *)(param_1 + 0x2f4) + 1;
        if ((*(char *)(lVar1 + 0xe) == '\0') && ((**(uint **)(param_1 + 0x2e0) & 0xffffff00) != 0))
        {
          vidputs_sp(param_1,0,_nc_outch_sp);
          return;
        }
      }
    }
    else {
      *(undefined8 *)(param_1 + 0x2f4) = 0xffffffffffffffff;
    }
  }
  return;
}

