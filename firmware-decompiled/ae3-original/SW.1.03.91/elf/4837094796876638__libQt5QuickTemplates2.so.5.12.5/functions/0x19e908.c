// 功能：QQuickControl：设置 Padding。
// rea decompile_all
// name: QQuickControl::setPadding
// address: 0x19e908
// body: available
// range: 0x19e908-0x19ead7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickControl::setPadding(double) */

void QQuickControl::setPadding(double param_1)

{
  char cVar1;
  QQuickControl *in_x0;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  undefined8 in_d2;
  undefined8 uVar11;
  undefined8 in_d3;
  undefined8 uVar12;
  
  lVar2 = *(long *)(in_x0 + 8);
  dVar9 = param_1;
  cVar1 = FUN_0019db94(*(undefined8 *)(lVar2 + 0x168));
  if (cVar1 == '\0') {
    uVar3 = FUN_001a17e8(lVar2);
    dVar10 = dVar9;
    uVar11 = in_d2;
    uVar12 = in_d3;
    uVar4 = FUN_001a1790(lVar2);
    uVar5 = FUN_001a173c(lVar2);
    *(double *)(lVar2 + 0x168) = param_1;
    paddingChanged(in_x0);
    uVar6 = FUN_001a17e8(lVar2);
    uVar7 = FUN_001a1790(lVar2);
    uVar8 = FUN_001a173c(lVar2);
    cVar1 = FUN_0019db94(dVar10,dVar9);
    if (cVar1 == '\0') {
      topPaddingChanged(in_x0);
    }
    cVar1 = FUN_0019db94(uVar6,uVar3);
    if (cVar1 == '\0') {
      leftPaddingChanged(in_x0);
    }
    cVar1 = FUN_0019db94(uVar11,in_d2);
    if (cVar1 == '\0') {
      rightPaddingChanged(in_x0);
    }
    cVar1 = FUN_0019db94(uVar12,in_d3);
    if (cVar1 == '\0') {
      bottomPaddingChanged(in_x0);
    }
    cVar1 = FUN_0019db94(uVar7,uVar4);
    if (cVar1 == '\0') {
      verticalPaddingChanged(in_x0);
    }
    cVar1 = FUN_0019db94(uVar8,uVar5);
    if (cVar1 == '\0') {
      horizontalPaddingChanged(in_x0);
    }
    cVar1 = FUN_0019db94(dVar10,dVar9);
    if ((cVar1 == '\0') || (cVar1 = FUN_0019db94(uVar12,in_d3), cVar1 == '\0')) {
      availableHeightChanged(in_x0);
    }
    cVar1 = FUN_0019db94(uVar6,uVar3);
    if ((cVar1 == '\0') || (cVar1 = FUN_0019db94(uVar11,in_d2), cVar1 == '\0')) {
      availableWidthChanged(in_x0);
    }
    (**(code **)(*(long *)in_x0 + 0x198))();
  }
  return;
}

