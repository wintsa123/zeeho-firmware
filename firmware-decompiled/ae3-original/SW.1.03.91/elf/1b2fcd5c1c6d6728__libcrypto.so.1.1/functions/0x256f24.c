// 功能：功能未能确认。
// rea decompile_all
// name: SEED_set_key
// address: 0x256f24
// body: available
// range: 0x256f24-0x257903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void SEED_set_key(uchar *rawkey,SEED_KEY_SCHEDULE *ks)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar9;
  uint uVar8;
  uint uVar10;
  uint uVar11;
  uint uVar13;
  uint uVar12;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  
  uVar8 = (*(uint *)rawkey & 0xff00ff00) >> 8 | (*(uint *)rawkey & 0xff00ff) << 8;
  uVar9 = uVar8 >> 0x10 | uVar8 << 0x10;
  uVar8 = (*(uint *)(rawkey + 4) & 0xff00ff00) >> 8 | (*(uint *)(rawkey + 4) & 0xff00ff) << 8;
  uVar10 = uVar8 >> 0x10 | uVar8 << 0x10;
  uVar14 = (*(uint *)(rawkey + 8) & 0xff00ff00) >> 8;
  uVar15 = *(uint *)(rawkey + 8) & 0xff00ff;
  uVar8 = uVar14 | uVar15 << 8;
  uVar11 = uVar8 >> 0x10 | uVar8 << 0x10;
  uVar8 = uVar9 + uVar11 + 0x61c88647;
  uVar12 = (*(uint *)(rawkey + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(rawkey + 0xc) & 0xff00ff) << 8;
  uVar13 = uVar12 >> 0x10 | uVar12 << 0x10;
  uVar16 = (uVar10 + 0x9e3779b9) - uVar13;
  uVar1 = CONCAT44(uVar10,uVar9);
  ks->data[0] = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
                *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar2 = CONCAT44(uVar9,uVar10);
  iVar18 = (int)(uVar1 >> 8);
  uVar8 = uVar11 + 0xc3910c8d + iVar18;
  uVar9 = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4);
  uVar10 = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4);
  uVar12 = *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4);
  uVar8 = *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar3 = CONCAT44(uVar11,uVar13);
  ks->data[1] = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar16 >> 8) & 0xff) + 0x100) * 4) ^
                *(uint *)(&DAT_002c9b30 + (((ulong)(uVar16 >> 0x10) & 0xff) + 0x200) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)uVar16 & 0xff) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)(uVar16 >> 0x18) + 0x300) * 4);
  ks->data[2] = uVar9 ^ uVar10 ^ uVar12 ^ uVar8;
  uVar16 = (uint)(CONCAT44(uVar13,uVar11) >> 0x18);
  iVar17 = (int)(uVar2 >> 8);
  uVar8 = (0x3c6ef373 - uVar13) + iVar17;
  iVar19 = (int)(uVar3 >> 0x18);
  ks->data[3] = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
                *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar8 = iVar18 + iVar19 + 0x8722191a;
  uVar11 = (iVar17 + 0x78dde6e6) - uVar16;
  uVar4 = (uVar2 >> 8) << 0x20 | uVar1 >> 8 & 0xffffffff;
  ks->data[4] = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
                *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar1 = (uVar1 >> 8) << 0x20 | uVar2 >> 8 & 0xffffffff;
  iVar18 = (int)(uVar4 >> 8);
  uVar8 = iVar19 + 0xe443234 + iVar18;
  uVar9 = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4);
  uVar10 = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4);
  uVar12 = *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4);
  uVar8 = *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar2 = (uVar3 >> 0x18) << 0x20 | (ulong)uVar16;
  ks->data[5] = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar11 >> 8) & 0xff) + 0x100) * 4) ^
                *(uint *)(&DAT_002c9b30 + (((ulong)(uVar11 >> 0x10) & 0xff) + 0x200) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)uVar11 & 0xff) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)(uVar11 >> 0x18) + 0x300) * 4);
  ks->data[6] = uVar9 ^ uVar10 ^ uVar12 ^ uVar8;
  uVar13 = (uint)(((ulong)uVar16 << 0x20) >> 0x18) | uVar14 & 0xff;
  iVar17 = (int)(uVar1 >> 8);
  uVar8 = (-0xe443234 - uVar16) + iVar17;
  iVar19 = (int)(uVar2 >> 0x18);
  ks->data[7] = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
                *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar8 = iVar18 + iVar19 + 0x1c886467;
  uVar11 = (iVar17 + -0x1c886467) - uVar13;
  ks->data[8] = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
                *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar5 = (uVar1 >> 8) << 0x20 | uVar4 >> 8 & 0xffffffff;
  iVar18 = (int)(uVar5 >> 8);
  uVar8 = iVar19 + 0x3910c8cd + iVar18;
  uVar1 = (uVar4 >> 8) << 0x20 | uVar1 >> 8 & 0xffffffff;
  uVar9 = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4);
  uVar10 = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4);
  uVar12 = *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4);
  uVar8 = *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar2 = (uVar2 >> 0x18) << 0x20 | (ulong)uVar13;
  ks->data[9] = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar11 >> 8) & 0xff) + 0x100) * 4) ^
                *(uint *)(&DAT_002c9b30 + (((ulong)(uVar11 >> 0x10) & 0xff) + 0x200) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)uVar11 & 0xff) * 4) ^
                *(uint *)(&DAT_002c9b30 + ((ulong)(uVar11 >> 0x18) + 0x300) * 4);
  ks->data[10] = uVar9 ^ uVar10 ^ uVar12 ^ uVar8;
  uVar14 = (uint)(((ulong)uVar13 << 0x20) >> 0x18) | uVar15 >> 0x10;
  iVar17 = (int)(uVar1 >> 8);
  uVar8 = (-0x3910c8cd - uVar13) + iVar17;
  iVar19 = (int)(uVar2 >> 0x18);
  ks->data[0xb] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar8 = iVar18 + iVar19 + 0x72219199;
  uVar11 = (iVar17 + -0x72219199) - uVar14;
  ks->data[0xc] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar4 = (uVar5 >> 8) << 0x20 | uVar1 >> 8 & 0xffffffff;
  uVar1 = (uVar1 >> 8) << 0x20 | uVar5 >> 8 & 0xffffffff;
  iVar17 = (int)(uVar1 >> 8);
  uVar8 = iVar19 + -0x1bbcdccf + iVar17;
  uVar9 = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4);
  uVar10 = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4);
  uVar12 = *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4);
  uVar8 = *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar5 = (uVar2 >> 0x18) << 0x20 | (ulong)uVar14;
  ks->data[0xd] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar11 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar11 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar11 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar11 >> 0x18) + 0x300) * 4);
  ks->data[0xe] = uVar9 ^ uVar10 ^ uVar12 ^ uVar8;
  uVar6 = (ulong)uVar14 << 0x20 | uVar2 >> 0x18 & 0xffffffff;
  iVar18 = (int)(uVar4 >> 8);
  uVar8 = (0x1bbcdccf - uVar14) + iVar18;
  iVar19 = (int)(uVar5 >> 0x18);
  ks->data[0xf] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar8 = iVar17 + iVar19 + 0xc8864662;
  iVar17 = (int)(uVar6 >> 0x18);
  uVar9 = (iVar18 + 0x3779b99e) - iVar17;
  ks->data[0x10] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar7 = (uVar4 >> 8) << 0x20 | uVar1 >> 8 & 0xffffffff;
  uVar1 = (uVar1 >> 8) << 0x20 | uVar4 >> 8 & 0xffffffff;
  iVar18 = (int)(uVar7 >> 8);
  uVar8 = iVar19 + -0x6ef3733c + iVar18;
  ks->data[0x11] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar9 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar9 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar9 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar9 >> 0x18) + 0x300) * 4);
  iVar19 = (int)(uVar1 >> 8);
  uVar9 = (0x6ef3733c - iVar17) + iVar19;
  uVar4 = (uVar5 >> 0x18) << 0x20 | uVar6 >> 0x18 & 0xffffffff;
  ks->data[0x12] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar14 = (uint)(((uVar6 >> 0x18) << 0x20) >> 0x18);
  uVar13 = uVar14 | (ushort)(uVar3 >> 0x18) & 0xff;
  iVar20 = (int)(uVar4 >> 0x18);
  uVar8 = iVar18 + iVar20 + 0x22191988;
  ks->data[0x13] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar9 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar9 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar9 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar9 >> 0x18) + 0x300) * 4);
  uVar11 = (iVar19 + -0x22191988) - uVar13;
  uVar3 = (uVar1 >> 8) << 0x20 | uVar7 >> 8 & 0xffffffff;
  ks->data[0x14] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar1 = (uVar7 >> 8) << 0x20 | uVar1 >> 8 & 0xffffffff;
  iVar17 = (int)(uVar3 >> 8);
  uVar8 = iVar20 + 0x4432330f + iVar17;
  uVar9 = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4);
  uVar10 = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4);
  uVar12 = *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4);
  uVar8 = *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar5 = (uVar4 >> 0x18) << 0x20 | (ulong)uVar13;
  ks->data[0x15] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar11 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar11 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar11 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar11 >> 0x18) + 0x300) * 4);
  ks->data[0x16] = uVar9 ^ uVar10 ^ uVar12 ^ uVar8;
  uVar4 = (ulong)uVar13 << 0x20 | uVar4 >> 0x18 & 0xffffffff;
  iVar18 = (int)(uVar1 >> 8);
  uVar8 = (-0x4432330f - uVar13) + iVar18;
  uVar13 = (uint)(((uVar4 >> 0x18) << 0x20) >> 0x18) | (ushort)(uVar2 >> 0x18) & 0xff;
  iVar19 = (int)(uVar5 >> 0x18);
  ks->data[0x17] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar8 = iVar17 + iVar19 + 0x8864661d;
  iVar17 = (int)(uVar4 >> 0x18);
  uVar11 = (iVar18 + 0x779b99e3) - iVar17;
  ks->data[0x18] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar2 = (uVar1 >> 8) << 0x20 | uVar3 >> 8 & 0xffffffff;
  iVar18 = (int)(uVar2 >> 8);
  uVar8 = iVar19 + 0x10c8cc3a + iVar18;
  uVar1 = (uVar3 >> 8) << 0x20 | uVar1 >> 8 & 0xffffffff;
  uVar9 = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4);
  uVar10 = *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4);
  uVar12 = *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4);
  uVar8 = *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  ks->data[0x19] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar11 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar11 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar11 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar11 >> 0x18) + 0x300) * 4);
  ks->data[0x1a] = uVar9 ^ uVar10 ^ uVar12 ^ uVar8;
  iVar19 = (int)(uVar1 >> 8);
  uVar8 = (-0x10c8cc3a - iVar17) + iVar19;
  uVar10 = (uint)(((uVar5 >> 0x18) << 0x20) >> 0x18) | (uVar14 & 0xff0000) >> 0x10;
  ks->data[0x1b] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  uVar8 = iVar18 + uVar10 + 0x21919873;
  uVar9 = (iVar19 + -0x21919873) - uVar13;
  ks->data[0x1c] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  ks->data[0x1d] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar9 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar9 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar9 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar9 >> 0x18) + 0x300) * 4);
  uVar8 = ((uint)(((uVar1 >> 8) << 0x20) >> 8) | (uint)(uVar2 >> 0x10) & 0xffffff) +
          uVar10 + 0x432330e5;
  uVar9 = ((uint)(((uVar2 >> 8) << 0x20) >> 8) | (uint)(uVar1 >> 0x10) & 0xffffff) +
          (-0x432330e5 - uVar13);
  ks->data[0x1e] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar8 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar8 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar8 >> 0x18) + 0x300) * 4);
  ks->data[0x1f] =
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar9 >> 8) & 0xff) + 0x100) * 4) ^
       *(uint *)(&DAT_002c9b30 + (((ulong)(uVar9 >> 0x10) & 0xff) + 0x200) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)uVar9 & 0xff) * 4) ^
       *(uint *)(&DAT_002c9b30 + ((ulong)(uVar9 >> 0x18) + 0x300) * 4);
  return;
}

