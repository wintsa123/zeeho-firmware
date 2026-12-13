// 功能：功能未能确认；可见对 QEasingCurve::valueForProgress、QMatrix4x4::translate 的调用。
// rea decompile_all
// name: FUN_0010a4bc
// address: 0x10a4bc
// body: available
// range: 0x10a4bc-0x10a583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 246fa61b2cb2d4cf98c0bd1481f1913d25e40600c0987016a5275255e20485a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a4bc(double param_1,undefined8 param_2,QMatrix4x4 *param_3,undefined8 *param_4)

{
  long *plVar1;
  double dVar2;
  double dVar3;
  undefined8 local_68;
  undefined8 uStack_60;
  double local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  dVar2 = (double)QEasingCurve::valueForProgress(param_1);
  dVar3 = (double)param_4[2];
  local_48 = 0x3f800000;
  uStack_40 = 0;
  local_38 = 0x3f80000000000000;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0x3f800000;
  local_18 = 0;
  uStack_10 = 0x3f80000000000000;
  local_8 = 0;
  QMatrix4x4::translate((float)(dVar2 * dVar3),0.0);
  QSGTransformNode::setMatrix(param_3);
  plVar1 = *(long **)(param_3 + 0x18);
  local_68 = *param_4;
  uStack_60 = param_4[1];
  uStack_50 = param_4[3];
  local_58 = ((double)param_4[2] - dVar2 * dVar3) * dVar2;
  (**(code **)(*plVar1 + 0x28))(plVar1,&local_68);
  (**(code **)(*plVar1 + 0x70))(plVar1);
  return;
}

