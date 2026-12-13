// 功能：功能未能确认。
// rea decompile_all
// name: AudioPCMENCPCMEncExit
// address: 0x117358
// body: available
// range: 0x117358-0x1173bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 AudioPCMENCPCMEncExit(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  lVar1 = *(long *)(param_1 + 0x10);
  iVar2 = *(int *)(*(long *)(param_1 + 8) + 0xc);
  iVar3 = *(int *)(*(long *)(param_1 + 8) + 4);
  *(undefined8 *)(lVar1 + 0x30) = _DAT_00137d40;
  DAT_00137d48 = (iVar2 >> 3) * iVar3 * *(int *)(lVar1 + 8) * 0x400;
  *(int *)(lVar1 + 0x38) = DAT_00137d48;
  uVar4 = DAT_00137d28;
  WAVE_00137d20._4_4_ = DAT_00137d48 + 0x24;
  *(ulong *)(lVar1 + 0x10) = CONCAT44(WAVE_00137d20._4_4_,(undefined4)WAVE_00137d20);
  *(undefined8 *)(lVar1 + 0x18) = uVar4;
  uVar4 = _DAT_00137d38;
  *(undefined8 *)(lVar1 + 0x20) = DAT_00137d30;
  *(undefined8 *)(lVar1 + 0x28) = uVar4;
  *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x410) = 0x2c;
  return 0;
}

