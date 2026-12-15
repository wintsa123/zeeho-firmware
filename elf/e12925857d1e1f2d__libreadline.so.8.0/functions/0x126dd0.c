// 功能：功能未能确认；可见对 rl_replace_line、rl_restore_prompt 的调用。
// rea decompile_all
// name: _rl_isearch_cleanup
// address: 0x126dd0
// body: available
// range: 0x126dd0-0x126ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool _rl_isearch_cleanup(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  
  if (-1 < param_2) {
    rl_replace_line(*(undefined8 *)(*(long *)(param_1 + 0x18) + (long)*(int *)(param_1 + 0x38) * 8),
                    0);
    rl_restore_prompt();
    if (DAT_001534f8 != (void *)0x0) {
      free(DAT_001534f8);
    }
    DAT_001534f8 = *(void **)(param_1 + 8);
    DAT_00153500 = *(undefined4 *)(param_1 + 0x10);
    iVar1 = *(int *)(param_1 + 0x3c);
    iVar2 = *(int *)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 8) = 0;
    if (iVar1 < iVar2) {
      rl_get_previous_history(iVar2 - iVar1);
    }
    else {
      rl_get_next_history(iVar1 - iVar2,0);
    }
    if (*(int *)(param_1 + 0x9c) < 0) {
      if (*(int *)(param_1 + 0x3c) == *(int *)(param_1 + 0x38)) {
        uVar3 = *(undefined4 *)(param_1 + 0x30);
      }
      else {
        sVar4 = strlen(rl_line_buffer);
        uVar3 = (undefined4)sVar4;
      }
      *(undefined4 *)(param_1 + 0x9c) = uVar3;
      rl_mark = *(undefined4 *)(param_1 + 0x34);
    }
    rl_point = *(undefined4 *)(param_1 + 0x9c);
    _rl_fix_point(0);
    rl_clear_message();
  }
  _rl_scxt_dispose(param_1,0);
  _rl_iscxt = 0;
  rl_readline_state = rl_readline_state & 0xffffffffffffff7f;
  return param_2 != 0;
}

