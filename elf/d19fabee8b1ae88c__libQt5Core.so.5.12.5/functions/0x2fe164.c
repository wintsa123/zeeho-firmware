// 功能：功能未能确认；可见对 updateCurrentTime、repairTimersIfNeeded 的调用。
// rea decompile_all
// name: QTimerInfoList::timerRemainingTime
// address: 0x2fe164
// body: available
// range: 0x2fe164-0x2fe253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTimerInfoList::timerRemainingTime(int) */

int __thiscall QTimerInfoList::timerRemainingTime(QTimerInfoList *this,int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 local_20 [16];
  undefined8 local_10;
  long local_8;
  
  iVar5 = 0;
  local_20 = updateCurrentTime(this);
  repairTimersIfNeeded(this);
  iVar3 = FUN_001943e0(this);
  while( true ) {
    if (iVar3 <= iVar5) {
      return -1;
    }
    puVar4 = (undefined8 *)FUN_0019a460(this,iVar5);
    if (*(int *)*puVar4 == param_1) break;
    iVar5 = iVar5 + 1;
  }
  piVar1 = (int *)*puVar4 + 4;
  cVar2 = FUN_002fe9b4(local_20,piVar1);
  if (cVar2 == '\0') {
    return 0;
  }
  auVar6 = FUN_002fe9ec(piVar1,local_20);
  local_10 = auVar6._0_8_;
  local_8 = auVar6._8_8_ +
            (long)(1000000 - (auVar6._8_4_ + (int)(auVar6._8_8_ / 1000000) * -1000000));
  puVar4 = (undefined8 *)FUN_002fc280(&local_10);
  return (int)((long)puVar4[1] / 1000000) + (int)*puVar4 * 1000;
}

