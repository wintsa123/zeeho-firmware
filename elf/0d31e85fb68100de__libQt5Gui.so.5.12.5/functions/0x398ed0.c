// 功能：功能未能确认；可见对 QVector4D::QVector4D、QVector4D::toVector3D 的调用。
// rea decompile_all
// name: QVector3D::project
// address: 0x398ed0
// body: available
// range: 0x398ed0-0x398fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVector3D::project(QMatrix4x4 const&, QMatrix4x4 const&, QRect const&) const */

void QVector3D::project(QMatrix4x4 *param_1,QMatrix4x4 *param_2,QRect *param_3)

{
  int *in_x3;
  float fVar1;
  float in_s1;
  float in_s2;
  float in_s3;
  float fVar2;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined1 auStack_48 [72];
  
  QVector4D::QVector4D((QVector4D *)&local_58,(QVector3D *)param_1,1.0);
  FUN_00399530(auStack_48,param_3,param_2);
  fVar1 = (float)FUN_003997b0(auStack_48,(QVector4D *)&local_58);
  fVar2 = in_s3;
  if (in_s3 < 0.0) {
    fVar2 = -in_s3;
  }
  local_4c = in_s3;
  if (fVar2 <= 1e-05) {
    local_4c = 1.0;
  }
  fVar1 = fVar1 / local_4c;
  in_s1 = in_s1 / local_4c;
  local_50 = (in_s2 / local_4c) * 0.5 + 0.5;
  local_4c = (local_4c / local_4c) * 0.5 + 0.5;
  local_58 = (float)*in_x3 + (fVar1 * 0.5 + 0.5) * (float)((in_x3[2] - *in_x3) + 1);
  local_54 = (float)in_x3[1] + (in_s1 * 0.5 + 0.5) * (float)((in_x3[3] - in_x3[1]) + 1);
  QVector4D::toVector3D((QVector4D *)&local_58);
  return;
}

