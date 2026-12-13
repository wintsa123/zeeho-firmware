// 功能：功能未能确认；可见对 DAT_00126149 执行掩码为 8 的按位或操作。
// rea decompile_all
// name: e843419@0007_0000005f_2f2c
// address: 0x1129f0
// body: available
// range: 0x1129f0-0x1129f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 141ca385d12590ab66c181f71c6fc800ab281a6818f7181dcee9f8f22ca5e300
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void e843419_0007_0000005f_2f2c(long param_1)

{
  uint uVar1;
  byte bVar2;
  int iStack0000000000000010;
  int iStack0000000000000014;
  long in_stack_00000018;
  
  *(byte *)(param_1 + 1) = *(byte *)(param_1 + 1) | 2;
  DAT_00126149 = DAT_00126149 | 8;
  uVar1 = *(uint *)(*(long *)(in_stack_00000018 + 0x90) + 0x308);
  bVar2 = (byte)uVar1 & 0x3f;
  if ((*(int *)(*(long *)(in_stack_00000018 + 0x90) + 0x2b4) == 1) && ((uVar1 & 0x3f) != 0)) {
    mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar2 |
                   (byte)((*(uint *)(*(long *)(in_stack_00000018 + 0x90) + 0x98) & 1) << 7);
  }
  else {
    mp4mbh_reg94 = mp4mbh_reg94 & 0x40 | bVar2;
  }
  _DAT_00126262 =
       _DAT_00126262 & 0xe000 |
       (short)((*(uint *)(*(long *)(*(long *)(in_stack_00000018 + 0x80) + 0x20) +
                         ((long)((iStack0000000000000010 + 1) *
                                 *(int *)(*(long *)(in_stack_00000018 + 0x80) + 4) +
                                iStack0000000000000014) + 1) * 0x30) & 0x1fff) << 3) >> 3 & 0x1fffU;
  _mp4mv1_reg98 =
       _mp4mv1_reg98 & 0xe000 |
       (short)((*(uint *)(*(long *)(*(long *)(in_stack_00000018 + 0x80) + 0x20) +
                          ((long)((iStack0000000000000010 + 1) *
                                  *(int *)(*(long *)(in_stack_00000018 + 0x80) + 4) +
                                 iStack0000000000000014) + 1) * 0x30 + 4) & 0x1fff) << 3) >> 3 &
       0x1fffU;
  _DAT_0012619a =
       _DAT_0012619a & 0xe000 |
       (short)((*(uint *)(*(long *)(*(long *)(in_stack_00000018 + 0x80) + 0x20) +
                          ((long)((iStack0000000000000010 + 1) *
                                  *(int *)(*(long *)(in_stack_00000018 + 0x80) + 4) +
                                 iStack0000000000000014) + 1) * 0x30 + 8) & 0x1fff) << 3) >> 3 &
       0x1fffU;
  _mp4mv2_reg9c =
       _mp4mv2_reg9c & 0xe000 |
       (short)((*(uint *)(*(long *)(*(long *)(in_stack_00000018 + 0x80) + 0x20) +
                          ((long)((iStack0000000000000010 + 1) *
                                  *(int *)(*(long *)(in_stack_00000018 + 0x80) + 4) +
                                 iStack0000000000000014) + 1) * 0x30 + 0xc) & 0x1fff) << 3) >> 3 &
       0x1fffU;
  _DAT_001261ca =
       _DAT_001261ca & 0xe000 |
       (short)((*(uint *)(*(long *)(*(long *)(in_stack_00000018 + 0x80) + 0x20) +
                          ((long)((iStack0000000000000010 + 1) *
                                  *(int *)(*(long *)(in_stack_00000018 + 0x80) + 4) +
                                 iStack0000000000000014) + 1) * 0x30 + 0x10) & 0x1fff) << 3) >> 3 &
       0x1fffU;
  _mp4mv3_rega0 =
       _mp4mv3_rega0 & 0xe000 |
       (short)((*(uint *)(*(long *)(*(long *)(in_stack_00000018 + 0x80) + 0x20) +
                          ((long)((iStack0000000000000010 + 1) *
                                  *(int *)(*(long *)(in_stack_00000018 + 0x80) + 4) +
                                 iStack0000000000000014) + 1) * 0x30 + 0x14) & 0x1fff) << 3) >> 3 &
       0x1fffU;
  _DAT_0012618a =
       _DAT_0012618a & 0xe000 |
       (short)((*(uint *)(*(long *)(*(long *)(in_stack_00000018 + 0x80) + 0x20) +
                          ((long)((iStack0000000000000010 + 1) *
                                  *(int *)(*(long *)(in_stack_00000018 + 0x80) + 4) +
                                 iStack0000000000000014) + 1) * 0x30 + 0x18) & 0x1fff) << 3) >> 3 &
       0x1fffU;
  _mp4mv4_rega4 =
       _mp4mv4_rega4 & 0xe000 |
       (short)((*(uint *)(*(long *)(*(long *)(in_stack_00000018 + 0x80) + 0x20) +
                          ((long)((iStack0000000000000010 + 1) *
                                  *(int *)(*(long *)(in_stack_00000018 + 0x80) + 4) +
                                 iStack0000000000000014) + 1) * 0x30 + 0x1c) & 0x1fff) << 3) >> 3 &
       0x1fffU;
  return;
}

