// 功能：调用 QQuickPathView::movingChanged 处理状态变化。
// rea decompile_all
// name: FUN_0036e5dc
// address: 0x36e5dc
// body: available
// range: 0x36e5dc-0x36e81f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036e5dc(undefined1 param_1 [16],double param_2,long param_3,long param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  QQuickItem *this;
  double dVar6;
  double dVar7;
  double dVar8;
  double local_8;
  
  if ((*(byte *)(param_3 + 0x1b8) >> 2 & 1) == 0) {
    return;
  }
  this = *(QQuickItem **)(param_3 + 8);
  cVar2 = QElapsedTimer::isValid();
  if (cVar2 == '\0') {
    return;
  }
  lVar4 = FUN_002375c8(param_3 + 0x2f8);
  if (lVar4 == 0) {
    return;
  }
  if (*(int *)(param_3 + 0x3a0) == 0) {
    return;
  }
  lVar4 = FUN_0036af28(param_3,param_4);
  dVar6 = (double)FUN_0036acbc(param_3,param_4 + 0x20,&local_8);
  if ((*(byte *)(param_3 + 0x1b8) & 1) == 0) {
    dVar8 = *(double *)(param_4 + 0x20);
    dVar7 = *(double *)(param_3 + 0x188);
    cVar2 = QQuickWindowPrivate::dragOverThreshold
                      (*(double *)(param_4 + 0x28) - *(double *)(param_3 + 400),1,param_4,0xffffffff
                      );
    if ((cVar2 != '\0') ||
       (cVar2 = QQuickWindowPrivate::dragOverThreshold(dVar8 - dVar7,0,param_4,0xffffffff),
       cVar2 != '\0')) {
      dVar7 = *(double *)(param_3 + 0x180);
      dVar6 = dVar6 - *(double *)(param_3 + 0x178);
      QGuiApplication::styleHints();
      iVar3 = QStyleHints::startDragDistance();
      if (dVar6 < 0.0) {
        dVar6 = -dVar6;
      }
      if (dVar6 <= (double)iVar3 * 0.8) {
        param_2 = param_2 - dVar7;
        if (param_2 < 0.0) {
          param_2 = -param_2;
        }
        if (param_2 <= (double)iVar3 * 0.8) goto LAB_0036e70c;
      }
      *(byte *)(param_3 + 0x1b8) = *(byte *)(param_3 + 0x1b8) | 1;
      QQuickItem::setKeepMouseGrab(this,true);
    }
  }
  else {
    iVar1 = *(int *)(param_3 + 0x2d4);
    *(undefined4 *)(param_3 + 0x318) = 2;
    iVar3 = *(int *)(param_3 + 0x3a0);
    if ((iVar1 != -1) && (iVar1 < iVar3)) {
      iVar3 = iVar1;
    }
    dVar6 = (local_8 - *(double *)(param_3 + 0x170)) * (double)iVar3;
    if (dVar6 != 0.0) {
      QQuickPathView::setOffset(dVar6 + *(double *)(param_3 + 0x198));
      iVar3 = *(int *)(param_3 + 0x3a0);
      if (dVar6 <= (double)(iVar3 / 2)) {
        if (dVar6 < (double)-(iVar3 / 2)) {
          dVar6 = dVar6 + (double)iVar3;
        }
      }
      else {
        dVar6 = dVar6 - (double)iVar3;
      }
      lVar5 = lVar4 - *(long *)(param_3 + 0x1d0);
      if (0 < lVar5) {
        FUN_0036ae2c(dVar6 / ((double)lVar5 / 1000.0),param_3);
      }
    }
    if (-1 < (char)*(byte *)(param_3 + 0x1b8)) {
      *(byte *)(param_3 + 0x1b8) = *(byte *)(param_3 + 0x1b8) | 0x80;
      QQuickPathView::movingChanged((QQuickPathView *)this);
      QQuickPathView::movementStarted((QQuickPathView *)this);
    }
    FUN_0036a9a0(param_3,1);
  }
LAB_0036e70c:
  *(long *)(param_3 + 0x1d0) = lVar4;
  *(double *)(param_3 + 0x170) = local_8;
  return;
}

