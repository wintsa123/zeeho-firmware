// 功能：功能未能确认；可见对 QEasingCurve::toCubicSpline、QListData::realloc 的调用。
// rea decompile_all
// name: FUN_002f63ec
// address: 0x2f63ec
// body: available
// range: 0x2f63ec-0x2f654b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_002f63ec(long *param_1)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  QArrayData *pQVar6;
  QArrayData *local_28;
  QVariant aQStack_20 [16];
  QVariant aQStack_10 [16];
  
  *param_1 = (long)&QListData::shared_null;
  QEasingCurve::toCubicSpline();
  if (*(int *)(*param_1 + 4) < *(int *)(local_28 + 4) * 2) {
    cVar2 = FUN_001bd1f8();
    if (cVar2 == '\0') {
      QListData::realloc((int)param_1);
    }
    else {
      lVar3 = *param_1;
      iVar1 = *(int *)(lVar3 + 8);
      uVar4 = QListData::detach((int)param_1);
      lVar5 = *param_1;
      FUN_002f57c0(lVar5 + 0x10 + (long)*(int *)(lVar5 + 8) * 8,
                   lVar5 + 0x10 + (long)*(int *)(lVar5 + 0xc) * 8,lVar3 + 0x10 + (long)iVar1 * 8);
      cVar2 = FUN_001b88e8(uVar4);
      if (cVar2 == '\0') {
        FUN_002f5764(uVar4);
      }
    }
  }
  iVar1 = *(int *)(local_28 + 4);
  lVar3 = *(long *)(local_28 + 0x10);
  for (pQVar6 = local_28 + lVar3; local_28 + lVar3 + (long)iVar1 * 0x10 != pQVar6;
      pQVar6 = pQVar6 + 0x10) {
    QVariant::QVariant(aQStack_20,*(double *)pQVar6);
    FUN_002f6aec(param_1,aQStack_20);
    QVariant::QVariant(aQStack_10,*(double *)(pQVar6 + 8));
    FUN_002f6aec(param_1,aQStack_10);
    QVariant::~QVariant(aQStack_10);
    QVariant::~QVariant(aQStack_20);
  }
  cVar2 = FUN_001b88e8(local_28);
  if (cVar2 == '\0') {
    QArrayData::deallocate(local_28,0x10,8);
  }
  return param_1;
}

