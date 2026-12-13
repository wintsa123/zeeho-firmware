// 功能：功能未能确认。
// rea decompile_all
// name: QMatrix4x4::scale
// address: 0x3946b8
// body: available
// range: 0x3946b8-0x394797 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix4x4::scale(QVector3D const&) */

void __thiscall QMatrix4x4::scale(QMatrix4x4 *this,QVector3D *param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = *(float *)param_1;
  fVar3 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(param_1 + 8);
  uVar1 = *(uint *)(this + 0x40);
  if ((int)uVar1 < 2) {
    *(float *)this = fVar4;
    *(float *)(this + 0x14) = fVar3;
    *(float *)(this + 0x28) = fVar2;
  }
  else {
    if ((int)uVar1 < 4) {
      *(float *)this = fVar4 * *(float *)this;
    }
    else {
      *(float *)this = fVar4 * *(float *)this;
      *(float *)(this + 4) = fVar4 * *(float *)(this + 4);
      if (7 < (int)uVar1) {
        *(float *)(this + 0x10) = fVar3 * *(float *)(this + 0x10);
        *(float *)(this + 0x14) = fVar3 * *(float *)(this + 0x14);
        *(float *)(this + 0x28) = fVar2 * *(float *)(this + 0x28);
        *(float *)(this + 0x18) = *(float *)(this + 0x18) * fVar3;
        *(float *)(this + 8) = *(float *)(this + 8) * fVar4;
        *(float *)(this + 0x1c) = *(float *)(this + 0x1c) * fVar3;
        *(float *)(this + 0xc) = *(float *)(this + 0xc) * fVar4;
        *(float *)(this + 0x20) = *(float *)(this + 0x20) * fVar2;
        *(float *)(this + 0x24) = *(float *)(this + 0x24) * fVar2;
        *(float *)(this + 0x2c) = *(float *)(this + 0x2c) * fVar2;
        goto LAB_003946d8;
      }
      *(float *)(this + 0x10) = fVar3 * *(float *)(this + 0x10);
    }
    *(float *)(this + 0x14) = fVar3 * *(float *)(this + 0x14);
    *(float *)(this + 0x28) = fVar2 * *(float *)(this + 0x28);
  }
LAB_003946d8:
  *(uint *)(this + 0x40) = uVar1 | 2;
  return;
}

