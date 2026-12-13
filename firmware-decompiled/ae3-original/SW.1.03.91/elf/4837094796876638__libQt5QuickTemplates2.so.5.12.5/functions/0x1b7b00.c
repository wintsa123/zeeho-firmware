// 功能：功能未能确认；可见对 QQuickItem::isAncestorOf、QQuickItem::mapFromScene 的调用。
// rea decompile_all
// name: FUN_001b7b00
// address: 0x1b7b00
// body: available
// range: 0x1b7b00-0x1b7b7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_001b7b00(undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  char cVar1;
  char cVar2;
  QPointF *pQVar3;
  code *pcVar4;
  undefined8 local_10;
  undefined8 uStack_8;
  
  cVar2 = *(char *)(param_3 + 0x79);
  if ((cVar2 == '\0') ||
     (cVar1 = QQuickItem::isAncestorOf(*(QQuickItem **)(param_3 + 0x120)), cVar1 != '\0')) {
    cVar2 = '\0';
  }
  else {
    pQVar3 = *(QPointF **)(param_3 + 0x100);
    if (pQVar3 != (QPointF *)0x0) {
      pcVar4 = *(code **)(*(long *)pQVar3 + 0x70);
      local_10 = QQuickItem::mapFromScene(pQVar3);
      uStack_8 = param_2;
      cVar2 = (*pcVar4)(pQVar3,&local_10);
    }
  }
  return cVar2;
}

