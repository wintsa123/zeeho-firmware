// 功能：功能未能确认；可见对 QEasingCurve::QEasingCurve、QEasingCurve::valueForProgress 的调用。
// rea decompile_all
// name: FUN_0011130c
// address: 0x11130c
// body: available
// range: 0x11130c-0x1114c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: be99d0213015fe9ccd126891e911c44f1aa6217a2452f2c9340c590b83fdeaa6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011130c(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QMatrix4x4 *pQVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  QEasingCurve aQStack_50 [8];
  undefined1 auStack_48 [72];
  
  pQVar5 = *(QMatrix4x4 **)(param_1 + 0x28);
  iVar4 = 0;
  do {
    FUN_001119d4(auStack_48);
    iVar1 = iVar4 + 1;
    dVar7 = *(double *)(param_1 + 0x120);
    dVar8 = ((dVar7 * 0.5 + 38.0) - (double)(iVar1 * 0x10)) - (double)(iVar1 * 4 + -4);
    if (param_2 < 0x640) {
      QEasingCurve::QEasingCurve(aQStack_50,1);
      dVar7 = (double)QEasingCurve::valueForProgress((double)param_2 / 1600.0);
      dVar7 = (double)(iVar1 * -0x40 + 0x30) + dVar7 * 1.6 * *(double *)(param_1 + 0x120);
      if (dVar7 < dVar8) {
        dVar8 = dVar7;
      }
      QMatrix4x4::translate((float)dVar8,0.0);
      QEasingCurve::~QEasingCurve(aQStack_50);
    }
    else {
      if (0x95f < param_2) {
        iVar3 = (int)((48.0 / dVar7) * 1000.0);
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = (param_2 + -0x960) / iVar3;
        }
        if (iVar2 < iVar4) {
          return;
        }
        dVar6 = dVar8 + (((double)param_2 / 1000.0 - 2.4) - (double)iVar4 * ((double)iVar3 / 1000.0)
                        ) * dVar7;
        dVar8 = (dVar7 - (double)(iVar1 * 0x40 + -0x110)) - 16.0;
        if (dVar6 < dVar8) {
          dVar8 = dVar6;
        }
      }
      QMatrix4x4::translate((float)dVar8,0.0);
    }
    QSGTransformNode::setMatrix(pQVar5);
    pQVar5 = *(QMatrix4x4 **)(pQVar5 + 0x28);
    iVar4 = iVar1;
    if (iVar1 == 4) {
      return;
    }
  } while( true );
}

