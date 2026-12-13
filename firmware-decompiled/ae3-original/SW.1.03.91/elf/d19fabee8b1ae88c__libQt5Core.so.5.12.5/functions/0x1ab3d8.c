// 功能：QFutureInterfaceBase：设置 ProgressValueAndText。
// rea decompile_all
// name: QFutureInterfaceBase::setProgressValueAndText
// address: 0x1ab3d8
// body: available
// range: 0x1ab3d8-0x1ab4bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFutureInterfaceBase::setProgressValueAndText(int, QString const&) */

void __thiscall
QFutureInterfaceBase::setProgressValueAndText
          (QFutureInterfaceBase *this,int param_1,QString *param_2)

{
  undefined4 uVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auStack_30 [8];
  undefined **local_28 [2];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined8 local_8;
  
  FUN_0019d4a4(auStack_30,*(long *)(this + 8) + 8);
  lVar3 = *(long *)(this + 8);
  if (*(char *)(lVar3 + 0x78) == '\0') {
    *(undefined1 *)(lVar3 + 0x78) = 1;
  }
  if (((*(int *)(lVar3 + 0x20) < param_1) &&
      (uVar4 = FUN_001945a4(lVar3 + 0x2c), (uVar4 & 0xc) == 0)) &&
     (cVar2 = FUN_001aabe0(*(undefined8 *)(this + 8),param_1,param_2), cVar2 != '\0')) {
    lVar3 = *(long *)(this + 8);
    uVar1 = *(undefined4 *)(lVar3 + 0x20);
                    /* try { // try from 001ab464 to 001ab467 has its CatchHandler @ 001ab4dc */
    QEvent::QEvent((QEvent *)local_28,0xb4);
    local_28[0] = &PTR_FUN_004f2db8;
    local_14 = 5;
    local_c = 0xffffffff;
    local_8 = *(undefined8 *)(lVar3 + 0x88);
    local_10 = uVar1;
    FUN_001945ac();
                    /* try { // try from 001ab49c to 001ab49f has its CatchHandler @ 001ab4c0 */
    FUN_001aac6c(lVar3,(QEvent *)local_28);
    FUN_001ac3cc((QEvent *)local_28);
  }
  FUN_0019663c(auStack_30);
  return;
}

