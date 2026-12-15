// 功能：功能未能确认；可见对 lock、std::__atomic_futex_unsigned_base::_M_futex_notify_all 的调用。
// rea decompile_all
// name: FUN_001d867c
// address: 0x1d867c
// body: available
// range: 0x1d867c-0x1d8747 inclusive
// range: 0x1d8764-0x1d876f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 60bc95ea4ae61cf16ec03d0e6eaaa4d1e93de08940971420616444e957e47456
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d867c(undefined8 param_1)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  long lVar4;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [8];
  undefined4 local_28;
  undefined4 local_24;
  uint *local_20;
  uint *local_18;
  undefined4 local_10;
  undefined4 local_c;
  uint *local_8;
  
  FUN_001d8870(auStack_30,param_1);
  FUN_001d88f4(auStack_30);
  std::weak_ptr<std::__future_base::_State_baseV2>::lock();
  cVar3 = FUN_001d8910(auStack_40);
  if (cVar3 != '\0') {
    lVar4 = FUN_001d8934(auStack_40);
    local_20 = (uint *)(lVar4 + 0x10);
    local_c = 1;
    local_10 = 3;
    local_24 = 1;
    local_28 = 3;
    do {
      uVar1 = *local_20;
      cVar3 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(local_20,0x10);
      if (bVar2) {
        *local_20 = 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    local_18 = local_20;
    local_8 = local_20;
    if ((int)uVar1 < 0) {
                    /* try { // try from 001d8730 to 001d8733 has its CatchHandler @ 001d8748 */
      std::__atomic_futex_unsigned_base::_M_futex_notify_all(local_20);
    }
  }
  FUN_001d8348(auStack_40);
  FUN_001d8898(auStack_30);
  return;
}

