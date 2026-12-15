// 功能：功能未能确认。
// rea decompile_all
// name: QMatrix4x4::orthonormalInverse
// address: 0x3961b8
// body: available
// range: 0x3961b8-0x396247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QMatrix4x4::orthonormalInverse() const */

void QMatrix4x4::orthonormalInverse(void)

{
  float fVar1;
  float *in_x0;
  float *in_x8;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar5 = in_x0[8];
  fVar6 = in_x0[9];
  in_x8[3] = 0.0;
  fVar12 = in_x0[0xc];
  fVar13 = in_x0[0xd];
  in_x8[7] = 0.0;
  fVar9 = *in_x0;
  fVar10 = in_x0[1];
  in_x8[6] = fVar6;
  fVar7 = in_x0[4];
  fVar8 = in_x0[5];
  in_x8[2] = fVar5;
  fVar2 = in_x0[10];
  fVar11 = in_x0[0xe];
  in_x8[4] = fVar10;
  in_x8[5] = fVar8;
  *in_x8 = fVar9;
  in_x8[1] = fVar7;
  fVar4 = in_x0[2];
  fVar3 = in_x0[6];
  in_x8[10] = fVar2;
  fVar1 = in_x0[0x10];
  in_x8[8] = fVar4;
  in_x8[9] = fVar3;
  in_x8[0xb] = 0.0;
  in_x8[0x10] = fVar1;
  in_x8[0xe] = -(fVar6 * fVar13 + fVar12 * fVar5 + fVar11 * fVar2);
  in_x8[0xf] = 1.0;
  in_x8[0xc] = -(fVar10 * fVar13 + fVar12 * fVar9 + fVar11 * fVar4);
  in_x8[0xd] = -(fVar8 * fVar13 + fVar12 * fVar7 + fVar11 * fVar3);
  return;
}

