// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00103598
// address: 0x103598
// body: available
// range: 0x103598-0x10456b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 81f1374394382f5ef1cd71fdb42a89ee06b447c416c8f2d125f453939807506c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00103598(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar6;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar15;
  uint uVar14;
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
  uint uVar27;
  uint uVar28;
  
  uVar1 = *param_1;
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar19 = uVar3 >> 2 | uVar3 << 0x1e;
  uVar5 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
  uVar6 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar5 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
  uVar7 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar2 = param_1[3];
  uVar5 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
  uVar8 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar5 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
  uVar9 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar5 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
  uVar10 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar5 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
  uVar11 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar5 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
  uVar12 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar5 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
  uVar13 = uVar5 >> 0x10 | uVar5 << 0x10;
  uVar5 = uVar6 + ((uVar4 ^ uVar2) & uVar3 ^ uVar2) + (uVar1 >> 0x1b | uVar1 << 5) +
                  param_1[4] + 0x5a827999;
  uVar14 = (param_2[8] & 0xff00ff00) >> 8 | (param_2[8] & 0xff00ff) << 8;
  uVar15 = uVar14 >> 0x10 | uVar14 << 0x10;
  uVar14 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
  uVar16 = uVar14 >> 0x10 | uVar14 << 0x10;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) +
           ((uVar4 ^ uVar19) & uVar1 ^ uVar4) + uVar7 + uVar2 + 0x5a827999;
  uVar20 = uVar1 >> 2 | uVar1 << 0x1e;
  uVar17 = (param_2[10] & 0xff00ff00) >> 8 | (param_2[10] & 0xff00ff) << 8;
  uVar17 = uVar17 >> 0x10 | uVar17 << 0x10;
  uVar21 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar18 = (param_2[0xb] & 0xff00ff00) >> 8 | (param_2[0xb] & 0xff00ff) << 8;
  uVar18 = uVar18 >> 0x10 | uVar18 << 0x10;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) +
          ((uVar19 ^ uVar20) & uVar5 ^ uVar19) + uVar8 + uVar4 + 0x5a827999;
  uVar22 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) +
           ((uVar20 ^ uVar21) & uVar14 ^ uVar20) + uVar9 + uVar19 + 0x5a827999;
  uVar23 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar19 = (param_2[0xc] & 0xff00ff00) >> 8 | (param_2[0xc] & 0xff00ff) << 8;
  uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) +
          ((uVar21 ^ uVar22) & uVar5 ^ uVar21) + uVar10 + uVar20 + 0x5a827999;
  uVar24 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar20 = (param_2[0xd] & 0xff00ff00) >> 8 | (param_2[0xd] & 0xff00ff) << 8;
  uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) +
           ((uVar22 ^ uVar23) & uVar14 ^ uVar22) + uVar21 + uVar11 + 0x5a827999;
  uVar25 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar21 = (param_2[0xe] & 0xff00ff00) >> 8 | (param_2[0xe] & 0xff00ff) << 8;
  uVar21 = uVar21 >> 0x10 | uVar21 << 0x10;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) +
          ((uVar23 ^ uVar24) & uVar5 ^ uVar23) + uVar22 + uVar12 + 0x5a827999;
  uVar26 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar22 = (param_2[0xf] & 0xff00ff00) >> 8 | (param_2[0xf] & 0xff00ff) << 8;
  uVar22 = uVar22 >> 0x10 | uVar22 << 0x10;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) +
           ((uVar24 ^ uVar25) & uVar14 ^ uVar24) + uVar23 + uVar13 + 0x5a827999;
  uVar23 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) +
          ((uVar25 ^ uVar26) & uVar5 ^ uVar25) + uVar24 + uVar15 + 0x5a827999;
  uVar24 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) +
           ((uVar26 ^ uVar23) & uVar14 ^ uVar26) + uVar25 + uVar16 + 0x5a827999;
  uVar25 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) +
          ((uVar23 ^ uVar24) & uVar5 ^ uVar23) + uVar26 + uVar17 + 0x5a827999;
  uVar26 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) +
           ((uVar24 ^ uVar25) & uVar14 ^ uVar24) + uVar23 + uVar18 + 0x5a827999;
  uVar23 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) +
          ((uVar25 ^ uVar26) & uVar5 ^ uVar25) + uVar24 + uVar19 + 0x5a827999;
  uVar24 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) +
           ((uVar26 ^ uVar23) & uVar14 ^ uVar26) + uVar25 + uVar20 + 0x5a827999;
  uVar25 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) +
          ((uVar23 ^ uVar24) & uVar5 ^ uVar23) + uVar26 + uVar21 + 0x5a827999;
  uVar26 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar7 = uVar7 ^ uVar9 ^ uVar16 ^ uVar21;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) +
           ((uVar24 ^ uVar25) & uVar14 ^ uVar24) + uVar23 + uVar22 + 0x5a827999;
  uVar6 = uVar15 ^ uVar20 ^ uVar6 ^ uVar8;
  uVar23 = uVar7 >> 0x1f | uVar7 << 1;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar27 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) +
          ((uVar25 ^ uVar26) & uVar5 ^ uVar25) + uVar24 + uVar6 + 0x5a827999;
  uVar24 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) +
           ((uVar26 ^ uVar27) & uVar14 ^ uVar26) + uVar25 + uVar23 + 0x5a827999;
  uVar7 = uVar8 ^ uVar10 ^ uVar17 ^ uVar22;
  uVar8 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar25 = uVar7 >> 0x1f | uVar7 << 1;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) +
          ((uVar27 ^ uVar24) & uVar5 ^ uVar27) + uVar26 + uVar25 + 0x5a827999;
  uVar7 = uVar18 ^ uVar6 ^ uVar9 ^ uVar11;
  uVar9 = uVar7 >> 0x1f | uVar7 << 1;
  uVar26 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar7 = uVar19 ^ uVar23 ^ uVar10 ^ uVar12;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) +
           ((uVar24 ^ uVar8) & uVar14 ^ uVar24) + uVar27 + uVar9 + 0x5a827999;
  uVar10 = uVar7 >> 0x1f | uVar7 << 1;
  uVar27 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar7 = uVar11 ^ uVar13 ^ uVar20 ^ uVar25;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar8 ^ uVar26 ^ uVar5) + uVar24 + uVar10 + 0x6ed9eba1
  ;
  uVar11 = uVar7 >> 0x1f | uVar7 << 1;
  uVar24 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar26 ^ uVar27 ^ uVar14) + uVar8 + uVar11 + 0x6ed9eba1
  ;
  uVar7 = uVar12 ^ uVar15 ^ uVar21 ^ uVar9;
  uVar8 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar12 = uVar7 >> 0x1f | uVar7 << 1;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) +
          (uVar27 ^ uVar24 ^ uVar5) + uVar26 + uVar12 + 0x6ed9eba1;
  uVar7 = uVar13 ^ uVar16 ^ uVar22 ^ uVar10;
  uVar13 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar26 = uVar7 >> 0x1f | uVar7 << 1;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar24 ^ uVar8 ^ uVar14) + uVar27 + uVar26 + 0x6ed9eba1
  ;
  uVar7 = uVar15 ^ uVar17 ^ uVar6 ^ uVar11;
  uVar15 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar27 = uVar7 >> 0x1f | uVar7 << 1;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar8 ^ uVar13 ^ uVar5) + uVar24 + uVar27 + 0x6ed9eba1
  ;
  uVar7 = uVar23 ^ uVar12 ^ uVar16 ^ uVar18;
  uVar16 = uVar7 >> 0x1f | uVar7 << 1;
  uVar24 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar13 ^ uVar15 ^ uVar14) + uVar8 + uVar16 + 0x6ed9eba1
  ;
  uVar7 = uVar17 ^ uVar19 ^ uVar25 ^ uVar26;
  uVar8 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar17 = uVar7 >> 0x1f | uVar7 << 1;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) +
          (uVar15 ^ uVar24 ^ uVar5) + uVar13 + uVar17 + 0x6ed9eba1;
  uVar7 = uVar18 ^ uVar20 ^ uVar9 ^ uVar27;
  uVar13 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar18 = uVar7 >> 0x1f | uVar7 << 1;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar24 ^ uVar8 ^ uVar14) + uVar15 + uVar18 + 0x6ed9eba1
  ;
  uVar7 = uVar10 ^ uVar16 ^ uVar19 ^ uVar21;
  uVar15 = uVar7 >> 0x1f | uVar7 << 1;
  uVar19 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar8 ^ uVar13 ^ uVar5) + uVar24 + uVar15 + 0x6ed9eba1
  ;
  uVar7 = uVar20 ^ uVar22 ^ uVar11 ^ uVar17;
  uVar20 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar24 = uVar7 >> 0x1f | uVar7 << 1;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar13 ^ uVar19 ^ uVar14) + uVar8 + uVar24 + 0x6ed9eba1
  ;
  uVar7 = uVar12 ^ uVar18 ^ uVar21 ^ uVar6;
  uVar8 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar21 = uVar7 >> 0x1f | uVar7 << 1;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) +
          (uVar19 ^ uVar20 ^ uVar5) + uVar13 + uVar21 + 0x6ed9eba1;
  uVar7 = uVar22 ^ uVar23 ^ uVar26 ^ uVar15;
  uVar13 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar22 = uVar7 >> 0x1f | uVar7 << 1;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar20 ^ uVar8 ^ uVar14) + uVar19 + uVar22 + 0x6ed9eba1
  ;
  uVar7 = uVar27 ^ uVar24 ^ uVar6 ^ uVar25;
  uVar6 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar19 = uVar7 >> 0x1f | uVar7 << 1;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar8 ^ uVar13 ^ uVar5) + uVar20 + uVar19 + 0x6ed9eba1
  ;
  uVar7 = uVar23 ^ uVar9 ^ uVar16 ^ uVar21;
  uVar20 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar23 = uVar7 >> 0x1f | uVar7 << 1;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar13 ^ uVar6 ^ uVar14) + uVar8 + uVar23 + 0x6ed9eba1;
  uVar7 = uVar17 ^ uVar22 ^ uVar25 ^ uVar10;
  uVar8 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar25 = uVar7 >> 0x1f | uVar7 << 1;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar6 ^ uVar20 ^ uVar5) + uVar13 + uVar25 + 0x6ed9eba1
  ;
  uVar7 = uVar9 ^ uVar11 ^ uVar18 ^ uVar19;
  uVar9 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar13 = uVar7 >> 0x1f | uVar7 << 1;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar20 ^ uVar8 ^ uVar14) + uVar6 + uVar13 + 0x6ed9eba1;
  uVar7 = uVar15 ^ uVar23 ^ uVar10 ^ uVar12;
  uVar10 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar28 = uVar7 >> 0x1f | uVar7 << 1;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar8 ^ uVar9 ^ uVar5) + uVar20 + uVar28 + 0x6ed9eba1;
  uVar6 = uVar11 ^ uVar26 ^ uVar24 ^ uVar25;
  uVar7 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar11 = uVar6 >> 0x1f | uVar6 << 1;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar9 ^ uVar10 ^ uVar14) + uVar8 + uVar11 + 0x6ed9eba1;
  uVar8 = uVar21 ^ uVar13 ^ uVar12 ^ uVar27;
  uVar6 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar12 = uVar8 >> 0x1f | uVar8 << 1;
  uVar20 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar10 ^ uVar7 ^ uVar5) + uVar9 + uVar12 + 0x6ed9eba1;
  uVar8 = uVar26 ^ uVar16 ^ uVar22 ^ uVar28;
  uVar26 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar19 ^ uVar11 ^ uVar27 ^ uVar17;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar7 ^ uVar20 ^ uVar14) + uVar10 + uVar26 + 0x6ed9eba1
  ;
  uVar10 = uVar8 >> 0x1f | uVar8 << 1;
  uVar9 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar7 = ((uVar5 | uVar6) & uVar20 | uVar5 & uVar6) + (uVar14 >> 0x1b | uVar14 * 0x20) +
          uVar10 + 0x8f1bbcdc + uVar7;
  uVar5 = uVar16 ^ uVar18 ^ uVar23 ^ uVar12;
  uVar8 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar16 = uVar5 >> 0x1f | uVar5 << 1;
  uVar5 = (uVar7 >> 0x1b | uVar7 * 0x20) +
          ((uVar14 | uVar9) & uVar6 | uVar14 & uVar9) + uVar20 + uVar16 + 0x8f1bbcdc;
  uVar14 = uVar25 ^ uVar26 ^ uVar17 ^ uVar15;
  uVar17 = uVar14 >> 0x1f | uVar14 << 1;
  uVar20 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar14 = uVar18 ^ uVar24 ^ uVar13 ^ uVar10;
  uVar6 = ((uVar7 | uVar8) & uVar9 | uVar7 & uVar8) + (uVar5 >> 0x1b | uVar5 * 0x20) +
          uVar17 + 0x8f1bbcdc + uVar6;
  uVar18 = uVar14 >> 0x1f | uVar14 << 1;
  uVar7 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar6 >> 0x1b | uVar6 * 0x20) +
          ((uVar5 | uVar20) & uVar8 | uVar5 & uVar20) + uVar9 + uVar18 + 0x8f1bbcdc;
  uVar14 = uVar28 ^ uVar16 ^ uVar15 ^ uVar21;
  uVar15 = uVar14 >> 0x1f | uVar14 << 1;
  uVar27 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar14 = uVar11 ^ uVar17 ^ uVar24 ^ uVar22;
  uVar8 = ((uVar6 | uVar7) & uVar20 | uVar6 & uVar7) + (uVar5 >> 0x1b | uVar5 * 0x20) +
          uVar15 + 0x8f1bbcdc + uVar8;
  uVar24 = uVar14 >> 0x1f | uVar14 << 1;
  uVar14 = (uVar8 >> 0x1b | uVar8 * 0x20) +
           ((uVar5 | uVar27) & uVar7 | uVar5 & uVar27) + uVar20 + uVar24 + 0x8f1bbcdc;
  uVar6 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = uVar21 ^ uVar19 ^ uVar12 ^ uVar18;
  uVar20 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar21 = uVar5 >> 0x1f | uVar5 << 1;
  uVar7 = ((uVar8 | uVar6) & uVar27 | uVar8 & uVar6) + (uVar14 >> 0x1b | uVar14 * 0x20) +
          uVar21 + 0x8f1bbcdc + uVar7;
  uVar5 = uVar22 ^ uVar23 ^ uVar26 ^ uVar15;
  uVar8 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar22 = uVar5 >> 0x1f | uVar5 << 1;
  uVar9 = uVar19 ^ uVar25 ^ uVar10 ^ uVar24;
  uVar5 = (uVar7 >> 0x1b | uVar7 * 0x20) +
          ((uVar14 | uVar20) & uVar6 | uVar14 & uVar20) + uVar27 + uVar22 + 0x8f1bbcdc;
  uVar19 = uVar9 >> 0x1f | uVar9 << 1;
  uVar27 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar6 = ((uVar7 | uVar8) & uVar20 | uVar7 & uVar8) + (uVar5 >> 0x1b | uVar5 * 0x20) +
          uVar19 + 0x8f1bbcdc + uVar6;
  uVar14 = uVar23 ^ uVar13 ^ uVar16 ^ uVar21;
  uVar23 = uVar14 >> 0x1f | uVar14 << 1;
  uVar14 = (uVar6 >> 0x1b | uVar6 * 0x20) +
           ((uVar5 | uVar27) & uVar8 | uVar5 & uVar27) + uVar20 + uVar23 + 0x8f1bbcdc;
  uVar9 = uVar17 ^ uVar22 ^ uVar25 ^ uVar28;
  uVar7 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar20 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar8 = ((uVar6 | uVar7) & uVar27 | uVar6 & uVar7) + (uVar14 >> 0x1b | uVar14 * 0x20) +
          uVar9 + 0x8f1bbcdc + uVar8;
  uVar5 = uVar13 ^ uVar11 ^ uVar18 ^ uVar19;
  uVar6 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar13 = uVar5 >> 0x1f | uVar5 << 1;
  uVar5 = (uVar8 >> 0x1b | uVar8 * 0x20) +
          ((uVar14 | uVar20) & uVar7 | uVar14 & uVar20) + uVar27 + uVar13 + 0x8f1bbcdc;
  uVar14 = uVar28 ^ uVar12 ^ uVar15 ^ uVar23;
  uVar25 = uVar14 >> 0x1f | uVar14 << 1;
  uVar27 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar7 = ((uVar8 | uVar6) & uVar20 | uVar8 & uVar6) + (uVar5 >> 0x1b | uVar5 * 0x20) +
          uVar25 + 0x8f1bbcdc + uVar7;
  uVar14 = uVar24 ^ uVar9 ^ uVar11 ^ uVar26;
  uVar11 = uVar14 >> 0x1f | uVar14 << 1;
  uVar8 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar7 >> 0x1b | uVar7 * 0x20) +
          ((uVar5 | uVar27) & uVar6 | uVar5 & uVar27) + uVar20 + uVar11 + 0x8f1bbcdc;
  uVar14 = uVar21 ^ uVar13 ^ uVar12 ^ uVar10;
  uVar12 = uVar14 >> 0x1f | uVar14 << 1;
  uVar20 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar6 = ((uVar7 | uVar8) & uVar27 | uVar7 & uVar8) + (uVar5 >> 0x1b | uVar5 * 0x20) +
          uVar12 + 0x8f1bbcdc + uVar6;
  uVar14 = uVar26 ^ uVar16 ^ uVar22 ^ uVar25;
  uVar26 = uVar14 >> 0x1f | uVar14 << 1;
  uVar14 = (uVar6 >> 0x1b | uVar6 * 0x20) +
           ((uVar5 | uVar20) & uVar8 | uVar5 & uVar20) + uVar27 + uVar26 + 0x8f1bbcdc;
  uVar7 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = uVar10 ^ uVar17 ^ uVar19 ^ uVar11;
  uVar10 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar27 = uVar5 >> 0x1f | uVar5 << 1;
  uVar8 = ((uVar6 | uVar7) & uVar20 | uVar6 & uVar7) + (uVar14 >> 0x1b | uVar14 * 0x20) +
          uVar27 + 0x8f1bbcdc + uVar8;
  uVar5 = uVar16 ^ uVar18 ^ uVar23 ^ uVar12;
  uVar16 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar28 = uVar5 >> 0x1f | uVar5 << 1;
  uVar6 = uVar17 ^ uVar15 ^ uVar9 ^ uVar26;
  uVar5 = (uVar8 >> 0x1b | uVar8 * 0x20) +
          ((uVar14 | uVar10) & uVar7 | uVar14 & uVar10) + uVar20 + uVar28 + 0x8f1bbcdc;
  uVar17 = uVar6 >> 0x1f | uVar6 << 1;
  uVar20 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar7 = ((uVar8 | uVar16) & uVar10 | uVar8 & uVar16) + (uVar5 >> 0x1b | uVar5 * 0x20) +
          uVar17 + 0x8f1bbcdc + uVar7;
  uVar14 = uVar13 ^ uVar27 ^ uVar18 ^ uVar24;
  uVar8 = uVar14 >> 0x1f | uVar14 << 1;
  uVar14 = (uVar7 >> 0x1b | uVar7 * 0x20) +
           ((uVar5 | uVar20) & uVar16 | uVar5 & uVar20) + uVar10 + uVar8 + 0x8f1bbcdc;
  uVar6 = uVar15 ^ uVar21 ^ uVar25 ^ uVar28;
  uVar10 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar15 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) +
          (uVar20 ^ uVar10 ^ uVar7) + uVar16 + uVar15 + 0xca62c1d6;
  uVar6 = uVar24 ^ uVar22 ^ uVar11 ^ uVar17;
  uVar16 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar18 = uVar6 >> 0x1f | uVar6 << 1;
  uVar7 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar10 ^ uVar16 ^ uVar14) + uVar20 + uVar18 + 0xca62c1d6
  ;
  uVar6 = uVar12 ^ uVar8 ^ uVar21 ^ uVar19;
  uVar20 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar21 = uVar6 >> 0x1f | uVar6 << 1;
  uVar6 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = (uVar7 >> 0x1b | uVar7 * 0x20) + (uVar16 ^ uVar20 ^ uVar5) + uVar10 + uVar21 + 0xca62c1d6;
  uVar14 = uVar22 ^ uVar23 ^ uVar26 ^ uVar15;
  uVar10 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar22 = uVar14 >> 0x1f | uVar14 << 1;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar20 ^ uVar6 ^ uVar7) + uVar16 + uVar22 + 0xca62c1d6;
  uVar7 = uVar27 ^ uVar18 ^ uVar19 ^ uVar9;
  uVar16 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar19 = uVar7 >> 0x1f | uVar7 << 1;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar6 ^ uVar10 ^ uVar5) + uVar20 + uVar19 + 0xca62c1d6
  ;
  uVar7 = uVar28 ^ uVar21 ^ uVar23 ^ uVar13;
  uVar20 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar23 = uVar7 >> 0x1f | uVar7 << 1;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar10 ^ uVar16 ^ uVar14) + uVar6 + uVar23 + 0xca62c1d6
  ;
  uVar7 = uVar9 ^ uVar25 ^ uVar17 ^ uVar22;
  uVar6 = uVar7 >> 0x1f | uVar7 << 1;
  uVar7 = (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar16 ^ uVar20 ^ uVar5) + uVar10 + uVar6 + 0xca62c1d6
  ;
  uVar9 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar5 = uVar13 ^ uVar11 ^ uVar8 ^ uVar19;
  uVar10 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar13 = uVar5 >> 0x1f | uVar5 << 1;
  uVar5 = (uVar7 >> 0x1b | uVar7 * 0x20) + (uVar20 ^ uVar9 ^ uVar14) + uVar16 + uVar13 + 0xca62c1d6;
  uVar14 = uVar15 ^ uVar23 ^ uVar25 ^ uVar12;
  uVar16 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar24 = uVar14 >> 0x1f | uVar14 << 1;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar9 ^ uVar10 ^ uVar7) + uVar20 + uVar24 + 0xca62c1d6;
  uVar7 = uVar11 ^ uVar26 ^ uVar18 ^ uVar6;
  uVar11 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar20 = uVar7 >> 0x1f | uVar7 << 1;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar10 ^ uVar16 ^ uVar5) + uVar9 + uVar20 + 0xca62c1d6
  ;
  uVar7 = uVar12 ^ uVar27 ^ uVar21 ^ uVar13;
  uVar9 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar12 = uVar7 >> 0x1f | uVar7 << 1;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) +
           (uVar16 ^ uVar11 ^ uVar14) + uVar10 + uVar12 + 0xca62c1d6;
  uVar7 = uVar22 ^ uVar24 ^ uVar26 ^ uVar28;
  uVar10 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar25 = uVar7 >> 0x1f | uVar7 << 1;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar11 ^ uVar9 ^ uVar5) + uVar16 + uVar25 + 0xca62c1d6
  ;
  uVar7 = uVar27 ^ uVar17 ^ uVar19 ^ uVar20;
  uVar16 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar26 = uVar7 >> 0x1f | uVar7 << 1;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar9 ^ uVar10 ^ uVar14) + uVar11 + uVar26 + 0xca62c1d6
  ;
  uVar7 = uVar28 ^ uVar8 ^ uVar23 ^ uVar12;
  uVar11 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar17 ^ uVar15 ^ uVar6 ^ uVar25;
  uVar17 = uVar7 >> 0x1f | uVar7 << 1;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar10 ^ uVar16 ^ uVar5) + uVar9 + uVar17 + 0xca62c1d6
  ;
  uVar9 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar7 = uVar8 ^ uVar18 ^ uVar13 ^ uVar26;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar16 ^ uVar11 ^ uVar14) + uVar10 + uVar6 + 0xca62c1d6
  ;
  uVar8 = uVar7 >> 0x1f | uVar7 << 1;
  uVar10 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar7 = uVar15 ^ uVar21 ^ uVar24 ^ uVar17;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) + (uVar11 ^ uVar9 ^ uVar5) + uVar16 + uVar8 + 0xca62c1d6;
  uVar13 = uVar7 >> 0x1f | uVar7 << 1;
  uVar15 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar7 = uVar18 ^ uVar22 ^ uVar20 ^ uVar6;
  uVar14 = (uVar5 >> 0x1b | uVar5 * 0x20) + (uVar9 ^ uVar10 ^ uVar14) + uVar11 + uVar13 + 0xca62c1d6
  ;
  uVar11 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar6 = uVar21 ^ uVar19 ^ uVar12 ^ uVar8;
  uVar5 = (uVar14 >> 0x1b | uVar14 * 0x20) +
          (uVar7 >> 0x1f | uVar7 << 1) + 0xca62c1d6 + (uVar10 ^ uVar15 ^ uVar5) + uVar9;
  uVar7 = (uVar5 >> 0x1b | uVar5 * 0x20) +
          (uVar6 >> 0x1f | uVar6 << 1) + 0xca62c1d6 + (uVar15 ^ uVar11 ^ uVar14) + uVar10;
  uVar6 = uVar22 ^ uVar23 ^ uVar25 ^ uVar13;
  uVar14 = uVar14 >> 2 | uVar14 * 0x40000000;
  *param_1 = (uVar6 >> 0x1f | uVar6 << 1) + uVar15 + uVar1 + 0xca62c1d6 +
             (uVar11 ^ uVar14 ^ uVar5) + (uVar7 >> 0x1b | uVar7 * 0x20);
  param_1[1] = uVar3 + uVar7;
  param_1[2] = (uVar5 >> 2 | uVar5 * 0x40000000) + uVar4;
  param_1[3] = uVar2 + uVar14;
  param_1[4] = param_1[4] + uVar11;
  return;
}

