// 功能：功能未能确认；可见对 QQuickItem::x、QQuickItem::setX 的调用。
// rea decompile_all
// name: FUN_001aa714
// address: 0x1aa714
// body: available
// range: 0x1aa714-0x1aa8c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001aa714(long param_1)

{
  ulong uVar1;
  char *pcVar2;
  long lVar3;
  double dVar4;
  double dVar5;
  
  uVar1 = *(ulong *)(param_1 + 0x240) & 0xfffffffffffffffc;
  if (uVar1 == 0) {
    return;
  }
  lVar3 = *(long *)(uVar1 + 8);
  *(undefined1 *)(param_1 + 0x228) = 1;
  if ((((*(byte *)(lVar3 + 0xa0) >> 5 & 1) == 0) ||
      (uVar1 = *(ulong *)(param_1 + 0x220) & 0xfffffffffffffffc, uVar1 == 0)) ||
     (*(char *)(uVar1 + 4) == '\0')) {
    dVar4 = (double)QQuickItem::x();
    if (dVar4 < 0.0) {
      dVar4 = -dVar4;
    }
    if (1e-12 < dVar4) goto LAB_001aa75c;
LAB_001aa7c8:
    dVar4 = (double)FUN_001ab888(param_1);
    QQuickItem::setX(dVar4);
    dVar4 = (double)FUN_001ab888(param_1);
    uVar1 = *(ulong *)(param_1 + 0x220) & 0xfffffffffffffffc;
    if (uVar1 == 0) {
      dVar5 = 0.0;
    }
    else {
      dVar5 = *(double *)(uVar1 + 0x18);
    }
    QQuickItem::setWidth((*(double *)(param_1 + 0x100) - dVar4) - dVar5);
  }
  else {
LAB_001aa75c:
    uVar1 = *(ulong *)(param_1 + 0x220) & 0xfffffffffffffffc;
    if ((uVar1 != 0) && ((*(char *)(uVar1 + 1) != '\0' || (*(char *)(uVar1 + 2) != '\0'))))
    goto LAB_001aa7c8;
  }
  if ((((*(byte *)(lVar3 + 0xa0) >> 6 & 1) == 0) ||
      (uVar1 = *(ulong *)(param_1 + 0x220) & 0xfffffffffffffffc, uVar1 == 0)) ||
     (*(char *)(uVar1 + 5) == '\0')) {
    dVar4 = (double)QQuickItem::y();
    if (dVar4 < 0.0) {
      dVar4 = -dVar4;
    }
    if (1e-12 < dVar4) goto LAB_001aa784;
  }
  else {
LAB_001aa784:
    pcVar2 = (char *)(*(ulong *)(param_1 + 0x220) & 0xfffffffffffffffc);
    if ((pcVar2 == (char *)0x0) || ((*pcVar2 == '\0' && (pcVar2[3] == '\0')))) goto LAB_001aa790;
  }
  dVar4 = (double)FUN_001ab86c(param_1);
  QQuickItem::setY(dVar4);
  dVar4 = (double)FUN_001ab86c(param_1);
  uVar1 = *(ulong *)(param_1 + 0x220) & 0xfffffffffffffffc;
  if (uVar1 == 0) {
    dVar5 = 0.0;
  }
  else {
    dVar5 = *(double *)(uVar1 + 0x20);
  }
  QQuickItem::setHeight((*(double *)(param_1 + 0x108) - dVar4) - dVar5);
LAB_001aa790:
  *(undefined1 *)(param_1 + 0x228) = 0;
  return;
}

