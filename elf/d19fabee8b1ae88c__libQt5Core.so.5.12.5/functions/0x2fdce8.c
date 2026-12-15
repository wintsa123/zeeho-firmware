// 功能：功能未能确认；可见对 times 的调用。
// rea decompile_all
// name: QTimerInfoList::timeChanged
// address: 0x2fdce8
// body: available
// range: 0x2fdce8-0x2fddeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTimerInfoList::timeChanged(timespec*) */

void __thiscall QTimerInfoList::timeChanged(QTimerInfoList *this,timespec *param_1)

{
  long lVar1;
  clock_t cVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  timespec tVar6;
  undefined1 auVar7 [16];
  undefined1 local_80 [16];
  long local_70;
  long local_68;
  timespec local_60;
  undefined8 local_50;
  long lStack_48;
  undefined1 local_40 [16];
  long local_30;
  long lStack_28;
  tms tStack_20;
  
  cVar2 = times(&tStack_20);
  lVar5 = *(long *)(this + 0x18);
  local_80 = FUN_002fe9ec(this + 0x30,this + 8);
  lVar3 = (long)*(int *)(this + 0x20);
  local_70 = 0;
  if (lVar3 != 0) {
    local_70 = (cVar2 - lVar5) / lVar3;
  }
  lVar1 = 0;
  if (lVar3 != 0) {
    lVar1 = ((cVar2 - lVar5) * 1000) / lVar3;
  }
  local_68 = (lVar1 % 1000) * 1000000;
  if (param_1 == (timespec *)0x0) {
    param_1 = &local_60;
  }
  tVar6 = (timespec)FUN_002fe9ec(local_80,&local_70);
  *param_1 = tVar6;
  *(clock_t *)(this + 0x18) = cVar2;
  *(undefined8 *)(this + 8) = *(undefined8 *)(this + 0x30);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(this + 0x38);
  lStack_48 = (long)(*(int *)(this + 0x24) * 1000000);
  local_50 = 0;
  local_40 = FUN_002fdc90(param_1);
  auVar7 = FUN_002fe9ec(local_40,&local_50);
  lStack_28 = auVar7._8_8_ * 10;
  local_30 = auVar7._0_8_ * 10;
  plVar4 = (long *)FUN_002fc280(&local_30);
  local_30 = *plVar4;
  lStack_28 = plVar4[1];
  FUN_002fe9b4(&local_70,&local_30);
  return;
}

