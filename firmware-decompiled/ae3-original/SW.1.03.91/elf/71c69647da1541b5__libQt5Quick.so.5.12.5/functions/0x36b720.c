// 功能：功能未能确认；可见对 QQuickItem::isComponentComplete、QEasingCurve::QEasingCurve 的调用。
// rea decompile_all
// name: FUN_0036b720
// address: 0x36b720
// body: available
// range: 0x36b720-0x36b977 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036b720(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  QEasingCurve aQStack_8 [8];
  
  cVar5 = QQuickItem::isComponentComplete(*(QQuickItem **)(param_1 + 8));
  if (((cVar5 != '\0') && (cVar5 = FUN_00370838(param_1), cVar5 != '\0')) &&
     (*(long *)(param_1 + 0x338) != 0)) {
    if (((*(byte *)(param_1 + 0x1b8) >> 3 & 1) == 0) || (*(int *)(param_1 + 0x398) != 2)) {
      lVar1 = param_1 + 0x340;
      *(undefined8 *)(param_1 + 0x1a0) = 0;
      lVar2 = param_1 + 0x200;
      dVar8 = (double)*(int *)(param_1 + 0x150);
      FUN_0023aff8(lVar2,lVar1);
      FUN_003705e0(*(undefined8 *)(param_1 + 0x380),lVar1);
      iVar6 = *(int *)(param_1 + 0x39c);
      iVar3 = *(int *)(param_1 + 0x3a0);
      dVar7 = *(double *)(param_1 + 0x380);
      bVar4 = *(byte *)(param_1 + 0x1b8);
      if (dVar8 - dVar7 <= (double)(iVar3 / 2)) {
        if ((double)-(iVar3 / 2) < dVar8 - dVar7) {
          *(byte *)(param_1 + 0x1b8) = bVar4 & 0xc0 | bVar4 & 0x1f | (dVar7 - dVar8 < 0.0) << 5;
          QEasingCurve::QEasingCurve(aQStack_8,3);
        }
        else {
          *(byte *)(param_1 + 0x1b8) = bVar4 | 0x20;
          dVar7 = ((double)iVar3 - dVar7) + dVar8;
          QEasingCurve::QEasingCurve(aQStack_8,1);
          FUN_0023b9e4((double)iVar3 - 0.01,lVar2,lVar1,aQStack_8,
                       (int)((((double)*(int *)(param_1 + 0x3a0) - *(double *)(param_1 + 0x380)) *
                             (double)iVar6) / dVar7));
          QEasingCurve::~QEasingCurve(aQStack_8);
          FUN_0023b504(0,lVar2,lVar1);
          QEasingCurve::QEasingCurve(aQStack_8,2);
          iVar6 = (int)((dVar8 * (double)iVar6) / dVar7);
        }
      }
      else {
        *(byte *)(param_1 + 0x1b8) = bVar4 & 0xdf;
        dVar7 = ((double)iVar3 - dVar8) + dVar7;
        QEasingCurve::QEasingCurve(aQStack_8,1);
        FUN_0023b9e4(0,lVar2,lVar1,aQStack_8,
                     (int)(((double)iVar6 * *(double *)(param_1 + 0x380)) / dVar7));
        QEasingCurve::~QEasingCurve(aQStack_8);
        FUN_0023b504((double)*(int *)(param_1 + 0x3a0) - 0.01,lVar2,lVar1);
        QEasingCurve::QEasingCurve(aQStack_8,2);
        iVar6 = (int)((((double)*(int *)(param_1 + 0x3a0) - dVar8) * (double)iVar6) / dVar7);
      }
      FUN_0023b9e4(dVar8,lVar2,lVar1,aQStack_8,iVar6);
      QEasingCurve::~QEasingCurve(aQStack_8);
    }
    else {
      FUN_0036b0bc(*(undefined8 *)(param_1 + 0x388),param_1);
    }
  }
  return;
}

