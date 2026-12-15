// 功能：功能未能确认；可见对 QBezier::fromPoints、QBezier::bounds 的调用。
// rea decompile_all
// name: QTriangulatingStroker::cubicTo
// address: 0x36c530
// body: available
// range: 0x36c530-0x36c65f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTriangulatingStroker::cubicTo(double const*) */

void QTriangulatingStroker::cubicTo(double *param_1)

{
  QPointF *in_x1;
  QPointF *in_x4;
  int iVar1;
  int iVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 in_s2;
  undefined4 in_register_00005044;
  undefined4 in_s3;
  undefined4 in_register_00005064;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 local_68;
  undefined4 local_64 [9];
  undefined1 auStack_40 [64];
  
  iVar2 = 1;
  QBezier::fromPoints((QBezier *)(in_x1 + -0x10),in_x1,in_x1 + 0x10,in_x1 + 0x20,in_x4);
  QBezier::bounds();
  local_68 = 0;
  local_64[0] = 0;
  dVar4 = (double)CONCAT44(in_register_00005044,in_s2);
  if ((double)CONCAT44(in_register_00005044,in_s2) < (double)CONCAT44(in_register_00005064,in_s3)) {
    dVar4 = (double)CONCAT44(in_register_00005064,in_s3);
  }
  fVar3 = ((float)dVar4 + *(float *)((long)param_1 + 0x54)) * *(float *)(param_1 + 10);
  fVar5 = 64.0;
  uVar6 = 0;
  if (64.0 < fVar3) {
    fVar3 = fVar5;
  }
  iVar1 = (int)fVar3;
  if (iVar1 < 4) {
    iVar1 = 4;
  }
  fVar3 = *(float *)((long)param_1 + 0x14);
  fVar7 = *(float *)(param_1 + 2);
  do {
    dVar4 = (double)iVar2;
    iVar2 = iVar2 + 1;
    dVar4 = (double)FUN_002e6630(dVar4 / (double)(iVar1 + -1),auStack_40);
    fVar9 = (float)dVar4;
    fVar8 = (float)(double)CONCAT44(uVar6,fVar5);
    FUN_0036c3cc(*(undefined4 *)(param_1 + 4),fVar7,fVar3,fVar9,fVar8,&local_68,local_64);
    uVar6 = 0;
    fVar5 = fVar8;
    FUN_0036d8e0(fVar9,fVar8,local_68,local_64[0],param_1);
    fVar3 = fVar8;
    fVar7 = fVar9;
  } while (iVar2 < iVar1);
  *(undefined4 *)(param_1 + 3) = local_68;
  *(float *)(param_1 + 2) = fVar9;
  *(float *)((long)param_1 + 0x14) = fVar8;
  *(undefined4 *)((long)param_1 + 0x1c) = local_64[0];
  return;
}

