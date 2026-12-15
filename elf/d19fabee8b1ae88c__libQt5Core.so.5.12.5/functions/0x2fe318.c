// 功能：QTimerInfoList：注册 Timer。
// rea decompile_all
// name: QTimerInfoList::registerTimer
// address: 0x2fe318
// body: available
// range: 0x2fe318-0x2fe42f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTimerInfoList::registerTimer(int, int, Qt::TimerType, QObject*) */

void __thiscall
QTimerInfoList::registerTimer
          (QTimerInfoList *this,undefined4 param_1,int param_2,int param_4,undefined8 param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  QTimerInfo *pQVar5;
  undefined8 *puVar6;
  undefined1 local_10 [16];
  
  pQVar5 = operator_new(0x30);
  *(undefined4 *)pQVar5 = param_1;
  *(int *)(pQVar5 + 4) = param_2;
  *(int *)(pQVar5 + 8) = param_4;
  *(undefined8 *)(pQVar5 + 0x20) = param_5;
  *(undefined8 *)(pQVar5 + 0x28) = 0;
  local_10 = updateCurrentTime(this);
  puVar6 = (undefined8 *)FUN_002fea30(local_10,param_2);
  uVar3 = puVar6[1];
  if (param_4 == 1) {
    if (param_2 < 20000) {
      *(undefined8 *)(pQVar5 + 0x10) = *puVar6;
      *(undefined8 *)(pQVar5 + 0x18) = uVar3;
      if (param_2 < 0x15) {
        *(undefined4 *)(pQVar5 + 8) = 0;
      }
      else {
        FUN_002fdec8(pQVar5,*(undefined8 *)(this + 0x30),*(undefined8 *)(this + 0x38));
      }
      goto LAB_002fe38c;
    }
    *(undefined4 *)(pQVar5 + 8) = 2;
  }
  else {
    if (param_4 == 0) {
      *(undefined8 *)(pQVar5 + 0x10) = *puVar6;
      *(undefined8 *)(pQVar5 + 0x18) = uVar3;
      goto LAB_002fe38c;
    }
    if (param_4 != 2) goto LAB_002fe38c;
  }
  *(undefined8 *)(pQVar5 + 0x18) = 0;
  lVar2 = *(long *)(this + 0x30);
  lVar4 = *(long *)(this + 0x38);
  iVar1 = *(int *)(pQVar5 + 4) / 500 + 1 >> 1;
  *(int *)(pQVar5 + 4) = iVar1;
  lVar2 = lVar2 + iVar1;
  *(long *)(pQVar5 + 0x10) = lVar2;
  if (500000000 < lVar4) {
    *(long *)(pQVar5 + 0x10) = lVar2 + 1;
  }
LAB_002fe38c:
  timerInsert(this,pQVar5);
  return;
}

