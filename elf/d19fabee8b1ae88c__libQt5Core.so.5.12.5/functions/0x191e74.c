// 功能：QUnifiedTimer：更新 AnimationTimers。
// rea decompile_all
// name: QUnifiedTimer::updateAnimationTimers
// address: 0x191e74
// body: available
// range: 0x191e74-0x191faf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUnifiedTimer::updateAnimationTimers(long long) */

void __thiscall QUnifiedTimer::updateAnimationTimers(QUnifiedTimer *this,longlong param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  double dVar4;
  
  if (this[0x60] != (QUnifiedTimer)0x0) {
    return;
  }
  if (param_1 < 1) {
    param_1 = elapsed(this);
  }
  if ((this[0x62] == (QUnifiedTimer)0x0) || (*(int *)(this + 0x38) != 0)) {
    lVar3 = param_1 - *(long *)(this + 0x50);
  }
  else {
    lVar3 = (long)*(int *)(this + 0x58);
  }
  if (this[99] != (QUnifiedTimer)0x0) {
    if (*(double *)(this + 0x68) <= 0.0) {
      *(longlong *)(this + 0x50) = param_1;
      return;
    }
    dVar4 = (double)lVar3 / *(double *)(this + 0x68);
    if (dVar4 < 0.0) {
      iVar2 = (int)((dVar4 - (double)(int)(dVar4 - 1.0)) + 0.5) + (int)(dVar4 - 1.0);
    }
    else {
      iVar2 = (int)(dVar4 + 0.5);
    }
    lVar3 = (long)iVar2;
  }
  *(longlong *)(this + 0x50) = param_1;
  if (0 < lVar3) {
    this[0x60] = (QUnifiedTimer)0x1;
    if (*(code **)(this + 0x88) != (code *)0x0) {
      (**(code **)(this + 0x88))(lVar3);
    }
    *(undefined4 *)(this + 0x5c) = 0;
    while( true ) {
      iVar2 = FUN_001943e0(this + 0x70);
      if (iVar2 <= *(int *)(this + 0x5c)) break;
      plVar1 = *(long **)(*(long *)(this + 0x70) +
                          ((long)*(int *)(*(long *)(this + 0x70) + 8) + (long)*(int *)(this + 0x5c))
                          * 8 + 0x10);
      (**(code **)(*plVar1 + 0x60))(plVar1,lVar3);
      *(int *)(this + 0x5c) = *(int *)(this + 0x5c) + 1;
    }
    *(undefined4 *)(this + 0x5c) = 0;
    this[0x60] = (QUnifiedTimer)0x0;
  }
  return;
}

