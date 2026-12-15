// 功能：功能未能确认；可见对 sqrtf 的调用。
// rea decompile_all
// name: QQuaternion::fromRotationMatrix
// address: 0x397b98
// body: available
// range: 0x397b98-0x397d4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQuaternion::fromRotationMatrix(QGenericMatrix<3, 3, float> const&) */

float QQuaternion::fromRotationMatrix(QGenericMatrix *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_10 [4];
  
  fVar5 = *(float *)param_1 + *(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x20);
  if (fVar5 <= 1e-08) {
    uVar1 = (uint)(*(float *)param_1 < *(float *)(param_1 + 0x10));
    if (*(float *)(param_1 + (long)(int)uVar1 * 0x10) < *(float *)(param_1 + 0x20)) {
      uVar1 = 2;
    }
    lVar2 = (long)(int)uVar1;
    lVar3 = (long)*(int *)(&DAT_0043c0c8 + lVar2 * 4);
    lVar4 = (long)*(int *)(&DAT_0043c0c8 + lVar3 * 4);
    fVar5 = sqrtf(((*(float *)(param_1 + lVar2 * 0x10) - *(float *)(param_1 + lVar3 * 0x10)) -
                  *(float *)(param_1 + lVar4 * 0x10)) + 1.0);
    fVar5 = fVar5 + fVar5;
    fVar8 = *(float *)(param_1 + (lVar4 * 3 + lVar3) * 4);
    fVar6 = *(float *)(param_1 + (lVar3 * 3 + lVar2) * 4);
    local_10[lVar2] = fVar5 * 0.25;
    fVar7 = *(float *)(param_1 + (lVar4 * 3 + lVar2) * 4);
    fVar8 = (*(float *)(param_1 + (lVar3 * 3 + lVar4) * 4) - fVar8) / fVar5;
    local_10[lVar3] = (*(float *)(param_1 + (lVar2 * 3 + lVar3) * 4) + fVar6) / fVar5;
    local_10[lVar4] = (*(float *)(param_1 + (lVar2 * 3 + lVar4) * 4) + fVar7) / fVar5;
  }
  else {
    fVar5 = sqrtf(fVar5 + 1.0);
    fVar8 = (fVar5 + fVar5) * 0.25;
  }
  return fVar8;
}

