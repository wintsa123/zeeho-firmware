// 功能：QEvent：注册 EventType。
// rea decompile_all
// name: QEvent::registerEventType
// address: 0x2cdac8
// body: available
// range: 0x2cdac8-0x2cdb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QEvent::registerEventType(int) */

int QEvent::registerEventType(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  undefined *puVar7;
  undefined8 uVar8;
  
  uVar6 = 0xffff - param_1;
  if ((0xfc17 < uVar6) || (cVar5 = FUN_002cd9a8(uVar6), cVar5 == '\0')) {
    puVar7 = &DAT_00504000;
    uVar8 = 0xfc17;
    uVar1 = DAT_00504824;
    do {
      if ((uint)uVar8 < uVar1) {
        return -1;
      }
      uVar6 = uVar1;
      cVar5 = FUN_002cd9a8(uVar1);
      uVar1 = uVar6 + 1;
    } while (cVar5 == '\0');
    puVar2 = (uint *)(puVar7 + 0x824);
    uVar3 = *puVar2;
    if (uVar1 < uVar3) {
      uVar1 = uVar3;
    }
    do {
      if (*puVar2 != uVar3) break;
      cVar5 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(puVar2,0x10);
      if (bVar4) {
        *puVar2 = uVar1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  return 0xffff - uVar6;
}

