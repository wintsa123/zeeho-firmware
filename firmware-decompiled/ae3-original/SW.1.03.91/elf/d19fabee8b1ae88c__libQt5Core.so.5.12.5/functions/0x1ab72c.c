// 功能：功能未能确认；可见对 QWaitCondition::wakeAll 的调用。
// rea decompile_all
// name: QFutureInterfaceBase::cancel
// address: 0x1ab72c
// body: available
// range: 0x1ab72c-0x1ab7f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFutureInterfaceBase::cancel() */

void __thiscall QFutureInterfaceBase::cancel(QFutureInterfaceBase *this)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [40];
  
  FUN_0019d4a4(auStack_30,*(long *)(this + 8) + 8);
  uVar7 = FUN_001945a4(*(long *)(this + 8) + 0x2c);
  if ((uVar7 & 8) == 0) {
    puVar1 = (uint *)(*(long *)(this + 8) + 0x2c);
    uVar6 = FUN_001945a4(puVar1);
    do {
      do {
        uVar2 = *puVar1;
        bVar5 = uVar2 != uVar6;
        if (bVar5) break;
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar4) {
          *puVar1 = uVar6 & 0xffffffef | 8;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      uVar6 = uVar2;
    } while (bVar5);
                    /* try { // try from 001ab7a4 to 001ab7cb has its CatchHandler @ 001ab814 */
    QWaitCondition::wakeAll((QWaitCondition *)(*(long *)(this + 8) + 0x10));
    QWaitCondition::wakeAll((QWaitCondition *)(*(long *)(this + 8) + 0x40));
    uVar8 = *(undefined8 *)(this + 8);
    FUN_001ac358(auStack_28,2,0xffffffff);
                    /* try { // try from 001ab7d4 to 001ab7d7 has its CatchHandler @ 001ab7f8 */
    FUN_001aac6c(uVar8,auStack_28);
    FUN_001ac3cc(auStack_28);
  }
  FUN_0019663c(auStack_30);
  return;
}

