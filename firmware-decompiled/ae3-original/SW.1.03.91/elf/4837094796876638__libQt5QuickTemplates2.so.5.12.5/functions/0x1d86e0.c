// 功能：功能未能确认；可见对 QQuickTumblerPrivate::get、QObject::property 的调用。
// rea decompile_all
// name: FUN_001d86e0
// address: 0x1d86e0
// body: available
// range: 0x1d86e0-0x1d8887 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c804707db37f70e31fa68885843bd9b41e4f021e7efcb74d26111a93c3f0a9e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d86e0(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  QQuickTumbler *pQVar6;
  QQuickControl *this;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  QVariant aQStack_10 [16];
  
  uVar10 = *(undefined8 *)(param_1 + 0x88);
  lVar1 = param_1 + 0x70;
  *(undefined8 *)(param_1 + 0x88) = 0;
  lVar5 = FUN_0018cd70(lVar1);
  if (lVar5 == 0) {
    return;
  }
  pQVar6 = (QQuickTumbler *)FUN_0018cd70(lVar1);
  lVar5 = QQuickTumblerPrivate::get(pQVar6);
  if (*(long *)(lVar5 + 0x200) != 0) {
    QObject::property(*(char **)(lVar5 + 0x1f8));
    iVar3 = QVariant::toInt((bool *)aQStack_10);
    QVariant::~QVariant(aQStack_10);
    if (iVar3 != 0) {
      dVar9 = *(double *)(lVar5 + 0x210);
      if (*(int *)(lVar5 + 0x208) == 2) {
        if (iVar3 < 2) {
          dVar9 = 0.0;
        }
        else {
          dVar9 = (double)(iVar3 - *(int *)(param_1 + 0x80)) - dVar9;
        }
        *(double *)(param_1 + 0x88) = dVar9;
        pQVar6 = (QQuickTumbler *)FUN_0018cd70(lVar1);
        iVar4 = QQuickTumbler::visibleItemCount(pQVar6);
        dVar9 = *(double *)(param_1 + 0x88);
        iVar2 = iVar4 / 2;
        if (iVar4 < iVar3) {
          iVar2 = iVar2 + 1;
        }
        if (dVar9 <= (double)iVar2) {
          if ((double)-iVar2 <= dVar9) goto LAB_001d8730;
          dVar9 = (double)iVar3 + dVar9;
        }
        else {
          dVar9 = dVar9 - (double)iVar3;
        }
        *(double *)(param_1 + 0x88) = dVar9;
      }
      else {
        this = (QQuickControl *)FUN_0018cd70(lVar1);
        dVar7 = (double)QQuickControl::availableHeight(this);
        iVar3 = QQuickTumbler::visibleItemCount((QQuickTumbler *)this);
        QObject::property(*(char **)(lVar5 + 0x1f8));
        dVar8 = (double)QVariant::toReal((bool *)aQStack_10);
        QVariant::~QVariant(aQStack_10);
        *(double *)(param_1 + 0x88) =
             (dVar9 + dVar8) / (dVar7 / (double)iVar3) - (double)*(int *)(param_1 + 0x80);
      }
    }
  }
LAB_001d8730:
  FUN_001d82f4(uVar10,*(undefined8 *)(param_1 + 0x88),param_1);
  return;
}

