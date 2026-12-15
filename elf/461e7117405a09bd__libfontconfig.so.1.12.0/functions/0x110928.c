// 功能：功能未能确认；可见对 DataMemoryBarrier、FcStrSetDestroy 的调用。
// rea decompile_all
// name: FUN_00110928
// address: 0x110928
// body: available
// range: 0x110928-0x1109ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1109e0 to 0x107420 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110928(void)

{
  char cVar1;
  bool bVar2;
  void *pvVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  pvVar3 = DAT_001455d0;
  DataMemoryBarrier(2,3);
  if (DAT_001455d0 != (void *)0x0) {
    do {
      bVar5 = DAT_001455d0 != pvVar3;
      if (bVar5) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x1455d0,0x10);
      if (bVar2) {
        DAT_001455d0 = (void *)0x0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    DataMemoryBarrier(2,3);
    if (!bVar5) {
      free(pvVar3);
    }
  }
  puVar4 = default_langs;
  DataMemoryBarrier(2,3);
  if (default_langs != (undefined4 *)0x0) {
    do {
      bVar5 = default_langs != puVar4;
      if (bVar5) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(&default_langs,0x10);
      if (bVar2) {
        default_langs = (undefined4 *)0x0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    DataMemoryBarrier(2,3);
    if (!bVar5) {
      *puVar4 = 1;
      FcStrSetDestroy();
    }
  }
  pvVar3 = DAT_001455d8;
  DataMemoryBarrier(2,3);
  if (DAT_001455d8 != (void *)0x0) {
    do {
      bVar5 = DAT_001455d8 != pvVar3;
      if (bVar5) break;
      cVar1 = '\x01';
      bVar2 = (bool)ExclusiveMonitorPass(0x1455d8,0x10);
      if (bVar2) {
        DAT_001455d8 = (void *)0x0;
        cVar1 = ExclusiveMonitorsStatus();
      }
    } while (cVar1 != '\0');
    DataMemoryBarrier(2,3);
    if (!bVar5) {
      free(pvVar3);
      return;
    }
  }
  return;
}

