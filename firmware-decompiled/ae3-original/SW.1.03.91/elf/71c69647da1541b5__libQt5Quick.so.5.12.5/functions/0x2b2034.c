// 功能：QQuickItem：设置 ImplicitHeight。
// rea decompile_all
// name: QQuickItem::setImplicitHeight
// address: 0x2b2034
// body: available
// range: 0x2b2034-0x2b212b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItem::setImplicitHeight(double) */

void __thiscall QQuickItem::setImplicitHeight(QQuickItem *this,double param_1)

{
  bool bVar1;
  char cVar2;
  QQuickItemPrivate *pQVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pQVar3 = *(QQuickItemPrivate **)(this + 8);
  dVar4 = *(double *)(pQVar3 + 0x118);
  *(double *)(pQVar3 + 0x118) = param_1;
  if (*(double *)(pQVar3 + 0x108) == param_1) {
    if (dVar4 == param_1) {
      return;
    }
LAB_002b20e0:
    (**(code **)(*(long *)pQVar3 + 0x38))(pQVar3);
  }
  else {
    cVar2 = heightValid(this);
    if (cVar2 == '\0') {
      bVar1 = dVar4 != param_1;
      goto LAB_002b207c;
    }
    if (dVar4 != param_1) goto LAB_002b20e0;
  }
  if (*(double *)(pQVar3 + 0x108) == param_1) {
    return;
  }
  cVar2 = heightValid(this);
  bVar1 = false;
  if (cVar2 != '\0') {
    return;
  }
LAB_002b207c:
  uVar5 = *(undefined8 *)(pQVar3 + 0x108);
  *(double *)(pQVar3 + 0x108) = param_1;
  QQuickItemPrivate::dirty(pQVar3,0x10);
  local_40 = *(undefined8 *)(pQVar3 + 0xf0);
  uStack_38 = *(undefined8 *)(pQVar3 + 0xf8);
  local_30 = *(undefined8 *)(pQVar3 + 0x100);
  uStack_28 = *(undefined8 *)(pQVar3 + 0x108);
  local_20 = local_40;
  uStack_18 = uStack_38;
  local_10 = local_30;
  uStack_8 = uVar5;
  (**(code **)(*(long *)this + 0x148))(this,&local_40,&local_20);
  if (bVar1) {
    (**(code **)(*(long *)pQVar3 + 0x38))(pQVar3);
  }
  return;
}

