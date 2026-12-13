// 功能：功能未能确认。
// rea decompile_all
// name: QTransform::adjoint
// address: 0x3687ec
// body: available
// range: 0x3687ec-0x36888b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTransform::adjoint() const */

void QTransform::adjoint(void)

{
  double *in_x0;
  double *in_x8;
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar5 = in_x0[4];
  dVar6 = in_x0[5];
  dVar3 = in_x0[6];
  dVar4 = in_x0[7];
  dVar2 = in_x0[2];
  dVar1 = in_x0[3];
  dVar7 = in_x0[8];
  dVar8 = *in_x0;
  dVar9 = in_x0[1];
  in_x8[10] = 0.0;
  *(byte *)(in_x8 + 9) = *(byte *)(in_x8 + 9) & 0xe0;
  *(ushort *)(in_x8 + 9) = *(ushort *)(in_x8 + 9) & 0xfc00 | *(ushort *)(in_x8 + 9) & 0x1f | 0x200;
  *in_x8 = dVar1 * dVar7 - dVar4 * dVar6;
  in_x8[1] = dVar6 * dVar3 - dVar7 * dVar9;
  in_x8[2] = dVar4 * dVar5 - dVar7 * dVar2;
  in_x8[3] = dVar7 * dVar8 - dVar5 * dVar3;
  in_x8[4] = dVar6 * dVar2 - dVar1 * dVar5;
  in_x8[5] = dVar5 * dVar9 - dVar6 * dVar8;
  in_x8[6] = dVar4 * dVar9 - dVar1 * dVar3;
  in_x8[7] = dVar2 * dVar3 - dVar4 * dVar8;
  in_x8[8] = dVar1 * dVar8 - dVar2 * dVar9;
  return;
}

