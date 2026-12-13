// 功能：功能未能确认；可见对 QQuickItem::childItems、QQuickItem::y 的调用。
// rea decompile_all
// name: FUN_002b4480
// address: 0x2b4480
// body: available
// range: 0x2b4480-0x2b45fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002b4480(long param_1,QQuickItem *param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  QQuickItem *this;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined1 auStack_8 [8];
  
  dVar10 = *(double *)(param_1 + 0x18);
  dVar11 = *(double *)(param_1 + 0x28);
  if (param_2 == (QQuickItem *)0x0) {
    iVar5 = 0;
    QQuickItem::childItems();
    dVar7 = -1.79769313486232e+308;
    dVar6 = 1.79769313486232e+308;
    while (iVar3 = FUN_00229c8c(auStack_8), iVar5 < iVar3) {
      puVar4 = (undefined8 *)FUN_00229cc4(auStack_8,iVar5);
      this = (QQuickItem *)*puVar4;
      dVar9 = (double)QQuickItem::y(this);
      dVar8 = (double)QQuickItem::height(this);
      if (dVar7 < dVar8 + dVar9) {
        dVar7 = (double)QQuickItem::height(this);
        dVar7 = dVar7 + dVar9;
      }
      iVar5 = iVar5 + 1;
      if (dVar9 < dVar6) {
        dVar6 = dVar9;
      }
    }
    cVar2 = FUN_00229cac(auStack_8);
    if (cVar2 == '\0') {
      *(double *)(param_1 + 0x18) =
           (dVar6 - *(double *)(param_1 + 0x18)) + *(double *)(param_1 + 0x18);
    }
    dVar7 = dVar7 - dVar6;
    if (dVar7 < 0.0) {
      dVar7 = 0.0;
    }
    *(double *)(param_1 + 0x28) = dVar7;
    FUN_002be904(auStack_8);
  }
  else {
    dVar9 = dVar10 + dVar11;
    dVar6 = (double)QQuickItem::y(param_2);
    dVar7 = (double)QQuickItem::height(param_2);
    if (dVar9 < dVar7 + dVar6) {
      dVar9 = (double)QQuickItem::height(param_2);
      dVar9 = dVar9 + dVar6;
    }
    if (dVar10 <= dVar6) {
      dVar6 = dVar10;
    }
    *(double *)(param_1 + 0x28) = dVar9 - dVar6;
    *(double *)(param_1 + 0x18) =
         (dVar6 - *(double *)(param_1 + 0x18)) + *(double *)(param_1 + 0x18);
  }
  if (dVar11 == *(double *)(param_1 + 0x28)) {
    bVar1 = *(double *)(param_1 + 0x18) != dVar10;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}

