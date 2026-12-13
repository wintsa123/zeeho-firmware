// 功能：功能未能确认；可见调用方 SHA1_Update。
// rea decompile_all
// name: FUN_00223920
// address: 0x223920
// body: available
// range: 0x223920-0x22494f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00223920(uint *param_1,uint *param_2,long param_3)

{
  uint uVar2;
  uint uVar1;
  uint uVar4;
  uint uVar3;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint local_18;
  uint local_14;
  uint local_10;
  uint uStack_c;
  long local_8;
  
  local_18 = *param_1;
  uVar26 = param_1[1];
  local_10 = param_1[3];
  uStack_c = param_1[4];
  local_14 = param_1[2];
  local_8 = param_3;
  do {
    uVar8 = uVar26 >> 2 | uVar26 << 0x1e;
    uVar1 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar2 = uVar1 >> 0x10 | uVar1 << 0x10;
    uVar9 = local_18 >> 2 | local_18 << 0x1e;
    uVar1 = ((local_14 ^ local_10) & uVar26 ^ local_10) + (local_18 >> 0x1b | local_18 << 5) +
            uVar2 + 0x5a827999 + uStack_c;
    uVar3 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
    uVar4 = uVar3 >> 0x10 | uVar3 << 0x10;
    uVar3 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
    uVar5 = uVar3 >> 0x10 | uVar3 << 0x10;
    uVar3 = ((local_14 ^ uVar8) & local_18 ^ local_14) + 0x5a827999 + local_10 + uVar4 +
            (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar10 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar6 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
    uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
    uVar1 = ((uVar8 ^ uVar9) & uVar1 ^ uVar8) + 0x5a827999 + local_14 + uVar5 +
            (uVar3 >> 0x1b | uVar3 * 0x20);
    uVar11 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar3 = ((uVar9 ^ uVar10) & uVar3 ^ uVar9) + uVar8 + uVar6 + 0x5a827999 +
            (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar12 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar8 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    uVar8 = uVar8 >> 0x10 | uVar8 << 0x10;
    uVar1 = ((uVar10 ^ uVar11) & uVar1 ^ uVar10) + uVar9 + uVar8 + 0x5a827999 +
            (uVar3 >> 0x1b | uVar3 * 0x20);
    uVar9 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
    uVar9 = uVar9 >> 0x10 | uVar9 << 0x10;
    uVar13 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar3 = ((uVar11 ^ uVar12) & uVar3 ^ uVar11) + uVar10 + uVar9 + 0x5a827999 +
            (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar14 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar10 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
    uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
    uVar15 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar1 = ((uVar12 ^ uVar13) & uVar1 ^ uVar12) + uVar11 + uVar10 + 0x5a827999 +
            (uVar3 >> 0x1b | uVar3 * 0x20);
    uVar11 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
    uVar11 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar7 = (param_2[8] & 0xff00ff00) >> 8 | (param_2[8] & 0xff00ff) << 8;
    uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
    uVar16 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar3 = ((uVar13 ^ uVar14) & uVar3 ^ uVar13) + uVar12 + uVar11 + 0x5a827999 +
            (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar12 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
    uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
    uVar1 = ((uVar14 ^ uVar15) & uVar1 ^ uVar14) + uVar13 + uVar7 + 0x5a827999 +
            (uVar3 >> 0x1b | uVar3 * 0x20);
    uVar17 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar18 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar3 = ((uVar15 ^ uVar16) & uVar3 ^ uVar15) + uVar14 + uVar12 + 0x5a827999 +
            (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar13 = (param_2[10] & 0xff00ff00) >> 8 | (param_2[10] & 0xff00ff) << 8;
    uVar13 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar19 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar1 = ((uVar16 ^ uVar17) & uVar1 ^ uVar16) + uVar15 + uVar13 + 0x5a827999 +
            (uVar3 >> 0x1b | uVar3 * 0x20);
    uVar14 = (param_2[0xb] & 0xff00ff00) >> 8 | (param_2[0xb] & 0xff00ff) << 8;
    uVar14 = uVar14 >> 0x10 | uVar14 << 0x10;
    local_8 = local_8 + -1;
    uVar20 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar3 = ((uVar17 ^ uVar18) & uVar3 ^ uVar17) + uVar16 + uVar14 + 0x5a827999 +
            (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar15 = (param_2[0xc] & 0xff00ff00) >> 8 | (param_2[0xc] & 0xff00ff) << 8;
    uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar16 = (param_2[0xd] & 0xff00ff00) >> 8 | (param_2[0xd] & 0xff00ff) << 8;
    uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar1 = ((uVar18 ^ uVar19) & uVar1 ^ uVar18) + uVar17 + uVar15 + 0x5a827999 +
            (uVar3 >> 0x1b | uVar3 * 0x20);
    uVar21 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar17 = (param_2[0xe] & 0xff00ff00) >> 8 | (param_2[0xe] & 0xff00ff) << 8;
    uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
    uVar3 = ((uVar19 ^ uVar20) & uVar3 ^ uVar19) + uVar18 + uVar16 + 0x5a827999 +
            (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar22 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar18 = (param_2[0xf] & 0xff00ff00) >> 8 | (param_2[0xf] & 0xff00ff) << 8;
    uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar1 = ((uVar20 ^ uVar21) & uVar1 ^ uVar20) + uVar19 + uVar17 + 0x5a827999 +
            (uVar3 >> 0x1b | uVar3 * 0x20);
    uVar2 = uVar2 ^ uVar5 ^ uVar7 ^ uVar16;
    uVar19 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar3 = ((uVar21 ^ uVar22) & uVar3 ^ uVar21) + uVar20 + uVar18 + 0x5a827999 +
            (uVar1 >> 0x1b | uVar1 * 0x20);
    uVar4 = uVar4 ^ uVar6 ^ uVar12 ^ uVar17;
    uVar20 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar23 = uVar2 >> 0x1f | uVar2 << 1;
    uVar4 = uVar4 >> 0x1f | uVar4 << 1;
    uVar2 = uVar5 ^ uVar8 ^ uVar13 ^ uVar18;
    uVar5 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) +
            ((uVar22 ^ uVar19) & uVar1 ^ uVar22) + uVar21 + uVar23 + 0x5a827999;
    uVar21 = uVar2 >> 0x1f | uVar2 << 1;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) +
            ((uVar19 ^ uVar20) & uVar3 ^ uVar19) + uVar22 + uVar4 + 0x5a827999;
    uVar2 = uVar14 ^ uVar23 ^ uVar6 ^ uVar9;
    uVar6 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar22 = uVar2 >> 0x1f | uVar2 << 1;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) +
            ((uVar20 ^ uVar5) & uVar1 ^ uVar20) + uVar19 + uVar21 + 0x5a827999;
    uVar2 = uVar8 ^ uVar10 ^ uVar15 ^ uVar4;
    uVar8 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) +
            ((uVar5 ^ uVar6) & uVar3 ^ uVar5) + uVar20 + uVar22 + 0x5a827999;
    uVar19 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = uVar9 ^ uVar11 ^ uVar16 ^ uVar21;
    uVar9 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) + (uVar6 ^ uVar8 ^ uVar1) + uVar5 + uVar19 + 0x6ed9eba1;
    uVar5 = uVar2 >> 0x1f | uVar2 << 1;
    uVar20 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar2 = uVar17 ^ uVar22 ^ uVar10 ^ uVar7;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) + (uVar8 ^ uVar9 ^ uVar3) + uVar6 + uVar5 + 0x6ed9eba1;
    uVar6 = uVar2 >> 0x1f | uVar2 << 1;
    uVar10 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar2 = uVar11 ^ uVar12 ^ uVar18 ^ uVar19;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) + (uVar9 ^ uVar20 ^ uVar1) + uVar8 + uVar6 + 0x6ed9eba1;
    uVar8 = uVar2 >> 0x1f | uVar2 << 1;
    uVar11 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar2 = uVar7 ^ uVar13 ^ uVar23 ^ uVar5;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) + (uVar20 ^ uVar10 ^ uVar3) + uVar9 + uVar8 + 0x6ed9eba1;
    uVar9 = uVar2 >> 0x1f | uVar2 << 1;
    uVar7 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar2 = uVar4 ^ uVar6 ^ uVar12 ^ uVar14;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) + (uVar10 ^ uVar11 ^ uVar1) + uVar20 + uVar9 + 0x6ed9eba1
    ;
    uVar12 = uVar2 >> 0x1f | uVar2 << 1;
    uVar20 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar2 = uVar13 ^ uVar15 ^ uVar21 ^ uVar8;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) + (uVar11 ^ uVar7 ^ uVar3) + uVar10 + uVar12 + 0x6ed9eba1
    ;
    uVar10 = uVar2 >> 0x1f | uVar2 << 1;
    uVar13 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) + (uVar7 ^ uVar20 ^ uVar1) + uVar11 + uVar10 + 0x6ed9eba1
    ;
    uVar2 = uVar14 ^ uVar16 ^ uVar22 ^ uVar9;
    uVar11 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = uVar19 ^ uVar12 ^ uVar15 ^ uVar17;
    uVar14 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) + (uVar20 ^ uVar13 ^ uVar3) + uVar7 + uVar11 + 0x6ed9eba1
    ;
    uVar7 = uVar2 >> 0x1f | uVar2 << 1;
    uVar15 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar2 = uVar16 ^ uVar18 ^ uVar5 ^ uVar10;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) + (uVar13 ^ uVar14 ^ uVar1) + uVar20 + uVar7 + 0x6ed9eba1
    ;
    uVar16 = uVar2 >> 0x1f | uVar2 << 1;
    uVar20 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar2 = uVar17 ^ uVar23 ^ uVar6 ^ uVar11;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) +
            (uVar14 ^ uVar15 ^ uVar3) + uVar13 + uVar16 + 0x6ed9eba1;
    uVar13 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = uVar8 ^ uVar7 ^ uVar18 ^ uVar4;
    uVar17 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) +
            (uVar15 ^ uVar20 ^ uVar1) + uVar14 + uVar13 + 0x6ed9eba1;
    uVar14 = uVar2 >> 0x1f | uVar2 << 1;
    uVar18 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar2 = uVar23 ^ uVar21 ^ uVar9 ^ uVar16;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) +
            (uVar20 ^ uVar17 ^ uVar3) + uVar15 + uVar14 + 0x6ed9eba1;
    uVar15 = uVar2 >> 0x1f | uVar2 << 1;
    uVar23 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar2 = uVar4 ^ uVar22 ^ uVar12 ^ uVar13;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) +
            (uVar17 ^ uVar18 ^ uVar1) + uVar20 + uVar15 + 0x6ed9eba1;
    uVar20 = uVar2 >> 0x1f | uVar2 << 1;
    uVar4 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) +
            (uVar18 ^ uVar23 ^ uVar3) + uVar17 + uVar20 + 0x6ed9eba1;
    uVar2 = uVar10 ^ uVar14 ^ uVar21 ^ uVar19;
    uVar17 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = uVar22 ^ uVar5 ^ uVar11 ^ uVar15;
    uVar21 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) + (uVar23 ^ uVar4 ^ uVar1) + uVar18 + uVar17 + 0x6ed9eba1
    ;
    uVar18 = uVar2 >> 0x1f | uVar2 << 1;
    uVar22 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar2 = uVar19 ^ uVar6 ^ uVar7 ^ uVar20;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) + (uVar4 ^ uVar21 ^ uVar3) + uVar23 + uVar18 + 0x6ed9eba1
    ;
    uVar19 = uVar2 >> 0x1f | uVar2 << 1;
    uVar23 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar2 = uVar16 ^ uVar17 ^ uVar5 ^ uVar8;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) + (uVar21 ^ uVar22 ^ uVar1) + uVar4 + uVar19 + 0x6ed9eba1
    ;
    uVar24 = uVar2 >> 0x1f | uVar2 << 1;
    uVar4 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar2 = uVar6 ^ uVar9 ^ uVar13 ^ uVar18;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) +
            (uVar22 ^ uVar23 ^ uVar3) + uVar21 + uVar24 + 0x6ed9eba1;
    uVar21 = uVar2 >> 0x1f | uVar2 << 1;
    uVar25 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar2 = uVar8 ^ uVar12 ^ uVar14 ^ uVar19;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) + (uVar23 ^ uVar4 ^ uVar1) + uVar22 + uVar21 + 0x6ed9eba1
    ;
    uVar8 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = (uVar1 >> 0x1b | uVar1 * 0x20) + (uVar4 ^ uVar25 ^ uVar3) + uVar23 + uVar8 + 0x6ed9eba1;
    uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar5 = uVar15 ^ uVar24 ^ uVar9 ^ uVar10;
    uVar9 = uVar5 >> 0x1f | uVar5 << 1;
    uVar5 = uVar12 ^ uVar11 ^ uVar20 ^ uVar21;
    uVar12 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar4 = uVar4 + ((uVar1 | uVar3) & uVar25 | uVar1 & uVar3) + (uVar2 >> 0x1b | uVar2 * 0x20) +
                    uVar9 + 0x8f1bbcdc;
    uVar22 = uVar5 >> 0x1f | uVar5 << 1;
    uVar5 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar6 = uVar10 ^ uVar7 ^ uVar17 ^ uVar8;
    uVar1 = (uVar4 >> 0x1b | uVar4 * 0x20) +
            ((uVar2 | uVar12) & uVar3 | uVar2 & uVar12) + uVar25 + uVar22 + 0x8f1bbcdc;
    uVar6 = uVar6 >> 0x1f | uVar6 << 1;
    uVar2 = uVar18 ^ uVar9 ^ uVar11 ^ uVar16;
    uVar10 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar3 = uVar3 + ((uVar4 | uVar5) & uVar12 | uVar4 & uVar5) + (uVar1 >> 0x1b | uVar1 * 0x20) +
                    uVar6 + 0x8f1bbcdc;
    uVar11 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = (uVar3 >> 0x1b | uVar3 * 0x20) +
            ((uVar1 | uVar10) & uVar5 | uVar1 & uVar10) + uVar12 + uVar11 + 0x8f1bbcdc;
    uVar4 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar1 = uVar7 ^ uVar13 ^ uVar19 ^ uVar22;
    uVar7 = uVar1 >> 0x1f | uVar1 << 1;
    uVar1 = uVar16 ^ uVar14 ^ uVar24 ^ uVar6;
    uVar12 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar5 = uVar5 + ((uVar3 | uVar4) & uVar10 | uVar3 & uVar4) + (uVar2 >> 0x1b | uVar2 * 0x20) +
                    uVar7 + 0x8f1bbcdc;
    uVar16 = uVar1 >> 0x1f | uVar1 << 1;
    uVar1 = (uVar5 >> 0x1b | uVar5 * 0x20) +
            ((uVar2 | uVar12) & uVar4 | uVar2 & uVar12) + uVar10 + uVar16 + 0x8f1bbcdc;
    uVar2 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar3 = uVar21 ^ uVar11 ^ uVar13 ^ uVar15;
    uVar10 = uVar3 >> 0x1f | uVar3 << 1;
    uVar3 = uVar14 ^ uVar20 ^ uVar8 ^ uVar7;
    uVar13 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar4 = uVar4 + ((uVar5 | uVar2) & uVar12 | uVar5 & uVar2) + (uVar1 >> 0x1b | uVar1 * 0x20) +
                    uVar10 + 0x8f1bbcdc;
    uVar14 = uVar3 >> 0x1f | uVar3 << 1;
    uVar3 = (uVar4 >> 0x1b | uVar4 * 0x20) +
            ((uVar1 | uVar13) & uVar2 | uVar1 & uVar13) + uVar12 + uVar14 + 0x8f1bbcdc;
    uVar5 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar1 = uVar15 ^ uVar17 ^ uVar9 ^ uVar16;
    uVar12 = uVar1 >> 0x1f | uVar1 << 1;
    uVar1 = uVar22 ^ uVar10 ^ uVar20 ^ uVar18;
    uVar15 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar2 = uVar2 + ((uVar4 | uVar5) & uVar13 | uVar4 & uVar5) + (uVar3 >> 0x1b | uVar3 * 0x20) +
                    uVar12 + 0x8f1bbcdc;
    uVar20 = uVar1 >> 0x1f | uVar1 << 1;
    uVar1 = (uVar2 >> 0x1b | uVar2 * 0x20) +
            ((uVar3 | uVar15) & uVar5 | uVar3 & uVar15) + uVar13 + uVar20 + 0x8f1bbcdc;
    uVar3 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar4 = uVar17 ^ uVar19 ^ uVar6 ^ uVar14;
    uVar13 = uVar4 >> 0x1f | uVar4 << 1;
    uVar4 = uVar18 ^ uVar24 ^ uVar11 ^ uVar12;
    uVar17 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar5 = uVar5 + ((uVar2 | uVar3) & uVar15 | uVar2 & uVar3) + (uVar1 >> 0x1b | uVar1 * 0x20) +
                    uVar13 + 0x8f1bbcdc;
    uVar18 = uVar4 >> 0x1f | uVar4 << 1;
    uVar2 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar1 = (uVar5 >> 0x1b | uVar5 * 0x20) +
            ((uVar1 | uVar17) & uVar3 | uVar1 & uVar17) + uVar15 + uVar18 + 0x8f1bbcdc;
    uVar4 = uVar7 ^ uVar20 ^ uVar19 ^ uVar21;
    uVar15 = uVar4 >> 0x1f | uVar4 << 1;
    uVar4 = uVar24 ^ uVar8 ^ uVar16 ^ uVar13;
    uVar19 = uVar5 >> 2 | uVar5 * 0x40000000;
    uVar3 = uVar3 + ((uVar5 | uVar2) & uVar17 | uVar5 & uVar2) + (uVar1 >> 0x1b | uVar1 * 0x20) +
                    uVar15 + 0x8f1bbcdc;
    uVar23 = uVar4 >> 0x1f | uVar4 << 1;
    uVar4 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) +
            ((uVar1 | uVar19) & uVar2 | uVar1 & uVar19) + uVar17 + uVar23 + 0x8f1bbcdc;
    uVar5 = uVar21 ^ uVar9 ^ uVar10 ^ uVar18;
    uVar17 = uVar5 >> 0x1f | uVar5 << 1;
    uVar5 = uVar14 ^ uVar15 ^ uVar8 ^ uVar22;
    uVar8 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar2 = uVar2 + ((uVar3 | uVar4) & uVar19 | uVar3 & uVar4) + (uVar1 >> 0x1b | uVar1 * 0x20) +
                    uVar17 + 0x8f1bbcdc;
    uVar21 = uVar5 >> 0x1f | uVar5 << 1;
    uVar3 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar1 = (uVar2 >> 0x1b | uVar2 * 0x20) +
            ((uVar1 | uVar8) & uVar4 | uVar1 & uVar8) + uVar19 + uVar21 + 0x8f1bbcdc;
    uVar5 = uVar9 ^ uVar6 ^ uVar12 ^ uVar23;
    uVar9 = uVar2 >> 2 | uVar2 * 0x40000000;
    uVar19 = uVar5 >> 0x1f | uVar5 << 1;
    uVar5 = uVar22 ^ uVar11 ^ uVar20 ^ uVar17;
    uVar4 = uVar4 + ((uVar2 | uVar3) & uVar8 | uVar2 & uVar3) + (uVar1 >> 0x1b | uVar1 * 0x20) +
                    uVar19 + 0x8f1bbcdc;
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    uVar22 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar1 = (uVar4 >> 0x1b | uVar4 * 0x20) +
            ((uVar1 | uVar9) & uVar3 | uVar1 & uVar9) + uVar8 + uVar5 + 0x8f1bbcdc;
    uVar2 = uVar13 ^ uVar21 ^ uVar6 ^ uVar7;
    uVar6 = uVar2 >> 0x1f | uVar2 << 1;
    uVar8 = uVar4 >> 2 | uVar4 * 0x40000000;
    uVar2 = uVar11 ^ uVar16 ^ uVar18 ^ uVar19;
    uVar3 = uVar3 + ((uVar4 | uVar22) & uVar9 | uVar4 & uVar22) + (uVar1 >> 0x1b | uVar1 * 0x20) +
                    uVar6 + 0x8f1bbcdc;
    uVar11 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = uVar7 ^ uVar10 ^ uVar15 ^ uVar5;
    uVar4 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) +
            ((uVar1 | uVar8) & uVar22 | uVar1 & uVar8) + uVar9 + uVar11 + 0x8f1bbcdc;
    uVar9 = uVar2 >> 0x1f | uVar2 << 1;
    uVar7 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar2 = uVar23 ^ uVar6 ^ uVar16 ^ uVar14;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) + (uVar8 ^ uVar4 ^ uVar3) + uVar22 + uVar9 + 0xca62c1d6;
    uVar16 = uVar2 >> 0x1f | uVar2 << 1;
    uVar22 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar2 = uVar10 ^ uVar12 ^ uVar17 ^ uVar11;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) + (uVar4 ^ uVar7 ^ uVar1) + uVar8 + uVar16 + 0xca62c1d6;
    uVar8 = uVar2 >> 0x1f | uVar2 << 1;
    uVar10 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar2 = uVar14 ^ uVar20 ^ uVar21 ^ uVar9;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) + (uVar7 ^ uVar22 ^ uVar3) + uVar4 + uVar8 + 0xca62c1d6;
    uVar14 = uVar2 >> 0x1f | uVar2 << 1;
    uVar4 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar2 = uVar19 ^ uVar16 ^ uVar12 ^ uVar13;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) + (uVar22 ^ uVar10 ^ uVar1) + uVar7 + uVar14 + 0xca62c1d6
    ;
    uVar7 = uVar2 >> 0x1f | uVar2 << 1;
    uVar12 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar2 = uVar20 ^ uVar18 ^ uVar5 ^ uVar8;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) + (uVar10 ^ uVar4 ^ uVar3) + uVar22 + uVar7 + 0xca62c1d6;
    uVar20 = uVar2 >> 0x1f | uVar2 << 1;
    uVar22 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar2 = uVar13 ^ uVar15 ^ uVar6 ^ uVar14;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) + (uVar4 ^ uVar12 ^ uVar1) + uVar10 + uVar20 + 0xca62c1d6
    ;
    uVar10 = uVar2 >> 0x1f | uVar2 << 1;
    uVar13 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar2 = uVar11 ^ uVar7 ^ uVar18 ^ uVar23;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) + (uVar12 ^ uVar22 ^ uVar3) + uVar4 + uVar10 + 0xca62c1d6
    ;
    uVar18 = uVar2 >> 0x1f | uVar2 << 1;
    uVar24 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar2 = uVar15 ^ uVar17 ^ uVar9 ^ uVar20;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) +
            (uVar22 ^ uVar13 ^ uVar1) + uVar12 + uVar18 + 0xca62c1d6;
    uVar12 = uVar2 >> 0x1f | uVar2 << 1;
    uVar15 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar2 = uVar23 ^ uVar21 ^ uVar16 ^ uVar10;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) +
            (uVar13 ^ uVar24 ^ uVar3) + uVar22 + uVar12 + 0xca62c1d6;
    uVar22 = uVar2 >> 0x1f | uVar2 << 1;
    uVar2 = uVar19 ^ uVar6 ^ uVar7 ^ uVar22;
    uVar4 = uVar8 ^ uVar18 ^ uVar17 ^ uVar19;
    uVar17 = uVar2 >> 0x1f | uVar2 << 1;
    uVar19 = uVar4 >> 0x1f | uVar4 << 1;
    uVar2 = uVar11 ^ uVar16 ^ uVar18 ^ uVar17;
    uVar4 = uVar20 ^ uVar19 ^ uVar5 ^ uVar11;
    uVar11 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar18 = uVar4 >> 0x1f | uVar4 << 1;
    uVar4 = uVar21 ^ uVar5 ^ uVar14 ^ uVar12;
    uVar5 = uVar12 ^ uVar18 ^ uVar9 ^ uVar8;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) +
            (uVar24 ^ uVar15 ^ uVar1) + uVar13 + uVar22 + 0xca62c1d6;
    uVar12 = uVar4 >> 0x1f | uVar4 << 1;
    uVar13 = uVar2 >> 0x1f | uVar2 << 1;
    uVar21 = uVar5 >> 0x1f | uVar5 << 1;
    uVar23 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar2 = uVar12 ^ uVar21 ^ uVar14 ^ uVar20;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) +
            (uVar15 ^ uVar11 ^ uVar3) + uVar24 + uVar19 + 0xca62c1d6;
    uVar20 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) +
            (uVar11 ^ uVar23 ^ uVar1) + uVar15 + uVar12 + 0xca62c1d6;
    uVar15 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar4 = uVar8 ^ uVar7 ^ uVar19 ^ uVar13;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) +
            (uVar23 ^ uVar20 ^ uVar3) + uVar11 + uVar17 + 0xca62c1d6;
    uVar8 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar5 = uVar6 ^ uVar9 ^ uVar10 ^ uVar12;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) +
            (uVar20 ^ uVar15 ^ uVar1) + uVar23 + uVar18 + 0xca62c1d6;
    uVar5 = uVar5 >> 0x1f | uVar5 << 1;
    uVar6 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) + (uVar15 ^ uVar8 ^ uVar3) + uVar20 + uVar5 + 0xca62c1d6;
    uVar9 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) + (uVar8 ^ uVar6 ^ uVar1) + uVar15 + uVar13 + 0xca62c1d6;
    uVar10 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar5 = uVar16 ^ uVar14 ^ uVar22 ^ uVar5;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) + (uVar6 ^ uVar9 ^ uVar3) + uVar8 + uVar21 + 0xca62c1d6;
    uVar8 = uVar1 >> 2 | uVar1 * 0x40000000;
    uVar1 = (uVar3 >> 0x1b | uVar3 * 0x20) +
            (uVar9 ^ uVar10 ^ uVar1) + uVar6 + (uVar5 >> 0x1f | uVar5 << 1) + 0xca62c1d6;
    uVar5 = uVar3 >> 2 | uVar3 * 0x40000000;
    uVar3 = (uVar1 >> 0x1b | uVar1 * 0x20) +
            (uVar10 ^ uVar8 ^ uVar3) + uVar9 + (uVar4 >> 0x1f | uVar4 << 1) + 0xca62c1d6;
    local_18 = (uVar8 ^ uVar5 ^ uVar1) + uVar10 + (uVar2 >> 0x1f | uVar2 << 1) + 0xca62c1d6 +
               (uVar3 >> 0x1b | uVar3 * 0x20) + local_18;
    local_14 = local_14 + (uVar1 >> 2 | uVar1 * 0x40000000);
    local_10 = local_10 + uVar5;
    uStack_c = uStack_c + uVar8;
    uVar26 = uVar26 + uVar3;
    *param_1 = local_18;
    param_1[1] = uVar26;
    param_1[4] = uStack_c;
    param_1[2] = local_14;
    param_1[3] = local_10;
    param_2 = param_2 + 0x10;
  } while (local_8 != 0);
  return;
}

