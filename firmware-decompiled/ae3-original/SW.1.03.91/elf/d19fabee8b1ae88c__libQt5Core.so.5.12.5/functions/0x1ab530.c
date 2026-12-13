// 功能：功能未能确认；可见对 QWaitCondition::wakeAll、QEvent::QEvent 的调用。
// rea decompile_all
// name: QFutureInterfaceBase::reportResultsReady
// address: 0x1ab530
// body: available
// range: 0x1ab530-0x1ab6db inclusive
// range: 0x1ab728-0x1ab72b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFutureInterfaceBase::reportResultsReady(int, int) */

void __thiscall
QFutureInterfaceBase::reportResultsReady(QFutureInterfaceBase *this,int param_1,int param_2)

{
  undefined4 uVar1;
  char cVar2;
  ulong uVar3;
  QEvent *pQVar4;
  long lVar5;
  undefined **local_50 [2];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined **local_28 [2];
  undefined4 local_14;
  int iStack_10;
  int local_c;
  undefined4 *local_8;
  
  if (param_1 == param_2) {
    return;
  }
  uVar3 = FUN_001945a4(*(long *)(this + 8) + 0x2c);
  if ((uVar3 & 0xc) != 0) {
    return;
  }
  QWaitCondition::wakeAll((QWaitCondition *)(*(long *)(this + 8) + 0x10));
  lVar5 = *(long *)(this + 8);
  iStack_10 = param_1;
  local_c = param_2;
  if (*(char *)(lVar5 + 0x78) == '\0') {
    local_28[0] = (undefined **)&QArrayData::shared_null;
    cVar2 = FUN_001aabe0(lVar5,(param_2 + *(int *)(lVar5 + 0x20)) - param_1,(QEvent *)local_28);
    FUN_00198570((QEvent *)local_28);
    lVar5 = *(long *)(this + 8);
    if (cVar2 != '\0') {
      pQVar4 = (QEvent *)local_50;
      uVar1 = *(undefined4 *)(lVar5 + 0x20);
      QEvent::QEvent(pQVar4,0xb4);
      local_50[0] = &PTR_FUN_004f2db8;
      local_3c = 5;
      local_34 = 0xffffffff;
      local_30 = *(undefined8 *)(lVar5 + 0x88);
      local_38 = uVar1;
      FUN_001945ac();
                    /* try { // try from 001ab644 to 001ab647 has its CatchHandler @ 001ab70c */
      QEvent::QEvent((QEvent *)local_28,0xb4);
      local_14 = 7;
      local_28[0] = &PTR_FUN_004f2db8;
      local_8 = &QArrayData::shared_null;
                    /* try { // try from 001ab670 to 001ab673 has its CatchHandler @ 001ab6f0 */
      FUN_001aace8(lVar5,pQVar4,(QEvent *)local_28);
      FUN_001ac3cc((QEvent *)local_28);
      goto LAB_001ab680;
    }
    QEvent::QEvent((QEvent *)local_28,0xb4);
    local_28[0] = &PTR_FUN_004f2db8;
    local_14 = 7;
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 001ab5f8 to 001ab5fb has its CatchHandler @ 001ab6dc */
    FUN_001aac6c(lVar5,(QEvent *)local_28);
  }
  else {
    QEvent::QEvent((QEvent *)local_28,0xb4);
    local_14 = 7;
    local_28[0] = &PTR_FUN_004f2db8;
    local_8 = &QArrayData::shared_null;
                    /* try { // try from 001ab6d0 to 001ab6d3 has its CatchHandler @ 001ab714 */
    FUN_001aac6c(lVar5,(QEvent *)local_28);
  }
  pQVar4 = (QEvent *)local_28;
LAB_001ab680:
  FUN_001ac3cc(pQVar4);
  return;
}

