// 功能：功能未能确认；可见对 QOpenGLPaintDevice::paintFlipped、QTransform::type 的调用。
// rea decompile_all
// name: FUN_003ab37c
// address: 0x3ab37c
// body: available
// range: 0x3ab37c-0x3ab5a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003ab37c(long param_1)

{
  QOpenGLFunctions *this;
  double *pdVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  double local_20 [4];
  
  lVar4 = FUN_003b0e98(*(undefined8 *)(param_1 + 0x208));
  fVar13 = 2.0 / (float)*(int *)(param_1 + 0x220);
  fVar11 = -2.0 / (float)*(int *)(param_1 + 0x224);
  fVar10 = (float)*(double *)(lVar4 + 0xf0);
  fVar12 = (float)*(double *)(lVar4 + 0xf8);
  cVar2 = QOpenGLPaintDevice::paintFlipped(*(QOpenGLPaintDevice **)(param_1 + 0x218));
  if (cVar2 != '\0') {
    fVar11 = -fVar11;
    fVar12 = fVar12 - (float)*(int *)(param_1 + 0x224);
  }
  if ((*(char *)(param_1 + 0x368) != '\0') &&
     (iVar3 = QTransform::type((QTransform *)(lVar4 + 0xd0)), iVar3 == 1)) {
    fVar10 = (float)(int)(fVar10 - 0.5);
    fVar12 = (float)(int)(fVar12 - 0.5);
  }
  dVar9 = *(double *)(lVar4 + 0x100);
  dVar8 = *(double *)(lVar4 + 0x108);
  dVar6 = (double)fVar13;
  local_20[0] = *(double *)(lVar4 + 0xd0);
  dVar7 = *(double *)(lVar4 + 0x110);
  *(float *)(param_1 + 0x36c) = (float)(dVar6 * local_20[0] - dVar9);
  local_20[3] = *(double *)(lVar4 + 0xe0);
  *(float *)(param_1 + 900) = (float)((double)(fVar10 * fVar13) - dVar7);
  *(float *)(param_1 + 0x378) = (float)(dVar6 * local_20[3] - dVar8);
  dVar6 = *(double *)(lVar4 + 0xd8);
  *(float *)(param_1 + 0x370) = (float)(dVar9 + dVar6 * (double)fVar11);
  local_20[1] = *(double *)(lVar4 + 0xe8);
  *(float *)(param_1 + 0x374) = (float)dVar9;
  *(float *)(param_1 + 0x388) = (float)((double)(fVar11 * fVar12) + dVar7);
  *(float *)(param_1 + 0x38c) = (float)dVar7;
  *(float *)(param_1 + 0x380) = (float)dVar8;
  *(float *)(param_1 + 0x37c) = (float)(dVar8 + local_20[1] * (double)fVar11);
  if (local_20[0] < 0.0) {
    local_20[0] = -local_20[0];
  }
  if (local_20[1] < 0.0) {
    local_20[1] = -local_20[1];
  }
  pdVar1 = local_20 + 1;
  if (local_20[1] <= local_20[0]) {
    pdVar1 = local_20;
  }
  if (dVar6 < 0.0) {
    dVar6 = -dVar6;
  }
  local_20[2] = dVar6;
  if (local_20[3] < 0.0) {
    local_20[3] = -local_20[3];
  }
  if (local_20[3] <= dVar6) {
    pdVar5 = local_20 + 2;
  }
  else {
    pdVar5 = local_20 + 3;
    dVar6 = local_20[3];
  }
  dVar7 = *pdVar1;
  this = (QOpenGLFunctions *)(param_1 + 0x200);
  *(undefined1 *)(param_1 + 0x23b) = 0;
  if (dVar6 <= dVar7) {
    pdVar5 = pdVar1;
  }
  dVar7 = *pdVar5;
  *(undefined1 *)(param_1 + 0x240) = 1;
  dVar6 = 1.0 / dVar7;
  if (1.0 / dVar7 < 0.0001) {
    dVar6 = 0.0001;
  }
  *(float *)(param_1 + 0x390) = (float)dVar6;
  QOpenGLFunctions::glVertexAttrib3fv(this,3,(float *)(param_1 + 0x36c));
  QOpenGLFunctions::glVertexAttrib3fv(this,4,(float *)(param_1 + 0x378));
  QOpenGLFunctions::glVertexAttrib3fv(this,5,(float *)(param_1 + 900));
  *(double *)(param_1 + 0x420) = (double)*(float *)(param_1 + 0x390);
  *(double *)(param_1 + 0x4e8) = (double)*(float *)(param_1 + 0x390);
  return;
}

