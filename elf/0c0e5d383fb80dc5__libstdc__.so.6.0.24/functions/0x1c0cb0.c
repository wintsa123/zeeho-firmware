// 功能：功能未能确认；可见对 std::wstring::wstring、std::wstring::_Rep::_M_destroy 的调用。
// rea decompile_all
// name: FUN_001c0cb0
// address: 0x1c0cb0
// body: available
// range: 0x1c0cb0-0x1c0e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a7fec54283f765595bf68c2cfeedbaa90662f461952c5f079cf3c1c04c7f4c5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001c0e08) */
/* WARNING: Removing unreachable block (ram,0x001c0df8) */

void FUN_001c0cb0(undefined8 param_1,long *param_2,wstring *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,wchar_t *param_7,ulong param_8)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  allocator aaStack_20 [16];
  long local_10;
  long local_8;
  
  std::wstring::wstring((wstring *)&local_10,param_7,param_8,aaStack_20);
                    /* try { // try from 001c0d18 to 001c0d1b has its CatchHandler @ 001c0e60 */
  (**(code **)(*param_2 + 0x18))
            ((wstring *)&local_8,param_2,param_4,param_5,param_6,(wstring *)&local_10);
  if (*(code **)(param_3 + 0x20) != (code *)0x0) {
                    /* try { // try from 001c0d28 to 001c0d37 has its CatchHandler @ 001c0e18 */
    (**(code **)(param_3 + 0x20))(param_3);
  }
  std::wstring::wstring(param_3,(wstring *)&local_8);
  *(undefined8 *)(param_3 + 8) = *(undefined8 *)(local_8 + -0x18);
  *(code **)(param_3 + 0x20) = FUN_001bee30;
  if ((allocator *)(local_8 + -0x18) != (allocator *)&std::wstring::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(local_8 + -8);
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::wstring::_Rep::_M_destroy((allocator *)(local_8 + -0x18));
    }
  }
  if ((allocator *)(local_10 + -0x18) != (allocator *)&std::wstring::_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(local_10 + -8);
    do {
      iVar1 = *piVar4;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar3) {
        *piVar4 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      std::wstring::_Rep::_M_destroy((allocator *)(local_10 + -0x18));
    }
  }
  return;
}

