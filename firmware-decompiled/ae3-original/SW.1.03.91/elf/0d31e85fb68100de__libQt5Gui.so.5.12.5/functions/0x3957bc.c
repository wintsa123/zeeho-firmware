// 功能：功能未能确认；可见对 QVector3D::normalize、QVector3D::crossProduct 的调用。
// rea decompile_all
// name: QMatrix4x4::lookAt
// address: 0x3957bc
// body: available
// range: 0x3957bc-0x39592b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix4x4::lookAt(QVector3D const&, QVector3D const&, QVector3D const&) */

void __thiscall
QMatrix4x4::lookAt(QMatrix4x4 *this,QVector3D *param_1,QVector3D *param_2,QVector3D *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_78;
  float local_74;
  undefined4 local_70;
  float local_58;
  float fStack_54;
  float local_50;
  undefined4 local_48;
  float fStack_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  local_88 = *(float *)param_2 - *(float *)param_1;
  local_84 = *(float *)(param_2 + 4) - *(float *)(param_1 + 4);
  local_80 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  fVar2 = local_88;
  if (local_88 < 0.0) {
    fVar2 = -local_88;
  }
  uVar3 = 0x3727c5ac;
  fVar1 = local_84;
  if (fVar2 <= 1e-05) {
    if (local_84 < 0.0) {
      fVar1 = -local_84;
    }
    if (fVar1 <= 1e-05) {
      fVar2 = local_80;
      if (local_80 < 0.0) {
        fVar2 = -local_80;
      }
      if (fVar2 <= 1e-05) {
        return;
      }
    }
  }
  QVector3D::normalize((QVector3D *)&local_88);
  local_48 = QVector3D::crossProduct((QVector3D *)&local_88,param_3);
  fStack_44 = fVar1;
  local_40 = (float)uVar3;
  local_78 = QVector3D::normalized((QVector3D *)&local_48);
  local_74 = fVar1;
  local_70 = uVar3;
  fStack_44 = (float)QVector3D::crossProduct((QVector3D *)&local_78,(QVector3D *)&local_88);
  local_3c = 0;
  local_48 = local_78;
  local_40 = -local_88;
  local_2c = 0;
  local_38 = local_74;
  local_28 = local_70;
  local_1c = 0;
  local_30 = -local_84;
  local_14 = 0;
  local_c = 0x83f800000;
  local_20 = -local_80;
  local_34 = fVar1;
  local_24 = uVar3;
  FUN_00396f1c(this,(QVector3D *)&local_48);
  fStack_54 = -*(float *)(param_1 + 4);
  local_58 = -*(float *)param_1;
  local_50 = -*(float *)(param_1 + 8);
  translate(this,(QVector3D *)&local_58);
  return;
}

