// 功能：功能未能确认；可见对 QMetaObject::cast、QQuickItem::mapFromItem 的调用。
// rea decompile_all
// name: FUN_0010afec
// address: 0x10afec
// body: available
// range: 0x10afec-0x10b103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_0010afec(undefined1 param_1 [16],double param_2,double param_3,double param_4,
            QQuickItem *param_5)

{
  long lVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  double local_60;
  double local_58;
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  double local_20;
  double dStack_18;
  double local_10;
  double dStack_8;
  
  local_40 = (double)(**(code **)(*(long *)param_5 + 0x60))();
  dVar6 = local_40 + param_3 * 0.5;
  dVar5 = param_2 + param_4 * 0.5;
  local_50 = dVar6;
  if (*(long *)(param_5 + 0x48) != 0) {
    dStack_48 = dVar5;
    dStack_38 = param_2;
    local_30 = param_3;
    dStack_28 = param_4;
    lVar1 = QMetaObject::cast((QObject *)&QQuickAbstractButton::staticMetaObject);
    if (lVar1 != 0) {
      local_50 = *(double *)(*(long *)(lVar1 + 8) + 0x220);
      dStack_48 = *(double *)(*(long *)(lVar1 + 8) + 0x228);
    }
    local_50 = (double)QQuickItem::mapFromItem(param_5,*(QPointF **)(param_5 + 0x48));
    dStack_48 = param_2;
    dVar2 = sqrt(param_4 * param_4 + param_3 * param_3);
    local_10 = local_50;
    dStack_8 = dStack_48;
    local_20 = dVar6;
    dStack_18 = dVar5;
    dVar3 = (double)QLineF::length();
    if (dVar2 * 0.5 <= dVar3) {
      dVar5 = atan2(dStack_48 - dVar5,local_50 - dVar6);
      sincos(dVar5,&local_58,&local_60);
      local_50 = dVar6 + dVar2 * 0.5 * local_60;
    }
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = local_50;
  return auVar4;
}

