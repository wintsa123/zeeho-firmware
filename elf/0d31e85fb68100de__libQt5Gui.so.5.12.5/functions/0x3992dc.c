// 功能：功能未能确认；可见对 dotProduct、length 的调用。
// rea decompile_all
// name: QVector3D::distanceToLine
// address: 0x3992dc
// body: available
// range: 0x3992dc-0x399393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVector3D::distanceToLine(QVector3D const&, QVector3D const&) const */

void QVector3D::distanceToLine(QVector3D *param_1,QVector3D *param_2)

{
  QVector3D *pQVar1;
  QVector3D *in_x2;
  float fVar2;
  float in_s1;
  float in_s2;
  float local_20;
  float fStack_1c;
  float local_18;
  undefined4 local_10;
  float fStack_c;
  float local_8;
  
  if ((((*(uint *)in_x2 & 0x7fffffff) != 0) || ((*(uint *)(in_x2 + 4) & 0x7fffffff) != 0)) ||
     (pQVar1 = param_2, (*(uint *)(in_x2 + 8) & 0x7fffffff) != 0)) {
    local_10 = FUN_00399508(param_1,param_2);
    fVar2 = (float)dotProduct((QVector3D *)&local_10,in_x2);
    pQVar1 = (QVector3D *)&local_20;
    in_s2 = *(float *)(param_2 + 4) + *(float *)(in_x2 + 4) * fVar2;
    in_s1 = *(float *)(param_2 + 8) + *(float *)(in_x2 + 8) * fVar2;
    local_20 = *(float *)param_2 + *(float *)in_x2 * fVar2;
    fStack_1c = in_s2;
    local_18 = in_s1;
  }
  local_10 = FUN_00399508(param_1,pQVar1);
  fStack_c = in_s1;
  local_8 = in_s2;
  length((QVector3D *)&local_10);
  return;
}

