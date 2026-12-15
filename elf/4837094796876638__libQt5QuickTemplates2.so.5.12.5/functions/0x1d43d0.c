// 功能：功能未能确认；可见对 QQuickItem::x、QQuickItem::setX 的调用。
// rea decompile_all
// name: FUN_001d43d0
// address: 0x1d43d0
// body: available
// range: 0x1d43d0-0x1d45af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d43d0(long param_1)

{
  ulong uVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  
  uVar1 = *(ulong *)(param_1 + 0x2e8) & 0xfffffffffffffffc;
  if (uVar1 == 0) {
    return;
  }
  lVar4 = *(long *)(uVar1 + 8);
  *(undefined1 *)(param_1 + 0x2d0) = 1;
  if ((((*(byte *)(lVar4 + 0xa0) >> 5 & 1) == 0) ||
      (uVar1 = *(ulong *)(param_1 + 0x2c8) & 0xfffffffffffffffc, uVar1 == 0)) ||
     (*(char *)(uVar1 + 4) == '\0')) {
    dVar5 = (double)QQuickItem::x();
    if (dVar5 < 0.0) {
      dVar5 = -dVar5;
    }
    if (1e-12 < dVar5) goto LAB_001d4418;
LAB_001d4484:
    dVar5 = (double)FUN_001d5efc(param_1);
    bVar3 = *(byte *)(lVar4 + 0xa0);
    QQuickItem::setX(dVar5);
    dVar5 = (double)FUN_001d5efc(param_1);
    uVar1 = *(ulong *)(param_1 + 0x2c8) & 0xfffffffffffffffc;
    if (uVar1 == 0) {
      dVar6 = 0.0;
    }
    else {
      dVar6 = *(double *)(uVar1 + 0x18);
    }
    QQuickItem::setWidth((*(double *)(param_1 + 0x100) - dVar5) - dVar6);
    if ((bVar3 >> 5 & 1) == 0) {
      *(byte *)(lVar4 + 0xa0) = *(byte *)(lVar4 + 0xa0) & 0xdf;
    }
  }
  else {
LAB_001d4418:
    uVar1 = *(ulong *)(param_1 + 0x2c8) & 0xfffffffffffffffc;
    if ((uVar1 != 0) && ((*(char *)(uVar1 + 1) != '\0' || (*(char *)(uVar1 + 2) != '\0'))))
    goto LAB_001d4484;
  }
  if ((((*(byte *)(lVar4 + 0xa0) >> 6 & 1) == 0) ||
      (uVar1 = *(ulong *)(param_1 + 0x2c8) & 0xfffffffffffffffc, uVar1 == 0)) ||
     (*(char *)(uVar1 + 5) == '\0')) {
    dVar5 = (double)QQuickItem::y();
    if (dVar5 < 0.0) {
      dVar5 = -dVar5;
    }
    if (1e-12 < dVar5) goto LAB_001d4440;
  }
  else {
LAB_001d4440:
    pcVar2 = (char *)(*(ulong *)(param_1 + 0x2c8) & 0xfffffffffffffffc);
    if ((pcVar2 == (char *)0x0) || ((*pcVar2 == '\0' && (pcVar2[3] == '\0')))) goto LAB_001d444c;
  }
  dVar5 = (double)FUN_001d5ee0(param_1);
  bVar3 = *(byte *)(lVar4 + 0xa0);
  QQuickItem::setY(dVar5);
  dVar5 = (double)FUN_001d5ee0(param_1);
  uVar1 = *(ulong *)(param_1 + 0x2c8) & 0xfffffffffffffffc;
  if (uVar1 == 0) {
    dVar6 = 0.0;
  }
  else {
    dVar6 = *(double *)(uVar1 + 0x20);
  }
  QQuickItem::setHeight((*(double *)(param_1 + 0x108) - dVar5) - dVar6);
  if ((bVar3 >> 6 & 1) == 0) {
    *(byte *)(lVar4 + 0xa0) = *(byte *)(lVar4 + 0xa0) & 0xbf;
  }
LAB_001d444c:
  *(undefined1 *)(param_1 + 0x2d0) = 0;
  return;
}

