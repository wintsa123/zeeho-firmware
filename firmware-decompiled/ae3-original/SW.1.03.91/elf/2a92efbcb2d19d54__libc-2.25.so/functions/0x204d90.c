// 功能：功能未能确认；可见将 1 写入 DAT_002495e8 的操作。
// rea decompile_all
// name: __libc_freeres
// address: 0x204d90
// body: available
// range: 0x204d90-0x204e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __libc_freeres(void)

{
  undefined **ppuVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  undefined **ppuVar5;
  long lVar6;
  
  do {
    lVar6 = DAT_002495e8;
    if (DAT_002495e8 != 0) break;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(0x2495e8,0x10);
    if (bVar4) {
      DAT_002495e8 = 1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  if (lVar6 != 0) {
    return;
  }
  FUN_0016e5c8();
  ppuVar5 = &PTR_FUN_00243c98;
  do {
    ppuVar1 = ppuVar5 + -1;
    ppuVar5 = ppuVar5 + 1;
    (*(code *)*ppuVar1)();
  } while (ppuVar5 != &PTR_FUN_00243d90);
  lVar6 = 0;
  do {
    puVar2 = (undefined8 *)((long)&DAT_00248588 + lVar6);
    lVar6 = lVar6 + 8;
    free((void *)*puVar2);
  } while (lVar6 != 0x198);
  return;
}

