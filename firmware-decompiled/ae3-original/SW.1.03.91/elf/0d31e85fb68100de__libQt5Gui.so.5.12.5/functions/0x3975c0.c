// 功能：功能未能确认；可见对 sincosf、QVector3D::normalized 的调用。
// rea decompile_all
// name: QQuaternion::fromAxisAndAngle
// address: 0x3975c0
// body: available
// range: 0x3975c0-0x397677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuaternion::fromAxisAndAngle(QVector3D const&, float) */

undefined4 QQuaternion::fromAxisAndAngle(QVector3D *param_1,float param_2)

{
  undefined4 uVar1;
  float fVar2;
  float in_s2;
  float local_28;
  float afStack_24 [5];
  float local_10;
  float fStack_c;
  float local_8;
  float fStack_4;
  
  fVar2 = 0.017453292;
  sincosf(param_2 * 0.5 * 0.017453292,afStack_24,&local_28);
  fStack_c = (float)QVector3D::normalized(param_1);
  fStack_c = afStack_24[0] * fStack_c;
  local_8 = afStack_24[0] * fVar2;
  fStack_4 = afStack_24[0] * in_s2;
  local_10 = local_28;
  uVar1 = normalized((QQuaternion *)&local_10);
  return uVar1;
}

