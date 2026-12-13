// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0012913c
// address: 0x12913c
// body: available
// range: 0x12913c-0x129483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012913c(uint *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar4;
  uint uVar3;
  uint uVar5;
  long lVar6;
  
  uVar5 = (param_1[1] & 0xff00ff00) >> 8 | (param_1[1] & 0xff00ff) << 8;
  uVar2 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar3 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
  uVar4 = uVar3 >> 0x10 | uVar3 << 0x10;
  uVar5 = (uVar4 ^ uVar2 >> 4) & 0xf0f0f0f;
  uVar4 = uVar5 ^ uVar4;
  uVar2 = uVar2 ^ uVar5 << 4;
  uVar2 = uVar2 ^ (uVar4 ^ uVar2) & 0x10101010;
  uVar5 = (*(int *)(&DAT_001715e0 + ((ulong)(uVar4 >> 0x10) & 0xf) * 4) << 1 |
           *(int *)(&DAT_001715e0 + ((ulong)(uVar4 >> 8) & 0xf) * 4) << 2 |
           *(uint *)(&DAT_001715e0 + ((ulong)(uVar4 >> 0x18) & 0xf) * 4) |
           *(int *)(&DAT_001715e0 + ((ulong)uVar4 & 0xf) * 4) << 3 |
           *(int *)(&DAT_001715e0 + ((ulong)(uVar4 >> 0xd) & 0xf) * 4) << 6 |
           *(int *)(&DAT_001715e0 + ((ulong)(uVar4 >> 5) & 0xf) * 4) << 7 |
          *(int *)(&DAT_001715e0 + (ulong)((uVar3 & 0xffff) >> 0xd) * 4) << 4 |
          *(int *)(&DAT_001715e0 + ((ulong)(uVar4 >> 0x15) & 0xf) * 4) << 5) & 0xfffffff;
  lVar6 = 0;
  uVar4 = (*(int *)(&DAT_00171620 + ((ulong)(uVar2 >> 9) & 0xf) * 4) << 2 |
           *(int *)(&DAT_00171620 + ((ulong)(uVar2 >> 1) & 0xf) * 4) << 3 |
           *(uint *)(&DAT_00171620 + ((ulong)(uVar2 >> 0x19) & 0xf) * 4) |
           *(int *)(&DAT_00171620 + (ulong)(uVar2 >> 0x1c) * 4) << 4 |
           *(int *)(&DAT_00171620 + ((ulong)(uVar2 >> 4) & 0xf) * 4) << 7 |
           *(int *)(&DAT_00171620 + ((ulong)(uVar2 >> 0x11) & 0xf) * 4) << 1 |
          *(int *)(&DAT_00171620 + ((ulong)(uVar2 >> 0x14) & 0xf) * 4) << 5 |
          *(int *)(&DAT_00171620 + ((ulong)(uVar2 >> 0xc) & 0xf) * 4) << 6) & 0xfffffff;
  do {
    bVar1 = (&DAT_00171660)[lVar6];
    lVar6 = lVar6 + 1;
    uVar3 = 0x1c - bVar1;
    uVar2 = uVar5 << (ulong)(bVar1 & 0x1f) | uVar5 >> (ulong)(uVar3 & 0x1f);
    uVar5 = uVar2 & 0xfffffff;
    uVar3 = uVar4 << (ulong)(bVar1 & 0x1f) | uVar4 >> (ulong)(uVar3 & 0x1f);
    uVar4 = uVar3 & 0xfffffff;
    *param_2 = (uVar2 & 0x2400000) << 4 | (uVar2 & 1) << 0x1c |
               (uVar2 & 0x2000) << 0xe | (uVar2 & 0x82) << 0x12 |
               (uVar2 & 0x40000) << 6 | (uVar2 & 0x1000) << 9 |
               uVar5 >> 1 & 0x100000 | uVar2 << 10 & 0x40000 |
               (uVar2 & 0x8000) << 2 | uVar5 >> 10 & 0x10000 |
               uVar4 >> 0xd & 0x2000 | uVar4 >> 4 & 0x1000 |
               (uVar3 & 0x20) << 6 | uVar4 >> 1 & 0x400 | uVar4 >> 5 & 0x20 | uVar4 >> 0xe & 0x200 |
               uVar4 >> 10 & 0x10 | uVar4 >> 3 & 8 | uVar4 >> 0x12 & 4 | uVar4 >> 0x1a & 2 |
               uVar4 >> 0x18 & 1 | uVar3 & 0x100;
    param_2[1] = (uVar2 & 0x10) << 0x16 | uVar2 << 10 & 0x8000000 |
                 (uVar2 & 0x800) << 0x11 | uVar2 << 0xf & 0x20000000 |
                 uVar5 >> 2 & 0x2000000 | (uVar2 & 0x800000) << 1 |
                 (uVar2 & 0x20) << 0x10 | (uVar2 & 0x200) << 0xb |
                 (uVar2 & 0x10000) << 3 | uVar5 >> 6 & 0x40000 |
                 uVar5 >> 4 & 0x10000 | uVar2 << 0xf & 0x20000 |
                 uVar4 >> 2 & 0x2000 | (uVar3 & 0x10) << 8 |
                 uVar4 >> 9 & 0x400 | uVar4 >> 0xe & 0x808 | (uVar3 & 2) << 7 | uVar4 >> 7 & 0x20 |
                 (uVar3 & 1) << 2 | uVar4 >> 3 & 0x11 | uVar4 >> 0x15 & 2 | uVar3 & 0x200;
    param_2 = param_2 + 2;
  } while (lVar6 != 0x10);
  return;
}

