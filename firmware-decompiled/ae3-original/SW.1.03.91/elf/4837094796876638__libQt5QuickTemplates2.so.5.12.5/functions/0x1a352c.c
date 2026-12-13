// 功能：功能未能确认；可见对 QQmlProperty::QQmlProperty、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_001a352c
// address: 0x1a352c
// body: available
// range: 0x1a352c-0x1a361b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a352c(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  int *piVar6;
  
  bVar1 = *param_1;
  bVar2 = *param_2;
  *param_1 = bVar1 & 0xfe | bVar2 & 1;
  bVar2 = bVar2 & 1 | (*param_2 >> 1 & 1) << 1;
  *param_1 = bVar1 & 0xfc | bVar2;
  bVar2 = bVar2 | (*param_2 >> 2 & 1) << 2;
  *param_1 = bVar1 & 0xf8 | bVar2;
  *param_1 = bVar1 & 0xf0 | bVar2 | (*param_2 >> 3 & 1) << 3;
  QQmlProperty::QQmlProperty((QQmlProperty *)(param_1 + 8),(QQmlProperty *)(param_2 + 8));
  QVariant::QVariant((QVariant *)(param_1 + 0x10),(QVariant *)(param_2 + 0x10));
  QVariant::QVariant((QVariant *)(param_1 + 0x20),(QVariant *)(param_2 + 0x20));
  lVar5 = *(long *)(param_2 + 0x30);
  *(long *)(param_1 + 0x30) = lVar5;
  if (lVar5 != 0) {
    *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
  }
  lVar5 = *(long *)(param_2 + 0x38);
  *(long *)(param_1 + 0x38) = lVar5;
  if (lVar5 != 0) {
    *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 1;
  }
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  piVar6 = *(int **)(param_2 + 0x50);
  *(int **)(param_1 + 0x50) = piVar6;
  if ((*piVar6 != 0) && (*piVar6 != -1)) {
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar6,0x10);
      if (bVar4) {
        *piVar6 = *piVar6 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  return;
}

