// 功能：功能未能确认；可见对 QMatrix4x4::inverted、QVector4D::QVector4D 的调用。
// rea decompile_all
// name: QVector3D::unproject
// address: 0x398fe4
// body: available
// range: 0x398fe4-0x399123 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QVector3D::unproject(QMatrix4x4 const&, QMatrix4x4 const&, QRect const&) const */

void __thiscall
QVector3D::unproject(QVector3D *this,QMatrix4x4 *param_1,QMatrix4x4 *param_2,QRect *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined1 auStack_90 [72];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  FUN_00399530((QVector4D *)&local_48,param_2);
  QMatrix4x4::inverted((bool *)&local_48);
  QVector4D::QVector4D((QVector4D *)&local_a0,this,1.0);
  fVar3 = -1.0;
  local_98 = local_98 * 2.0 + -1.0;
  local_94 = local_94 * 2.0 + -1.0;
  fVar2 = (float)((*(int *)(param_3 + 8) - *(int *)param_3) + 1);
  local_9c = ((local_9c - (float)*(int *)(param_3 + 4)) /
             (float)((*(int *)(param_3 + 0xc) - *(int *)(param_3 + 4)) + 1)) * 2.0 + -1.0;
  fVar1 = ((local_a0 - (float)*(int *)param_3) / fVar2) * 2.0 + -1.0;
  local_a0 = fVar1;
  local_48 = (float)FUN_003997b0(auStack_90,(QVector4D *)&local_a0);
  fVar4 = fVar3;
  if (fVar3 < 0.0) {
    fVar4 = -fVar3;
  }
  local_3c = fVar3;
  if (fVar4 <= 1e-05) {
    local_3c = 1.0;
  }
  local_48 = local_48 / local_3c;
  local_44 = fVar1 / local_3c;
  local_40 = fVar2 / local_3c;
  local_3c = local_3c / local_3c;
  QVector4D::toVector3D((QVector4D *)&local_48);
  return;
}

