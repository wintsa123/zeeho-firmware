// 功能：调用 QQuickPathView::flickingChanged 处理状态变化。
// rea decompile_all
// name: FUN_0036c82c
// address: 0x36c82c
// body: available
// range: 0x36c82c-0x36cb13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036c82c(long param_1)

{
  long lVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  QQuickItem *this;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  QPainterPath aQStack_18 [24];
  
  this = *(QQuickItem **)(param_1 + 8);
  lVar1 = param_1 + 0x200;
  *(byte *)(param_1 + 0x1b8) = *(byte *)(param_1 + 0x1b8) & 0xfe;
  QQuickItem::setKeepMouseGrab(this,false);
  FUN_0036a9a0(param_1,0);
  if (((((*(byte *)(param_1 + 0x1b8) >> 2 & 1) == 0) ||
       (cVar3 = QElapsedTimer::isValid(), cVar3 == '\0')) ||
      (lVar5 = FUN_002375c8(param_1 + 0x2f8), lVar5 == 0)) ||
     (iVar4 = *(int *)(param_1 + 0x3a0), iVar4 == 0)) goto LAB_0036c884;
  dVar6 = (double)FUN_0036aee8(param_1);
  iVar2 = *(int *)(param_1 + 0x2d4);
  if ((iVar2 != -1) && (iVar2 < iVar4)) {
    iVar4 = iVar2;
  }
  QQuickPath::path();
  dVar7 = (double)QPainterPath::length();
  QPainterPath::~QPainterPath(aQStack_18);
  dVar8 = dVar6 * (dVar7 / (double)iVar4);
  if (dVar8 < 0.0) {
    dVar8 = -dVar8;
  }
  if (dVar8 <= 75.0) {
    FUN_0036c718(param_1);
    goto LAB_0036c884;
  }
  dVar10 = *(double *)(param_1 + 0x1f8);
  if ((dVar10 < dVar8) || (*(int *)(param_1 + 0x3b8) == 2)) {
    if (dVar6 < 0.0) {
      dVar10 = -dVar10;
    }
    dVar6 = dVar10 / (dVar7 / (double)iVar4);
  }
  dVar8 = dVar6 * dVar6;
  dVar7 = *(double *)(param_1 + 0x1f0) / 10.0;
  if (((*(byte *)(param_1 + 0x1b8) >> 3 & 1) == 0) ||
     ((*(int *)(param_1 + 0x398) != 2 && (*(int *)(param_1 + 0x3b8) == 0)))) {
    dVar8 = dVar8 / (dVar7 + dVar7);
    dVar10 = (double)(*(int *)(param_1 + 0x3a0) + -1);
    if (dVar8 <= dVar10) {
      dVar10 = dVar8;
    }
LAB_0036ca40:
    dVar8 = -dVar6;
    if (0.0 <= dVar6) {
      dVar8 = dVar6;
    }
  }
  else {
    dVar10 = *(double *)(param_1 + 0x198);
    if (*(int *)(param_1 + 0x3b8) == 2) {
      dVar9 = 0.5;
    }
    else {
      dVar9 = (double)(*(int *)(param_1 + 0x3a0) + -1);
      dVar7 = dVar8 / (dVar7 + dVar7) + 0.25;
      if (dVar7 <= dVar9) {
        dVar9 = dVar7;
      }
    }
    if (dVar6 <= 0.0) {
      iVar4 = FUN_00248730(dVar9 - dVar10);
      dVar10 = (double)iVar4 + dVar10;
      if (0.0 < dVar10) goto LAB_0036ca2c;
      dVar7 = 0.0;
      dVar10 = 0.0;
      goto LAB_0036ca40;
    }
    iVar4 = FUN_00248730(dVar9 + dVar10);
    dVar10 = (double)iVar4 - dVar10;
    if (0.0 < dVar10) {
LAB_0036ca2c:
      dVar7 = -dVar10;
      if (0.0 <= dVar10) {
        dVar7 = dVar10;
      }
      dVar7 = dVar8 / (dVar7 + dVar7);
      goto LAB_0036ca40;
    }
    dVar10 = 0.0;
    dVar7 = 0.0;
    dVar8 = dVar6;
  }
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  lVar5 = param_1 + 0x290;
  *(int *)(param_1 + 0x2d0) = (int)((dVar8 * 1000.0) / dVar7);
  FUN_003705e0(*(undefined8 *)(param_1 + 0x198),lVar5);
  FUN_0023b6c4(dVar6,dVar7,dVar10,lVar1,lVar5);
  FUN_0023acb8(aQStack_18,lVar5,&LAB_0036c828,param_1);
  FUN_0023b458(lVar1,aQStack_18);
  if ((*(byte *)(param_1 + 0x1b9) & 1) == 0) {
    *(byte *)(param_1 + 0x1b9) = *(byte *)(param_1 + 0x1b9) | 1;
    QQuickPathView::flickingChanged((QQuickPathView *)this);
    QQuickPathView::flickStarted((QQuickPathView *)this);
  }
LAB_0036c884:
  QElapsedTimer::invalidate();
  cVar3 = FUN_0023abf0(lVar1);
  if (cVar3 == '\0') {
    QQuickPathView::movementEnding((QQuickPathView *)this);
  }
  return;
}

