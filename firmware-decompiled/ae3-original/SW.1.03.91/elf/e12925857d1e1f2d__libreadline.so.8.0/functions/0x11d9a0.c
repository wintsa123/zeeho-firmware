// 功能：功能未能确认；可见对 rl_maybe_save_line、_rl_signal_handler 的调用。
// rea decompile_all
// name: FUN_0011d9a0
// address: 0x11d9a0
// body: available
// range: 0x11d9a0-0x11db13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011d9a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  char *__s2;
  int local_4;
  
  rl_maybe_save_line();
  puVar4 = (undefined8 *)0x0;
LAB_0011d9dc:
  if (param_1 != 0) {
    if (_rl_caught_signal != 0) {
      _rl_signal_handler(_rl_caught_signal);
    }
    iVar1 = FUN_0011d5d4(DAT_00153220,param_2 + DAT_00153200,param_2,0,&local_4);
    if (iVar1 != -1) {
      DAT_00153200 = iVar1;
      uVar2 = where_history();
      history_set_pos(DAT_00153200);
      puVar4 = (undefined8 *)current_history();
      history_set_pos(uVar2);
      __s2 = (char *)*puVar4;
      if ((DAT_00153210 != (char *)0x0) && (*DAT_00153210 == *__s2)) goto code_r0x0011daa8;
      goto LAB_0011dab4;
    }
  }
  if (puVar4 == (undefined8 *)0x0) {
    rl_maybe_unsave_line();
    rl_ding();
    rl_point = DAT_00153204;
    uVar3 = 1;
  }
  else {
    FUN_0011d780(*puVar4);
    if ((DAT_00153208 & 1) == 0) {
      if (local_4 < 0) {
        local_4 = rl_end;
      }
      rl_point = local_4;
    }
    else {
      rl_point = DAT_00153204;
    }
    uVar3 = 0;
  }
  rl_mark = rl_end;
  return uVar3;
code_r0x0011daa8:
  iVar1 = strcmp(DAT_00153210,__s2);
  if (iVar1 != 0) {
LAB_0011dab4:
    param_1 = param_1 + -1;
    DAT_00153210 = __s2;
  }
  goto LAB_0011d9dc;
}

