// 功能：功能未能确认。
// rea decompile_all
// name: QTransform::transposed
// address: 0x36888c
// body: available
// range: 0x36888c-0x3688db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTransform::transposed() const */

void QTransform::transposed(void)

{
  undefined8 *in_x0;
  undefined8 *in_x8;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar7 = in_x0[1];
  uVar8 = in_x0[2];
  uVar6 = in_x0[3];
  uVar3 = in_x0[4];
  uVar2 = in_x0[5];
  uVar5 = in_x0[6];
  uVar4 = in_x0[7];
  uVar1 = in_x0[8];
  *in_x8 = *in_x0;
  in_x8[1] = uVar8;
  *(byte *)(in_x8 + 9) = *(byte *)(in_x8 + 9) & 0xe0;
  in_x8[2] = uVar7;
  in_x8[3] = uVar6;
  in_x8[4] = uVar5;
  in_x8[5] = uVar4;
  in_x8[6] = uVar3;
  in_x8[7] = uVar2;
  in_x8[8] = uVar1;
  *(ushort *)(in_x8 + 9) = *(ushort *)(in_x8 + 9) & 0xfc00 | *(ushort *)(in_x8 + 9) & 0x1f | 0x200;
  in_x8[10] = 0;
  return;
}

