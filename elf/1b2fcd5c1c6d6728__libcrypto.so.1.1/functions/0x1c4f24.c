// 功能：功能未能确认。
// rea decompile_all
// name: DES_set_key_unchecked
// address: 0x1c4f24
// body: available
// range: 0x1c4f24-0x1c50e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void DES_set_key_unchecked(const_DES_cblock *key,DES_key_schedule *schedule)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  lVar5 = 0;
  uVar1 = (*(uint *)*key ^ *(uint *)(*key + 4) >> 4) & 0xf0f0f0f;
  uVar2 = *(uint *)*key ^ uVar1;
  uVar3 = *(uint *)(*key + 4) ^ uVar1 << 4;
  uVar1 = (uVar2 ^ uVar2 << 0x12) & 0xcccc0000;
  uVar4 = (uVar3 ^ uVar3 << 0x12) & 0xcccc0000;
  uVar2 = uVar2 ^ uVar1 ^ uVar1 >> 0x12;
  uVar4 = uVar3 ^ uVar4 ^ uVar4 >> 0x12;
  uVar1 = (uVar2 ^ uVar4 >> 1) & 0x55555555;
  uVar2 = uVar2 ^ uVar1;
  uVar4 = uVar4 ^ uVar1 << 1;
  uVar1 = (uVar4 ^ uVar2 >> 8) & 0xff00ff;
  uVar4 = uVar4 ^ uVar1;
  uVar2 = uVar2 ^ uVar1 << 8;
  uVar1 = (uVar2 ^ uVar4 >> 1) & 0x55555555;
  uVar2 = uVar2 ^ uVar1;
  uVar4 = uVar4 ^ uVar1 << 1;
  uVar1 = uVar2 & 0xfffffff;
  uVar4 = (uVar4 & 0xff) << 0x10 | uVar4 >> 0x10 & 0xff | uVar2 >> 4 & 0xf000000 | uVar4 & 0xff00;
  do {
    if ((&DAT_002a2d60)[lVar5] == 0) {
      uVar2 = uVar1 << 0x1b | uVar1 >> 1;
      uVar3 = uVar4 << 0x1b | uVar4 >> 1;
    }
    else {
      uVar2 = uVar1 << 0x1a | uVar1 >> 2;
      uVar3 = uVar4 << 0x1a | uVar4 >> 2;
    }
    uVar1 = uVar2 & 0xfffffff;
    uVar4 = uVar3 & 0xfffffff;
    lVar5 = lVar5 + 1;
    uVar2 = *(uint *)(&DAT_002a2da0 + ((ulong)(uVar1 >> 6 & 3 | uVar1 >> 7 & 0x3c) + 0x40) * 4) |
            *(uint *)(&DAT_002a2da0 + ((ulong)(uVar1 >> 0xd & 0xf | uVar1 >> 0xe & 0x30) + 0x80) * 4
                     ) |
            *(uint *)(&DAT_002a2da0 +
                     ((ulong)(uVar1 >> 0x14 & 1 | uVar1 >> 0x15 & 6 | uVar1 >> 0x16 & 0x38) + 0xc0)
                     * 4) | *(uint *)(&DAT_002a2da0 + ((ulong)uVar2 & 0x3f) * 4);
    uVar3 = *(uint *)(&DAT_002a2da0 + ((ulong)(uVar4 >> 7 & 3 | uVar4 >> 8 & 0x3c) + 0x140) * 4) |
            *(uint *)(&DAT_002a2da0 +
                     ((ulong)(uVar4 >> 0x15 & 0xf | uVar4 >> 0x16 & 0x30) + 0x1c0) * 4) |
            *(uint *)(&DAT_002a2da0 + (((ulong)(uVar4 >> 0xf) & 0x3f) + 0x180) * 4) |
            *(uint *)(&DAT_002a2da0 + (((ulong)uVar3 & 0x3f) + 0x100) * 4);
    *(uint *)schedule = (uVar3 & 0xffff) >> 0xe | (uVar2 & 0xffff | uVar3 << 0x10) << 2;
    *(uint *)((long)schedule + 4) = uVar3 >> 0x1a | (uVar3 & 0xffff0000 | uVar2 >> 0x10) << 6;
    schedule = (DES_key_schedule *)((long)schedule + 8);
  } while (lVar5 != 0x10);
  return;
}

