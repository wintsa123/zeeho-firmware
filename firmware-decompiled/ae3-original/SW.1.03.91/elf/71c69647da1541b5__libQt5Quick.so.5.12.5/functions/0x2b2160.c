// 功能：QQuickItem：设置 ImplicitSize。
// rea decompile_all
// name: QQuickItem::setImplicitSize
// address: 0x2b2160
// body: available
// range: 0x2b2160-0x2b2327 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickItem::setImplicitSize(double, double) */

void __thiscall QQuickItem::setImplicitSize(QQuickItem *this,double param_1,double param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  QQuickItemPrivate *pQVar5;
  double dVar6;
  undefined8 uVar7;
  double dVar8;
  undefined8 uVar9;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  pQVar5 = *(QQuickItemPrivate **)(this + 8);
  dVar8 = *(double *)(pQVar5 + 0x110);
  dVar6 = *(double *)(pQVar5 + 0x118);
  *(double *)(pQVar5 + 0x110) = param_1;
  *(double *)(pQVar5 + 0x118) = param_2;
  if (*(double *)(pQVar5 + 0x100) == param_1) {
    if (dVar8 != param_1) {
LAB_002b2298:
      (**(code **)(*(long *)pQVar5 + 0x30))(pQVar5);
      goto LAB_002b22a8;
    }
LAB_002b22b4:
    cVar3 = '\x01';
LAB_002b22b8:
    bVar1 = false;
  }
  else {
    cVar3 = widthValid(this);
    if (cVar3 != '\0') {
      if (dVar8 != param_1) goto LAB_002b2298;
LAB_002b22a8:
      if (*(double *)(pQVar5 + 0x100) == param_1) goto LAB_002b22b4;
      cVar3 = widthValid(this);
      goto LAB_002b22b8;
    }
    bVar1 = dVar8 != param_1;
    cVar3 = '\0';
  }
  if (*(double *)(pQVar5 + 0x108) == param_2) {
    if (dVar6 != param_2) {
LAB_002b22d8:
      (**(code **)(*(long *)pQVar5 + 0x38))(pQVar5);
      goto LAB_002b22e8;
    }
LAB_002b22f4:
    cVar4 = '\x01';
  }
  else {
    cVar4 = heightValid(this);
    if (cVar4 == '\0') {
      bVar2 = dVar6 != param_2;
      cVar4 = '\0';
      goto LAB_002b21d8;
    }
    if (dVar6 != param_2) goto LAB_002b22d8;
LAB_002b22e8:
    if (*(double *)(pQVar5 + 0x108) == param_2) goto LAB_002b22f4;
    cVar4 = heightValid(this);
  }
  bVar2 = false;
LAB_002b21d8:
  if (cVar3 == '\0' || cVar4 == '\0') {
    uVar9 = *(undefined8 *)(pQVar5 + 0x100);
    uVar7 = *(undefined8 *)(pQVar5 + 0x108);
    if (cVar3 == '\0') {
      *(double *)(pQVar5 + 0x100) = param_1;
    }
    if (cVar4 == '\0') {
      *(double *)(pQVar5 + 0x108) = param_2;
    }
    QQuickItemPrivate::dirty(pQVar5,0x10);
    local_40 = *(undefined8 *)(pQVar5 + 0xf0);
    uStack_38 = *(undefined8 *)(pQVar5 + 0xf8);
    local_30 = *(undefined8 *)(pQVar5 + 0x100);
    uStack_28 = *(undefined8 *)(pQVar5 + 0x108);
    local_20 = local_40;
    uStack_18 = uStack_38;
    local_10 = uVar9;
    uStack_8 = uVar7;
    (**(code **)(*(long *)this + 0x148))(this,&local_40,&local_20);
    if (cVar3 != '\x01' && bVar1) {
      (**(code **)(*(long *)pQVar5 + 0x30))(pQVar5);
    }
    if (cVar4 != '\x01' && bVar2) {
      (**(code **)(*(long *)pQVar5 + 0x38))(pQVar5);
    }
  }
  return;
}

