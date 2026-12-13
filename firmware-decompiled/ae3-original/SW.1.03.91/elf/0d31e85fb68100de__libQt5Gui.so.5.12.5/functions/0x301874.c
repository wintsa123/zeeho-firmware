// 功能：功能未能确认；可见对 QTransform::map、QPen::dashOffset 的调用。
// rea decompile_all
// name: FUN_00301874
// address: 0x301874
// body: available
// range: 0x301874-0x3019db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3019c8 to 0x3017e0 FUN_003017e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00301874(long *param_1,QPointF *param_2,QPointF *param_3)

{
  undefined4 uVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  
  dVar6 = *(double *)param_3;
  if ((*(double *)param_2 == 0.0) || (dVar6 == 0.0)) {
    dVar2 = *(double *)param_2 - dVar6;
    if (dVar2 < 0.0) {
      dVar2 = -dVar2;
    }
    dVar6 = 1e-12;
    if (1e-12 < dVar2) goto LAB_003018c8;
  }
  else {
    auVar7 = FUN_002fe684();
    param_2 = auVar7._8_8_;
    if ((auVar7._0_8_ & 0xff) == 0) goto LAB_003018c8;
  }
  dVar6 = *(double *)(param_3 + 8);
  if ((*(double *)(param_2 + 8) == 0.0) || (dVar6 == 0.0)) {
    dVar2 = *(double *)(param_2 + 8) - dVar6;
    if (dVar2 < 0.0) {
      dVar2 = -dVar2;
    }
    dVar6 = 1e-12;
    if (dVar2 <= 1e-12) {
LAB_003019b0:
      FUN_003017e0(param_1,param_2,1);
      return;
    }
  }
  else {
    auVar7 = FUN_002fe684();
    param_2 = auVar7._8_8_;
    if ((auVar7._0_8_ & 0xff) != 0) goto LAB_003019b0;
  }
LAB_003018c8:
  uVar3 = QTransform::map((QTransform *)(*param_1 + 0xd0),param_2);
  dVar2 = dVar6;
  uVar4 = QTransform::map((QTransform *)(*param_1 + 0xd0),param_3);
  dVar5 = (double)QPen::dashOffset((QPen *)(*param_1 + 0x1c8));
  *(int *)(param_1 + 0xe) = (int)(dVar5 * 64.0);
  *(undefined4 *)(param_1 + 0x113) = 0x80000000;
  uVar1 = 3;
  if ((char)param_1[10] == '\0') {
    uVar1 = 0;
  }
  (*(code *)param_1[9])(uVar3,dVar6,uVar4,dVar2,param_1,uVar1);
  (*(code *)param_1[0x10f])((int)param_1[0x10e],(long)param_1 + 0x76,*param_1 + 0x1d0);
  *(undefined4 *)(param_1 + 0x10e) = 0;
  return;
}

