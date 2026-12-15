// 功能：调用 QQuickItem::geometryChanged 处理状态变化。
// rea decompile_all
// name: FUN_00390fe8
// address: 0x390fe8
// body: available
// range: 0x390fe8-0x391153 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00390fe8(QQuickItem *param_1,QRectF *param_2,QRectF *param_3)

{
  ulong uVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  double local_20;
  double local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar3 = *(long *)(param_1 + 8);
  QQuickItem::geometryChanged(param_1,param_2,param_3);
  uVar4 = QQuickItem::width(param_1);
  local_38 = QQuickItem::height(param_1);
  local_40 = uVar4;
  if (((*(byte *)(lVar3 + 0x1a0) & 1) == 0) &&
     (cVar2 = FUN_003922a8(lVar3 + 0x148,&local_40), cVar2 != '\0')) {
    *(undefined8 *)(lVar3 + 0x148) = local_40;
    *(undefined8 *)(lVar3 + 0x150) = local_38;
    FUN_0038f1f4(param_1);
  }
  if ((*(byte *)(lVar3 + 0x1a0) >> 1 & 1) == 0) {
    local_20 = (double)*(int *)(lVar3 + 0x158);
    local_18 = (double)*(int *)(lVar3 + 0x15c);
    cVar2 = FUN_003922a8(&local_20,&local_40);
    if (cVar2 != '\0') {
      uVar4 = FUN_003922ec(&local_40);
      *(undefined8 *)(lVar3 + 0x158) = uVar4;
      FUN_0038f208(param_1);
    }
  }
  local_20 = 0.0;
  local_18 = 0.0;
  local_10 = local_40;
  local_8 = local_38;
  if (((*(byte *)(lVar3 + 0x1a0) >> 2 & 1) == 0) &&
     (cVar2 = FUN_0027e628(lVar3 + 0x160,&local_20), cVar2 != '\0')) {
    *(double *)(lVar3 + 0x160) = local_20;
    *(double *)(lVar3 + 0x168) = local_18;
    *(undefined8 *)(lVar3 + 0x170) = local_10;
    *(undefined8 *)(lVar3 + 0x178) = local_8;
    FUN_0038f21c(param_1);
  }
  if ((*(byte *)(lVar3 + 0x1a0) >> 3 & 1) != 0) {
    local_30 = *(undefined8 *)(param_3 + 0x10);
    uStack_28 = *(undefined8 *)(param_3 + 0x18);
    cVar2 = FUN_003922a8(&local_40,&local_30);
    if ((cVar2 != '\0') &&
       ((cVar2 = QQuickItem::isVisible(param_1), cVar2 != '\0' ||
        ((uVar1 = *(ulong *)(lVar3 + 0x70) & 0xfffffffffffffffc, uVar1 != 0 &&
         (0 < *(int *)(uVar1 + 0x70))))))) {
      FUN_0038ff38(param_1);
    }
  }
  return;
}

