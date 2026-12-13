// 功能：功能未能确认；可见对 QQuickItem::scale、QQuickItem::setScale 的调用。
// rea decompile_all
// name: FUN_002b9080
// address: 0x2b9080
// body: available
// range: 0x2b9080-0x2b916b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b9080(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  QQuickItem *this;
  QQuickItemPrivate *pQVar5;
  double dVar6;
  undefined8 local_8;
  
  if ((*(char *)(param_1 + 0x23) == '\0') || (*(char *)(param_1 + 0x20) == '\0')) {
    return;
  }
  this = *(QQuickItem **)(param_1 + 0x68);
  if (this == (QQuickItem *)0x0) {
    this = *(QQuickItem **)(param_1 + 0x70);
  }
  pQVar5 = *(QQuickItemPrivate **)(this + 8);
  dVar6 = (double)QQuickItem::scale(*(QQuickItem **)(param_1 + 0x18));
  QQuickItem::setScale(this,dVar6);
  dVar6 = (double)QQuickItem::rotation(*(QQuickItem **)(param_1 + 0x18));
  QQuickItem::setRotation(this,dVar6);
  lVar3 = *(long *)(*(long *)(param_1 + 0x18) + 8);
  if (*(long *)(pQVar5 + 0x128) != *(long *)(lVar3 + 0x128)) {
    FUN_002bf628(&local_8,lVar3 + 0x128);
    uVar4 = *(undefined8 *)(pQVar5 + 0x128);
    *(undefined8 *)(pQVar5 + 0x128) = local_8;
    local_8 = uVar4;
    FUN_002bead0(&local_8);
  }
  iVar1 = FUN_002be28c(pQVar5);
  iVar2 = FUN_002be28c(*(undefined8 *)(*(long *)(param_1 + 0x18) + 8));
  if (iVar1 != iVar2) {
    lVar3 = FUN_002be340(pQVar5 + 0x70);
    *(byte *)(lVar3 + 0xb4) = *(byte *)(lVar3 + 0xb4) & 0xe0 | (byte)iVar2 & 0x1f;
  }
  QQuickItemPrivate::dirty(pQVar5,2);
  return;
}

