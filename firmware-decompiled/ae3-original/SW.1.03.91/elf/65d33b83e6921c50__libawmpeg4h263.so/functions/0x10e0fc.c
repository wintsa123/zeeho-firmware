// 功能：功能未能确认；可见对 DAT_00126179 执行掩码为 0x40 的按位或操作。
// rea decompile_all
// name: e843419@0006_00000053_4698
// address: 0x10e0fc
// body: available
// range: 0x10e0fc-0x10e103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 04ec3a701865a5c3b9404110b2e4cb9b85ce7d843639af79195b6f14e24db3e8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void e843419_0006_00000053_4698(byte *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iStack0000000000000018;
  int iStack000000000000001c;
  long in_stack_00000020;
  
  if ((*param_1 & 0x3f) == 0) {
    mp4mbh_reg94 = mp4mbh_reg94 & 0x7f;
  }
  else {
    mp4mbh_reg94 = mp4mbh_reg94 & 0x7f |
                   (byte)((*(uint *)(*(long *)(in_stack_00000020 + 0x40) + 0xa0) & 1) << 7);
  }
  uVar1 = (short)((*(uint *)(*(long *)(*(long *)(in_stack_00000020 + 0x30) + 0x30) +
                             (long)((iStack0000000000000018 + 1) *
                                    *(int *)(*(long *)(in_stack_00000020 + 0x30) + 0x10) +
                                    iStack000000000000001c + 1) * 0x30 + 0x20) & 0x1fff) << 3) >> 3
          & 0x1fff;
  _DAT_0012629a = _DAT_0012629a & 0xe000 | uVar1;
  _mp4mv1_reg98 =
       _mp4mv1_reg98 & 0xe000 |
       (short)((*(uint *)(*(long *)(*(long *)(in_stack_00000020 + 0x30) + 0x30) +
                          (long)((iStack0000000000000018 + 1) *
                                 *(int *)(*(long *)(in_stack_00000020 + 0x30) + 0x10) +
                                 iStack000000000000001c + 1) * 0x30 + 0x24) & 0x1fff) << 3) >> 3 &
       0x1fffU;
  if ((*(int *)(*(long *)(in_stack_00000020 + 0x40) + 0x2c0) == 1) &&
     (*(int *)(*(long *)(in_stack_00000020 + 0x40) + 0xa4) == 1)) {
    uVar2 = (short)((*(uint *)(*(long *)(*(long *)(in_stack_00000020 + 0x30) + 0x50) +
                               (long)((iStack0000000000000018 + 1) *
                                      *(int *)(*(long *)(in_stack_00000020 + 0x30) + 0x10) +
                                      iStack000000000000001c + 1) * 0x30 + 0x20) & 0x1fff) << 3) >>
            3 & 0x1fff;
    uVar3 = (ushort)_DAT_001261fa >> 8;
    _mp4mv3_rega0 =
         _mp4mv3_rega0 & 0xe000 |
         (short)((*(uint *)(*(long *)(*(long *)(in_stack_00000020 + 0x30) + 0x50) +
                            (long)((iStack0000000000000018 + 1) *
                                   *(int *)(*(long *)(in_stack_00000020 + 0x30) + 0x10) +
                                   iStack000000000000001c + 1) * 0x30 + 0x24) & 0x1fff) << 3) >> 3 &
         0x1fffU;
    DAT_0012629b = (byte)(_DAT_0012629a >> 8);
    _DAT_0012629a =
         CONCAT11(DAT_0012629b & 0xc0 |
                  DAT_0012629b & 0x1f |
                  (byte)((*(uint *)(*(long *)(in_stack_00000020 + 0x40) + 0xa8) & 1) << 5),
                  (char)uVar1);
    _DAT_001261fa =
         CONCAT11((byte)uVar3 & 0xc0 |
                  (byte)(uVar2 >> 8) |
                  (byte)((*(uint *)(*(long *)(in_stack_00000020 + 0x40) + 0xac) & 1) << 5),
                  (char)uVar2);
    DAT_00126179 = DAT_00126179 | 0x40;
  }
  else {
    DAT_00126179 = DAT_00126179 | 0x80;
  }
  return;
}

