// 功能：功能未能确认；可见对 QVector3D::normalized、QVector3D::dotProduct 的调用。
// rea decompile_all
// name: QQuaternion::rotationTo
// address: 0x397e74
// body: available
// range: 0x397e74-0x397ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuaternion::rotationTo(QVector3D const&, QVector3D const&) */

undefined4 QQuaternion::rotationTo(QVector3D *param_1,QVector3D *param_2)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float in_s1;
  undefined4 local_40 [4];
  undefined4 local_30 [4];
  undefined4 local_20 [2];
  float local_18;
  float local_10 [4];
  
  local_40[0] = QVector3D::normalized(param_1);
  local_30[0] = QVector3D::normalized(param_2);
  fVar2 = (float)QVector3D::dotProduct((QVector3D *)local_40,(QVector3D *)local_30);
  fVar2 = fVar2 + 1.0;
  cVar1 = FUN_003972d8(fVar2);
  if (cVar1 == '\0') {
    fVar3 = sqrtf(fVar2 + fVar2);
    fVar4 = (float)QVector3D::crossProduct((QVector3D *)local_40,(QVector3D *)local_30);
    local_10[2] = in_s1 / fVar3;
    local_10[3] = fVar2 / fVar3;
    local_10[1] = fVar4 / fVar3;
    local_10[0] = fVar3 * 0.5;
    uVar5 = normalized((QQuaternion *)local_10);
  }
  else {
    local_10[0] = 1.0;
    local_10[1] = 0.0;
    local_10[2] = 0.0;
    local_20[0] = QVector3D::crossProduct((QVector3D *)local_10,(QVector3D *)local_40);
    local_18 = fVar2;
    QVector3D::lengthSquared((QVector3D *)local_20);
    cVar1 = FUN_003972d8();
    if (cVar1 != '\0') {
      local_10[0] = 0.0;
      local_10[1] = 1.0;
      local_10[2] = 0.0;
      local_20[0] = QVector3D::crossProduct((QVector3D *)local_10,(QVector3D *)local_40);
      local_18 = fVar2;
    }
    QVector3D::normalize((QVector3D *)local_20);
    uVar5 = 0;
  }
  return uVar5;
}

