// 功能：功能未能确认。
// rea decompile_all
// name: QQuickParticleData::extendLife
// address: 0x13adac
// body: available
// range: 0x13adac-0x13ae8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9369a9a7580337af1475389302abb3a3ec55cb177466dcd5882d63b26ced1738
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuickParticleData::extendLife(float, QQuickParticleSystem*) */

void __thiscall
QQuickParticleData::extendLife(QQuickParticleData *this,float param_1,QQuickParticleSystem *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar9 = *(float *)(this + 0x20);
  fVar8 = *(float *)(this + 0x28);
  fVar5 = *(float *)(this + 0x2c);
  fVar4 = (float)*(int *)(param_2 + 0x164) / 1000.0 - *(float *)(this + 0x10);
  fVar6 = param_1 + *(float *)(this + 0x10);
  *(float *)(this + 0x10) = fVar6;
  fVar7 = *(float *)(this + 0x24);
  *(float *)(this + 0x60) = *(float *)(this + 0x60) + param_1;
  fVar6 = (float)*(int *)(param_2 + 0x164) / 1000.0 - fVar6;
  fVar1 = fVar6 * 0.5 * fVar6;
  fVar3 = (fVar9 + fVar8 * fVar4) - fVar6 * fVar8;
  fVar2 = (fVar7 + fVar4 * fVar5) - fVar6 * fVar5;
  *(float *)(this + 0x20) = fVar3;
  *(float *)(this + 0x24) = fVar2;
  *(float *)(this + 8) =
       ((*(float *)(this + 8) + fVar9 * fVar4 + fVar8 * 0.5 * fVar4 * fVar4) - fVar3 * fVar6) -
       fVar8 * fVar1;
  *(float *)(this + 0xc) =
       ((*(float *)(this + 0xc) + fVar4 * fVar7 + fVar4 * fVar4 * fVar5 * 0.5) - fVar2 * fVar6) -
       fVar1 * fVar5;
  return;
}

