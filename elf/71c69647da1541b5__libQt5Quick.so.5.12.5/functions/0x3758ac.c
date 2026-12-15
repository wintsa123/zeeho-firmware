// 功能：功能未能确认；可见对 QTransform::QTransform、QQuickItemPrivate::itemToParentTransform 的调用。
// rea decompile_all
// name: FUN_003758ac
// address: 0x3758ac
// body: available
// range: 0x3758ac-0x375a4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003758ac(undefined1 param_1 [16],double param_2,QQuickItemPrivate *param_3)

{
  QQuickItemPrivate *pQVar1;
  QQuickItemPrivate *pQVar2;
  uint uVar3;
  long lVar4;
  QQuickItem *pQVar5;
  undefined8 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  QTransform aQStack_58 [88];
  
  if (param_3[0x178] == (QQuickItemPrivate)0x0) {
    return;
  }
  uVar6 = *(undefined8 *)(param_3 + 8);
  param_3[0x178] = (QQuickItemPrivate)0x0;
  QTransform::QTransform(aQStack_58);
  QQuickItemPrivate::itemToParentTransform(param_3,aQStack_58);
  dVar7 = (double)QTransform::map((QPointF *)aQStack_58);
  dVar10 = param_2;
  dVar8 = (double)QTransform::map((QPointF *)aQStack_58);
  dVar11 = dVar10;
  dVar9 = (double)QTransform::map((QPointF *)aQStack_58);
  param_3[0x17a] = (QQuickItemPrivate)(dVar8 <= dVar7);
  dVar7 = (dVar7 - dVar8) * (dVar11 - dVar10) - (param_2 - dVar10) * (dVar9 - dVar8);
  param_3[0x179] = (QQuickItemPrivate)(dVar11 <= dVar10);
  uVar3 = (uint)(0.0 < dVar7);
  if (*(uint *)(param_3 + 0x140) != uVar3) {
    *(uint *)(param_3 + 0x140) = uVar3;
    pQVar1 = param_3 + 0x168;
    if ((0.0 < dVar7) && (lVar4 = FUN_002375c8(pQVar1), lVar4 != 0)) {
      FUN_00375740(param_3);
    }
    pQVar2 = param_3 + 0x158;
    lVar4 = FUN_002375c8(pQVar2);
    if (lVar4 != 0) {
      pQVar5 = (QQuickItem *)FUN_002375c8(pQVar2);
      dVar10 = 0.0;
      if (*(int *)(param_3 + 0x140) == 0) {
        dVar10 = 1.0;
      }
      QQuickItem::setOpacity(pQVar5,dVar10);
      pQVar5 = (QQuickItem *)FUN_002375c8(pQVar2);
      QQuickItem::setEnabled(pQVar5,*(int *)(param_3 + 0x140) == 0);
    }
    lVar4 = FUN_002375c8(pQVar1);
    if (lVar4 != 0) {
      pQVar5 = (QQuickItem *)FUN_002375c8(pQVar1);
      dVar10 = 0.0;
      if (*(int *)(param_3 + 0x140) == 1) {
        dVar10 = 1.0;
      }
      QQuickItem::setOpacity(pQVar5,dVar10);
      pQVar5 = (QQuickItem *)FUN_002375c8(pQVar1);
      QQuickItem::setEnabled(pQVar5,*(int *)(param_3 + 0x140) == 1);
    }
    FUN_00375690(uVar6);
  }
  return;
}

