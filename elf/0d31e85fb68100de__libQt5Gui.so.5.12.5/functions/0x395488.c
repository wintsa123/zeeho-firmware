// 功能：功能未能确认；函数体调用了 FUN_00396f1c。
// rea decompile_all
// name: QMatrix4x4::rotate
// address: 0x395488
// body: available
// range: 0x395488-0x39553b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix4x4::rotate(QQuaternion const&) */

void __thiscall QMatrix4x4::rotate(QMatrix4x4 *this,QQuaternion *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined8 local_1c;
  undefined8 local_14;
  undefined8 local_c;
  
  fVar3 = *(float *)param_1;
  fVar7 = *(float *)(param_1 + 4);
  fVar4 = *(float *)(param_1 + 8);
  fVar1 = *(float *)(param_1 + 0xc);
  fVar2 = fVar7 + fVar7;
  local_3c = 0;
  fVar5 = fVar4 + fVar4;
  fVar6 = fVar1 + fVar1;
  local_2c = 0;
  local_1c = 0;
  local_14 = 0;
  local_c = 0x83f800000;
  local_48 = 1.0 - (fVar5 * fVar4 + fVar6 * fVar1);
  local_38 = fVar2 * fVar4 - fVar3 * fVar6;
  local_34 = 1.0 - (fVar6 * fVar1 + fVar7 * fVar2);
  local_44 = fVar2 * fVar4 + fVar3 * fVar6;
  local_24 = fVar5 * fVar1 - fVar3 * fVar2;
  local_28 = fVar2 * fVar1 + fVar3 * fVar5;
  local_40 = fVar2 * fVar1 - fVar3 * fVar5;
  local_30 = fVar5 * fVar1 + fVar3 * fVar2;
  local_20 = 1.0 - (fVar5 * fVar4 + fVar7 * fVar2);
  FUN_00396f1c(this,&local_48);
  return;
}

