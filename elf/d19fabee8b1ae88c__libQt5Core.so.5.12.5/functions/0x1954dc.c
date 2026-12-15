// 功能：功能未能确认；可见对 QEasingCurve::valueForProgress、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_001954dc
// address: 0x1954dc
// body: available
// range: 0x1954dc-0x195727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001954dc(long param_1,char param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  long lVar7;
  double dVar8;
  undefined8 local_28;
  undefined4 local_20;
  double local_18;
  QVariant aQStack_10 [16];
  
  iVar1 = *(int *)(*(long *)(param_1 + 0xf8) + 4);
  if ((*(uint *)(param_1 + 0xb0) & 0x3fffffff) != 0) {
    iVar1 = iVar1 + 1;
  }
  if (iVar1 < 2) {
    return;
  }
  dVar8 = 0.0;
  if (*(int *)(param_1 + 0x74) == 0) {
    dVar8 = 1.0;
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
    dVar8 = (double)*(int *)(param_1 + 0x7c) / (double)*(int *)(param_1 + 0xf0);
  }
  dVar8 = (double)QEasingCurve::valueForProgress((QEasingCurve *)(param_1 + 0xe8),dVar8);
  if (((param_2 == '\0') &&
      ((*(double *)(param_1 + 0xb8) <= 0.0 || (*(double *)(param_1 + 0xb8) <= dVar8)))) &&
     ((1.0 <= *(double *)(param_1 + 0xd0) || (dVar8 <= *(double *)(param_1 + 0xd0)))))
  goto LAB_001956dc;
  lVar2 = *(long *)(param_1 + 0xf8);
  lVar7 = *(long *)(lVar2 + 0x10);
  uVar3 = FUN_00194f44();
  local_28 = 0;
  local_20 = 0x80000000;
  local_18 = dVar8;
                    /* try { // try from 001955bc to 001955bf has its CatchHandler @ 00195744 */
  QVariant::QVariant(aQStack_10,(QVariant *)&local_28);
                    /* try { // try from 001955d4 to 001955d7 has its CatchHandler @ 00195728 */
  pdVar4 = (double *)FUN_00196a6c(lVar2 + lVar7,uVar3,&local_18,FUN_00194dd4);
  QVariant::~QVariant(aQStack_10);
  lVar2 = param_1 + 0xb8;
  QVariant::~QVariant((QVariant *)&local_28);
  lVar7 = *(long *)(param_1 + 0xf8);
  if (pdVar4 == (double *)(lVar7 + *(long *)(lVar7 + 0x10))) {
    if ((*pdVar4 == 0.0) && (1 < *(int *)(lVar7 + 4))) {
      FUN_00196658(lVar2,pdVar4);
      pdVar6 = pdVar4 + 3;
    }
    else {
      local_18 = 0.0;
      QVariant::QVariant(aQStack_10,(QVariant *)(param_1 + 0xa8));
      FUN_00196a40(lVar2,&local_18);
      QVariant::~QVariant(aQStack_10);
LAB_00195664:
      pdVar6 = pdVar4;
    }
LAB_00195630:
    FUN_00196658(param_1 + 0xd0,pdVar6);
  }
  else {
    pdVar6 = pdVar4 + -3;
    pdVar5 = (double *)FUN_00194f44(lVar7);
    if (pdVar4 != pdVar5) {
      FUN_00196658(lVar2,pdVar6);
      goto LAB_00195664;
    }
    if ((pdVar4[-3] == 1.0) && (1 < *(int *)(lVar7 + 4))) {
      FUN_00196658(lVar2,pdVar4 + -6);
      goto LAB_00195630;
    }
    FUN_00196658(lVar2,pdVar6);
    local_18 = 1.0;
    QVariant::QVariant(aQStack_10,(QVariant *)(param_1 + 0xa8));
    FUN_00196a40(param_1 + 0xd0,&local_18);
    QVariant::~QVariant(aQStack_10);
  }
  FUN_00195314(param_1);
LAB_001956dc:
  FUN_00195370(dVar8,param_1);
  return;
}

