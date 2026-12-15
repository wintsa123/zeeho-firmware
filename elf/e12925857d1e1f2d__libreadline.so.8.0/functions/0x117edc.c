// 功能：功能未能确认；可见对 _rl_abort_internal、_rl_dispatch_subseq 的调用。
// rea decompile_all
// name: _rl_dispatch_callback
// address: 0x117edc
// body: available
// range: 0x117edc-0x117fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint _rl_dispatch_callback(uint *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  if ((*param_1 & 1) == 0) {
    uVar2 = FUN_00116d14(param_1[3]);
    if ((int)uVar2 < 0) {
      _rl_abort_internal();
      return 0xffffffff;
    }
    uVar1 = _rl_dispatch_subseq(uVar2,*(undefined8 *)(param_1 + 4),param_1[1]);
    *param_1 = *param_1 | 1;
  }
  else {
    uVar1 = param_1[10];
  }
  if (uVar1 != 0xfffffffd) {
    uVar1 = FUN_00117e28(uVar1,*(undefined8 *)(param_1 + 6),param_1[3],*param_1 & 2);
  }
  if (_rl_caught_signal != 0) {
    _rl_signal_handler(_rl_caught_signal);
  }
  if (-1 < (int)uVar1) {
LAB_00117f84:
    _rl_keyseq_chain_dispose();
    rl_readline_state = rl_readline_state & 0xffffffffffdfffff;
    return uVar1;
  }
  if (uVar1 == 0xffffffff) {
    if ((*param_1 >> 1 & 1) == 0) goto LAB_00117f84;
  }
  else if (uVar1 == 0xfffffffd) goto LAB_00117fc0;
  _rl_kscxt = *(long *)(param_1 + 8);
LAB_00117fc0:
  if (_rl_kscxt != 0) {
    *(uint *)(_rl_kscxt + 0x28) = uVar1;
  }
  if (uVar1 != 0xfffffffd) {
    _rl_keyseq_cxt_dispose(param_1);
  }
  return uVar1;
}

