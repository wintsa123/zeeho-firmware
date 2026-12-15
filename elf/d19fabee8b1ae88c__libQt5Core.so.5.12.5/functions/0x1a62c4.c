// 功能：功能未能确认；可见对 QElapsedTimer::start、QElapsedTimer::elapsed 的调用。
// rea decompile_all
// name: FUN_001a62c4
// address: 0x1a62c4
// body: available
// range: 0x1a62c4-0x1a63af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a62c4(QMutex *param_1,int param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_10 = 0x8000000000000000;
  uStack_8 = 0x8000000000000000;
  if (0 < param_2) {
    QElapsedTimer::start((QElapsedTimer *)&local_10);
  }
  do {
    if (*(long *)(param_1 + 0x18) == 0) {
      *(undefined4 *)(param_1 + 0x1c) = 1;
      return 1;
    }
    if (param_2 == 0) {
      return 0;
    }
    if (param_2 < 1) {
      uVar2 = 0xffffffffffffffff;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    }
    else {
      lVar1 = QElapsedTimer::elapsed((QElapsedTimer *)&local_10);
      if (param_2 < lVar1) {
        if (*(int *)(param_1 + 0x20) == 0) {
          return 0;
        }
        if (*(int *)(param_1 + 0x24) != 0) {
          return 0;
        }
        if (*(int *)(param_1 + 0x1c) == 0) {
          QWaitCondition::wakeAll((QWaitCondition *)(param_1 + 0x10));
          return 0;
        }
        return 0;
      }
      uVar2 = param_2 - lVar1;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    }
    QWaitCondition::wait((QWaitCondition *)(param_1 + 8),param_1,uVar2);
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  } while( true );
}

