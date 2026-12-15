// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001f83b4
// address: 0x1f83b4
// body: available
// range: 0x1f83b4-0x1f8453 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f83b4(undefined1 *param_1,ulong *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = (param_2[1] & 0xff00ff00ff00ff00) >> 8 | (param_2[1] & 0xff00ff00ff00ff) << 8;
  uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
  uVar3 = (*param_2 & 0xff00ff00ff00ff00) >> 8 | (*param_2 & 0xff00ff00ff00ff) << 8;
  uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
  lVar1 = (uVar3 >> 0x20 | uVar3 << 0x20) << 1;
  uVar3 = (uVar2 >> 0x20 | uVar2 << 0x20) << 1;
  if ((char)*param_2 < '\0') {
    uVar3 = uVar3 ^ 0x87;
  }
  *param_1 = (char)((ulong)lVar1 >> 0x38);
  param_1[1] = (char)((ulong)lVar1 >> 0x30);
  param_1[2] = (char)((ulong)lVar1 >> 0x28);
  param_1[3] = (char)((ulong)lVar1 >> 0x20);
  param_1[4] = (char)((ulong)lVar1 >> 0x18);
  param_1[5] = (char)((ulong)lVar1 >> 0x10);
  param_1[6] = (char)((ulong)lVar1 >> 8);
  param_1[8] = (char)(uVar3 >> 0x38);
  param_1[9] = (char)(uVar3 >> 0x30);
  param_1[10] = (char)(uVar3 >> 0x28);
  param_1[0xb] = (char)(uVar3 >> 0x20);
  param_1[0xc] = (char)(uVar3 >> 0x18);
  param_1[7] = (byte)((uVar2 & 0xffffffff) >> 0x1f) | (byte)lVar1;
  param_1[0xd] = (char)(uVar3 >> 0x10);
  param_1[0xe] = (char)(uVar3 >> 8);
  param_1[0xf] = (char)uVar3;
  return;
}

