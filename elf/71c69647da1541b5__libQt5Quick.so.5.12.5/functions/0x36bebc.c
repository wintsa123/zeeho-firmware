// 功能：功能未能确认；可见对 fmod、QQuickPath::path 的调用。
// rea decompile_all
// name: FUN_0036bebc
// address: 0x36bebc
// body: available
// range: 0x36bebc-0x36c1bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036bebc(long param_1,int param_2,undefined4 param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  QPainterPath aQStack_8 [8];
  
  lVar4 = FUN_002375c8(param_1 + 0x2f8);
  if (lVar4 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 0x3a0);
  if (iVar3 < 1) {
    return;
  }
  lVar4 = param_1 + 0x290;
  lVar1 = param_1 + 0x200;
  dVar7 = fmod((double)(iVar3 - param_2),(double)iVar3);
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x318) = param_3;
  FUN_0023aff8(lVar1,lVar4);
  FUN_003705e0(*(undefined8 *)(param_1 + 0x198),lVar4);
  iVar6 = *(int *)(param_1 + 0x39c);
  iVar2 = *(int *)(param_1 + 0x2d4);
  iVar3 = *(int *)(param_1 + 0x3a0);
  if ((iVar2 != -1) && (iVar2 < iVar3)) {
    iVar3 = iVar2;
  }
  QQuickPath::path();
  dVar8 = (double)QPainterPath::length();
  QPainterPath::~QPainterPath(aQStack_8);
  if (iVar6 == 0) {
LAB_0036bfe0:
    FUN_0023b504(dVar7,lVar1,lVar4);
    return;
  }
  dVar9 = *(double *)(param_1 + 0x198);
  dVar10 = dVar9 - dVar7;
  if (dVar10 < 0.0) {
    dVar10 = -dVar10;
  }
  dVar8 = 0.5 / (dVar8 / (double)iVar3);
  if (dVar10 < dVar8) goto LAB_0036bfe0;
  iVar3 = *(int *)(param_1 + 0x3a0);
  dVar10 = -dVar7;
  if (0.0 <= dVar7) {
    dVar10 = dVar7;
  }
  if (dVar10 <= 1e-12) {
    dVar10 = (double)iVar3 - dVar9;
    if (dVar10 < 0.0) {
      dVar10 = -dVar10;
    }
    if (dVar10 < dVar8) goto LAB_0036bfe0;
  }
  iVar2 = *(int *)(param_1 + 800);
  if (iVar2 == 2) {
LAB_0036c03c:
    if (*(double *)(param_1 + 0x2a0) < dVar7) {
      dVar9 = ((double)iVar3 - dVar7) + dVar9;
      QEasingCurve::QEasingCurve((QEasingCurve *)aQStack_8,1);
      FUN_0023b9e4(0,lVar1,lVar4,aQStack_8,
                   (int)(((double)iVar6 * *(double *)(param_1 + 0x198)) / dVar9));
      QEasingCurve::~QEasingCurve((QEasingCurve *)aQStack_8);
      FUN_0023b504((double)*(int *)(param_1 + 0x3a0),lVar1,lVar4);
      QEasingCurve::QEasingCurve
                ((QEasingCurve *)aQStack_8,(*(double *)(param_1 + 0x198) == 0.0) + '\x02');
      iVar6 = (int)((((double)*(int *)(param_1 + 0x3a0) - dVar7) * (double)iVar6) / dVar9);
      goto LAB_0036c0d4;
    }
  }
  else {
    if (iVar2 == 0) {
      if ((double)iVar3 * 0.5 < dVar7 - dVar9) goto LAB_0036c03c;
LAB_0036c0fc:
      if ((double)-iVar3 * 0.5 < dVar7 - dVar9) goto LAB_0036c1a8;
    }
    else if (iVar2 != 1) goto LAB_0036c0fc;
    if (dVar7 < *(double *)(param_1 + 0x2a0)) {
      uVar5 = 3;
      if (dVar7 != 0.0) {
        uVar5 = 1;
      }
      dVar8 = ((double)iVar3 - dVar9) + dVar7;
      QEasingCurve::QEasingCurve((QEasingCurve *)aQStack_8,uVar5);
      FUN_0023b9e4((double)iVar3,lVar1,lVar4,aQStack_8,
                   (int)((((double)*(int *)(param_1 + 0x3a0) - *(double *)(param_1 + 0x198)) *
                         (double)iVar6) / dVar8));
      QEasingCurve::~QEasingCurve((QEasingCurve *)aQStack_8);
      FUN_0023b504(0,lVar1,lVar4);
      QEasingCurve::QEasingCurve((QEasingCurve *)aQStack_8,2);
      iVar6 = (int)(((double)iVar6 * dVar7) / dVar8);
      goto LAB_0036c0d4;
    }
  }
LAB_0036c1a8:
  QEasingCurve::QEasingCurve((QEasingCurve *)aQStack_8,3);
LAB_0036c0d4:
  FUN_0023b9e4(dVar7,lVar1,lVar4,aQStack_8,iVar6);
  QEasingCurve::~QEasingCurve((QEasingCurve *)aQStack_8);
  return;
}

