// 功能：功能未能确认。
// rea decompile_all
// name: _nettle_sha1_compress
// address: 0x119a6c
// body: available
// range: 0x119a6c-0x11aa2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nettle_sha1_compress(uint *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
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
  uint uVar27;
  long lVar28;
  uint local_40 [16];
  
  lVar28 = 0;
  do {
    uVar6 = (*(uint *)(param_2 + lVar28) & 0xff00ff00) >> 8 |
            (*(uint *)(param_2 + lVar28) & 0xff00ff) << 8;
    *(uint *)((long)local_40 + lVar28) = uVar6 >> 0x10 | uVar6 << 0x10;
    lVar28 = lVar28 + 4;
  } while (lVar28 != 0x40);
  uVar2 = *param_1;
  uVar4 = param_1[1];
  uVar3 = param_1[2];
  uVar5 = param_1[3];
  uVar7 = uVar4 >> 2 | uVar4 << 0x1e;
  uVar8 = uVar2 >> 2 | uVar2 << 0x1e;
  uVar6 = ((uVar3 ^ uVar5) & uVar4 ^ uVar5) +
          (uVar2 >> 0x1b | uVar2 << 5) + param_1[4] + local_40[0] + 0x5a827999;
  uVar1 = (uVar6 >> 0x1b | uVar6 * 0x20) +
          ((uVar3 ^ uVar7) & uVar2 ^ uVar3) + uVar5 + local_40[1] + 0x5a827999;
  uVar9 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar6 = (uVar1 >> 0x1b | uVar1 * 0x20) +
          ((uVar7 ^ uVar8) & uVar6 ^ uVar7) + uVar3 + local_40[2] + 0x5a827999;
  uVar10 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = (uVar6 >> 0x1b | uVar6 * 0x20) +
          ((uVar8 ^ uVar9) & uVar1 ^ uVar8) + uVar7 + local_40[3] + 0x5a827999;
  uVar7 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar6 = (uVar1 >> 0x1b | uVar1 * 0x20) +
          ((uVar9 ^ uVar10) & uVar6 ^ uVar9) + uVar8 + local_40[4] + 0x5a827999;
  uVar8 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = (uVar6 >> 0x1b | uVar6 * 0x20) +
          ((uVar10 ^ uVar7) & uVar1 ^ uVar10) + uVar9 + local_40[5] + 0x5a827999;
  uVar9 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar6 = (uVar1 >> 0x1b | uVar1 * 0x20) +
          ((uVar7 ^ uVar8) & uVar6 ^ uVar7) + uVar10 + local_40[6] + 0x5a827999;
  uVar10 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = (uVar6 >> 0x1b | uVar6 * 0x20) +
          ((uVar8 ^ uVar9) & uVar1 ^ uVar8) + uVar7 + local_40[7] + 0x5a827999;
  uVar7 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar6 = (uVar1 >> 0x1b | uVar1 * 0x20) +
          ((uVar9 ^ uVar10) & uVar6 ^ uVar9) + uVar8 + local_40[8] + 0x5a827999;
  uVar8 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = (uVar6 >> 0x1b | uVar6 * 0x20) +
          ((uVar10 ^ uVar7) & uVar1 ^ uVar10) + uVar9 + local_40[9] + 0x5a827999;
  uVar9 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar6 = (uVar1 >> 0x1b | uVar1 * 0x20) +
          ((uVar7 ^ uVar8) & uVar6 ^ uVar7) + uVar10 + local_40[10] + 0x5a827999;
  uVar10 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = (uVar6 >> 0x1b | uVar6 * 0x20) +
          ((uVar8 ^ uVar9) & uVar1 ^ uVar8) + uVar7 + local_40[0xb] + 0x5a827999;
  uVar7 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar6 = (uVar1 >> 0x1b | uVar1 * 0x20) +
          ((uVar9 ^ uVar10) & uVar6 ^ uVar9) + uVar8 + local_40[0xc] + 0x5a827999;
  uVar8 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar1 = (uVar6 >> 0x1b | uVar6 * 0x20) +
          ((uVar10 ^ uVar7) & uVar1 ^ uVar10) + uVar9 + local_40[0xd] + 0x5a827999;
  uVar9 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar6 = (uVar1 >> 0x1b | uVar1 * 0x20) +
          ((uVar7 ^ uVar8) & uVar6 ^ uVar7) + uVar10 + local_40[0xe] + 0x5a827999;
  uVar7 = (uVar6 >> 0x1b | uVar6 * 0x20) +
          ((uVar8 ^ uVar9) & uVar1 ^ uVar8) + uVar7 + local_40[0xf] + 0x5a827999;
  uVar1 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar10 = local_40[0] ^ local_40[2] ^ local_40[8] ^ local_40[0xd];
  uVar11 = uVar10 >> 0x1f | uVar10 << 1;
  uVar10 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar8 = uVar8 + ((uVar9 ^ uVar1) & uVar6 ^ uVar9) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x5a827999 +
                  uVar11;
  uVar6 = local_40[1] ^ local_40[3] ^ local_40[9] ^ local_40[0xe];
  uVar12 = uVar6 >> 0x1f | uVar6 << 1;
  uVar6 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar9 = uVar9 + ((uVar1 ^ uVar10) & uVar7 ^ uVar1) + (uVar8 >> 0x1b | uVar8 * 0x20) + 0x5a827999 +
                  uVar12;
  uVar7 = local_40[2] ^ local_40[4] ^ local_40[10] ^ local_40[0xf];
  uVar13 = uVar7 >> 0x1f | uVar7 << 1;
  uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar1 = uVar1 + ((uVar10 ^ uVar6) & uVar8 ^ uVar10) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0x5a827999
                  + uVar13;
  uVar8 = local_40[3] ^ local_40[5] ^ local_40[0xb] ^ uVar11;
  uVar14 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar10 = uVar10 + ((uVar6 ^ uVar7) & uVar9 ^ uVar6) + (uVar1 >> 0x1b | uVar1 * 0x20) + 0x5a827999
                    + uVar14;
  uVar9 = local_40[4] ^ local_40[6] ^ local_40[0xc] ^ uVar12;
  uVar15 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = uVar6 + (uVar7 ^ uVar8 ^ uVar1) + (uVar10 >> 0x1b | uVar10 * 0x20) + 0x6ed9eba1 + uVar15;
  uVar1 = local_40[5] ^ local_40[7] ^ local_40[0xd] ^ uVar13;
  uVar16 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar7 = uVar7 + (uVar8 ^ uVar9 ^ uVar10) + (uVar6 >> 0x1b | uVar6 * 0x20) + 0x6ed9eba1 + uVar16;
  uVar10 = local_40[6] ^ local_40[8] ^ local_40[0xe] ^ uVar14;
  uVar17 = uVar10 >> 0x1f | uVar10 << 1;
  uVar10 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar8 = uVar8 + (uVar9 ^ uVar1 ^ uVar6) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1 + uVar17;
  uVar6 = local_40[7] ^ local_40[9] ^ local_40[0xf] ^ uVar15;
  uVar18 = uVar6 >> 0x1f | uVar6 << 1;
  uVar6 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar9 = uVar9 + (uVar1 ^ uVar10 ^ uVar7) + (uVar8 >> 0x1b | uVar8 * 0x20) + 0x6ed9eba1 + uVar18;
  uVar7 = local_40[8] ^ local_40[10] ^ uVar11 ^ uVar16;
  uVar19 = uVar7 >> 0x1f | uVar7 << 1;
  uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar1 = uVar1 + (uVar10 ^ uVar6 ^ uVar8) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0x6ed9eba1 + uVar19;
  uVar8 = local_40[9] ^ local_40[0xb] ^ uVar12 ^ uVar17;
  uVar20 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar10 = uVar10 + (uVar6 ^ uVar7 ^ uVar9) + (uVar1 >> 0x1b | uVar1 * 0x20) + 0x6ed9eba1 + uVar20;
  uVar9 = local_40[10] ^ local_40[0xc] ^ uVar13 ^ uVar18;
  uVar21 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = uVar6 + (uVar7 ^ uVar8 ^ uVar1) + (uVar10 >> 0x1b | uVar10 * 0x20) + 0x6ed9eba1 + uVar21;
  uVar1 = local_40[0xb] ^ local_40[0xd] ^ uVar14 ^ uVar19;
  uVar22 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar7 = uVar7 + (uVar8 ^ uVar9 ^ uVar10) + (uVar6 >> 0x1b | uVar6 * 0x20) + 0x6ed9eba1 + uVar22;
  uVar10 = local_40[0xc] ^ local_40[0xe] ^ uVar15 ^ uVar20;
  uVar23 = uVar10 >> 0x1f | uVar10 << 1;
  uVar10 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar8 = uVar8 + (uVar9 ^ uVar1 ^ uVar6) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1 + uVar23;
  uVar6 = local_40[0xd] ^ local_40[0xf] ^ uVar16 ^ uVar21;
  uVar24 = uVar6 >> 0x1f | uVar6 << 1;
  uVar6 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar9 = uVar9 + (uVar1 ^ uVar10 ^ uVar7) + (uVar8 >> 0x1b | uVar8 * 0x20) + 0x6ed9eba1 + uVar24;
  uVar7 = local_40[0xe] ^ uVar11 ^ uVar17 ^ uVar22;
  uVar25 = uVar7 >> 0x1f | uVar7 << 1;
  uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar1 = uVar1 + (uVar10 ^ uVar6 ^ uVar8) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0x6ed9eba1 + uVar25;
  uVar8 = local_40[0xf] ^ uVar12 ^ uVar18 ^ uVar23;
  uVar26 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar10 = uVar10 + (uVar6 ^ uVar7 ^ uVar9) + (uVar1 >> 0x1b | uVar1 * 0x20) + 0x6ed9eba1 + uVar26;
  uVar9 = uVar11 ^ uVar13 ^ uVar19 ^ uVar24;
  uVar27 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = uVar6 + (uVar7 ^ uVar8 ^ uVar1) + (uVar10 >> 0x1b | uVar10 * 0x20) + 0x6ed9eba1 + uVar27;
  uVar1 = uVar12 ^ uVar14 ^ uVar20 ^ uVar25;
  uVar12 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar7 = uVar7 + (uVar8 ^ uVar9 ^ uVar10) + (uVar6 >> 0x1b | uVar6 * 0x20) + 0x6ed9eba1 + uVar12;
  uVar10 = uVar13 ^ uVar15 ^ uVar21 ^ uVar26;
  uVar13 = uVar10 >> 0x1f | uVar10 << 1;
  uVar10 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar8 = uVar8 + (uVar9 ^ uVar1 ^ uVar6) + (uVar7 >> 0x1b | uVar7 * 0x20) + 0x6ed9eba1 + uVar13;
  uVar6 = uVar14 ^ uVar16 ^ uVar22 ^ uVar27;
  uVar14 = uVar6 >> 0x1f | uVar6 << 1;
  uVar6 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar9 = uVar9 + (uVar1 ^ uVar10 ^ uVar7) + (uVar8 >> 0x1b | uVar8 * 0x20) + 0x6ed9eba1 + uVar14;
  uVar7 = uVar15 ^ uVar17 ^ uVar23 ^ uVar12;
  uVar15 = uVar7 >> 0x1f | uVar7 << 1;
  uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar1 = uVar1 + (uVar10 ^ uVar6 ^ uVar8) + (uVar9 >> 0x1b | uVar9 * 0x20) + 0x6ed9eba1 + uVar15;
  uVar8 = uVar16 ^ uVar18 ^ uVar24 ^ uVar13;
  uVar16 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar10 = uVar10 + (uVar6 ^ uVar7 ^ uVar9) + (uVar1 >> 0x1b | uVar1 * 0x20) + 0x6ed9eba1 + uVar16;
  uVar9 = uVar17 ^ uVar19 ^ uVar25 ^ uVar14;
  uVar17 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = uVar6 + (uVar7 ^ uVar8 ^ uVar1) + (uVar10 >> 0x1b | uVar10 * 0x20) + 0x6ed9eba1 + uVar17;
  uVar1 = uVar18 ^ uVar20 ^ uVar26 ^ uVar15;
  uVar18 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar7 = uVar7 + (uVar8 ^ uVar9 ^ uVar10) + (uVar6 >> 0x1b | uVar6 * 0x20) + 0x6ed9eba1 + uVar18;
  uVar11 = uVar19 ^ uVar21 ^ uVar27 ^ uVar16;
  uVar10 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar19 = uVar11 >> 0x1f | uVar11 << 1;
  uVar8 = uVar8 + ((uVar6 | uVar1) & uVar9 | uVar6 & uVar1) + (uVar7 >> 0x1b | uVar7 * 0x20) +
                  -0x70e44324 + uVar19;
  uVar11 = uVar20 ^ uVar22 ^ uVar12 ^ uVar17;
  uVar6 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar20 = uVar11 >> 0x1f | uVar11 << 1;
  uVar9 = uVar9 + ((uVar7 | uVar10) & uVar1 | uVar7 & uVar10) + (uVar8 >> 0x1b | uVar8 * 0x20) +
                  -0x70e44324 + uVar20;
  uVar11 = uVar21 ^ uVar23 ^ uVar13 ^ uVar18;
  uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar21 = uVar11 >> 0x1f | uVar11 << 1;
  uVar1 = uVar1 + ((uVar8 | uVar6) & uVar10 | uVar8 & uVar6) + (uVar9 >> 0x1b | uVar9 * 0x20) +
                  -0x70e44324 + uVar21;
  uVar11 = uVar22 ^ uVar24 ^ uVar14 ^ uVar19;
  uVar8 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar22 = uVar11 >> 0x1f | uVar11 << 1;
  uVar10 = uVar10 + ((uVar9 | uVar7) & uVar6 | uVar9 & uVar7) + (uVar1 >> 0x1b | uVar1 * 0x20) +
                    -0x70e44324 + uVar22;
  uVar11 = uVar23 ^ uVar25 ^ uVar15 ^ uVar20;
  uVar9 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar23 = uVar11 >> 0x1f | uVar11 << 1;
  uVar6 = uVar6 + ((uVar1 | uVar8) & uVar7 | uVar1 & uVar8) + (uVar10 >> 0x1b | uVar10 * 0x20) +
                  -0x70e44324 + uVar23;
  uVar11 = uVar24 ^ uVar26 ^ uVar16 ^ uVar21;
  uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar24 = uVar11 >> 0x1f | uVar11 << 1;
  uVar7 = uVar7 + ((uVar10 | uVar9) & uVar8 | uVar10 & uVar9) + (uVar6 >> 0x1b | uVar6 * 0x20) +
                  -0x70e44324 + uVar24;
  uVar11 = uVar25 ^ uVar27 ^ uVar17 ^ uVar22;
  uVar10 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar25 = uVar11 >> 0x1f | uVar11 << 1;
  uVar8 = uVar8 + ((uVar6 | uVar1) & uVar9 | uVar6 & uVar1) + (uVar7 >> 0x1b | uVar7 * 0x20) +
                  -0x70e44324 + uVar25;
  uVar11 = uVar26 ^ uVar12 ^ uVar18 ^ uVar23;
  uVar6 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar26 = uVar11 >> 0x1f | uVar11 << 1;
  uVar9 = uVar9 + ((uVar7 | uVar10) & uVar1 | uVar7 & uVar10) + (uVar8 >> 0x1b | uVar8 * 0x20) +
                  -0x70e44324 + uVar26;
  uVar11 = uVar27 ^ uVar13 ^ uVar19 ^ uVar24;
  uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar27 = uVar11 >> 0x1f | uVar11 << 1;
  uVar1 = uVar1 + ((uVar8 | uVar6) & uVar10 | uVar8 & uVar6) + (uVar9 >> 0x1b | uVar9 * 0x20) +
                  -0x70e44324 + uVar27;
  uVar11 = uVar12 ^ uVar14 ^ uVar20 ^ uVar25;
  uVar8 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar12 = uVar11 >> 0x1f | uVar11 << 1;
  uVar10 = uVar10 + ((uVar9 | uVar7) & uVar6 | uVar9 & uVar7) + (uVar1 >> 0x1b | uVar1 * 0x20) +
                    -0x70e44324 + uVar12;
  uVar11 = uVar13 ^ uVar15 ^ uVar21 ^ uVar26;
  uVar9 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar13 = uVar11 >> 0x1f | uVar11 << 1;
  uVar6 = uVar6 + ((uVar1 | uVar8) & uVar7 | uVar1 & uVar8) + (uVar10 >> 0x1b | uVar10 * 0x20) +
                  -0x70e44324 + uVar13;
  uVar11 = uVar14 ^ uVar16 ^ uVar22 ^ uVar27;
  uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar14 = uVar11 >> 0x1f | uVar11 << 1;
  uVar7 = uVar7 + ((uVar10 | uVar9) & uVar8 | uVar10 & uVar9) + (uVar6 >> 0x1b | uVar6 * 0x20) +
                  -0x70e44324 + uVar14;
  uVar11 = uVar15 ^ uVar17 ^ uVar23 ^ uVar12;
  uVar10 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar15 = uVar11 >> 0x1f | uVar11 << 1;
  uVar8 = uVar8 + ((uVar6 | uVar1) & uVar9 | uVar6 & uVar1) + (uVar7 >> 0x1b | uVar7 * 0x20) +
                  -0x70e44324 + uVar15;
  uVar11 = uVar16 ^ uVar18 ^ uVar24 ^ uVar13;
  uVar6 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar16 = uVar11 >> 0x1f | uVar11 << 1;
  uVar9 = uVar9 + ((uVar7 | uVar10) & uVar1 | uVar7 & uVar10) + (uVar8 >> 0x1b | uVar8 * 0x20) +
                  -0x70e44324 + uVar16;
  uVar11 = uVar17 ^ uVar19 ^ uVar25 ^ uVar14;
  uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar17 = uVar11 >> 0x1f | uVar11 << 1;
  uVar1 = uVar1 + ((uVar8 | uVar6) & uVar10 | uVar8 & uVar6) + (uVar9 >> 0x1b | uVar9 * 0x20) +
                  -0x70e44324 + uVar17;
  uVar11 = uVar18 ^ uVar20 ^ uVar26 ^ uVar15;
  uVar8 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar18 = uVar11 >> 0x1f | uVar11 << 1;
  uVar10 = uVar10 + ((uVar9 | uVar7) & uVar6 | uVar9 & uVar7) + (uVar1 >> 0x1b | uVar1 * 0x20) +
                    -0x70e44324 + uVar18;
  uVar11 = uVar19 ^ uVar21 ^ uVar27 ^ uVar16;
  uVar9 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar19 = uVar11 >> 0x1f | uVar11 << 1;
  uVar6 = uVar6 + ((uVar1 | uVar8) & uVar7 | uVar1 & uVar8) + (uVar10 >> 0x1b | uVar10 * 0x20) +
                  -0x70e44324 + uVar19;
  uVar11 = uVar20 ^ uVar22 ^ uVar12 ^ uVar17;
  uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar20 = uVar11 >> 0x1f | uVar11 << 1;
  uVar7 = uVar7 + ((uVar10 | uVar9) & uVar8 | uVar10 & uVar9) + (uVar6 >> 0x1b | uVar6 * 0x20) +
                  -0x70e44324 + uVar20;
  uVar11 = uVar21 ^ uVar23 ^ uVar13 ^ uVar18;
  uVar10 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar21 = uVar11 >> 0x1f | uVar11 << 1;
  uVar8 = uVar8 + ((uVar6 | uVar1) & uVar9 | uVar6 & uVar1) + (uVar7 >> 0x1b | uVar7 * 0x20) +
                  -0x70e44324 + uVar21;
  uVar11 = uVar22 ^ uVar24 ^ uVar14 ^ uVar19;
  uVar6 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar22 = uVar11 >> 0x1f | uVar11 << 1;
  uVar11 = uVar23 ^ uVar25 ^ uVar15 ^ uVar20;
  uVar9 = uVar9 + ((uVar7 | uVar10) & uVar1 | uVar7 & uVar10) + (uVar8 >> 0x1b | uVar8 * 0x20) +
                  -0x70e44324 + uVar22;
  uVar23 = uVar11 >> 0x1f | uVar11 << 1;
  uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar1 = uVar1 + (uVar10 ^ uVar6 ^ uVar8) + (uVar9 >> 0x1b | uVar9 * 0x20) + -0x359d3e2a + uVar23;
  uVar8 = uVar24 ^ uVar26 ^ uVar16 ^ uVar21;
  uVar24 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar10 = uVar10 + (uVar6 ^ uVar7 ^ uVar9) + (uVar1 >> 0x1b | uVar1 * 0x20) + -0x359d3e2a + uVar24;
  uVar9 = uVar25 ^ uVar27 ^ uVar17 ^ uVar22;
  uVar25 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = uVar6 + (uVar7 ^ uVar8 ^ uVar1) + (uVar10 >> 0x1b | uVar10 * 0x20) + -0x359d3e2a + uVar25;
  uVar1 = uVar26 ^ uVar12 ^ uVar18 ^ uVar23;
  uVar26 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar7 = uVar7 + (uVar8 ^ uVar9 ^ uVar10) + (uVar6 >> 0x1b | uVar6 * 0x20) + -0x359d3e2a + uVar26;
  uVar10 = uVar27 ^ uVar13 ^ uVar19 ^ uVar24;
  uVar27 = uVar10 >> 0x1f | uVar10 << 1;
  uVar10 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar8 = uVar8 + (uVar9 ^ uVar1 ^ uVar6) + (uVar7 >> 0x1b | uVar7 * 0x20) + -0x359d3e2a + uVar27;
  uVar6 = uVar12 ^ uVar14 ^ uVar20 ^ uVar25;
  uVar12 = uVar6 >> 0x1f | uVar6 << 1;
  uVar6 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar9 = uVar9 + (uVar1 ^ uVar10 ^ uVar7) + (uVar8 >> 0x1b | uVar8 * 0x20) + -0x359d3e2a + uVar12;
  uVar7 = uVar21 ^ uVar26 ^ uVar13 ^ uVar15;
  uVar11 = uVar7 >> 0x1f | uVar7 << 1;
  uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar1 = uVar1 + (uVar10 ^ uVar6 ^ uVar8) + (uVar9 >> 0x1b | uVar9 * 0x20) + -0x359d3e2a + uVar11;
  uVar8 = uVar22 ^ uVar27 ^ uVar14 ^ uVar16;
  uVar13 = uVar8 >> 0x1f | uVar8 << 1;
  uVar8 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar10 = uVar10 + (uVar6 ^ uVar7 ^ uVar9) + (uVar1 >> 0x1b | uVar1 * 0x20) + -0x359d3e2a + uVar13;
  uVar9 = uVar23 ^ uVar12 ^ uVar15 ^ uVar17;
  uVar14 = uVar9 >> 0x1f | uVar9 << 1;
  uVar9 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = uVar6 + (uVar7 ^ uVar8 ^ uVar1) + (uVar10 >> 0x1b | uVar10 * 0x20) + -0x359d3e2a + uVar14;
  uVar1 = uVar24 ^ uVar11 ^ uVar16 ^ uVar18;
  uVar15 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar7 = uVar7 + (uVar8 ^ uVar9 ^ uVar10) + (uVar6 >> 0x1b | uVar6 * 0x20) + -0x359d3e2a + uVar15;
  uVar10 = uVar25 ^ uVar13 ^ uVar17 ^ uVar19;
  uVar16 = uVar10 >> 0x1f | uVar10 << 1;
  uVar10 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar8 = uVar8 + (uVar9 ^ uVar1 ^ uVar6) + (uVar7 >> 0x1b | uVar7 * 0x20) + -0x359d3e2a + uVar16;
  uVar6 = uVar26 ^ uVar14 ^ uVar18 ^ uVar20;
  uVar17 = uVar6 >> 0x1f | uVar6 << 1;
  uVar6 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar9 = uVar9 + (uVar1 ^ uVar10 ^ uVar7) + (uVar8 >> 0x1b | uVar8 * 0x20) + -0x359d3e2a + uVar17;
  uVar7 = uVar27 ^ uVar15 ^ uVar19 ^ uVar21;
  uVar18 = uVar7 >> 0x1f | uVar7 << 1;
  uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar1 = uVar1 + (uVar10 ^ uVar6 ^ uVar8) + (uVar9 >> 0x1b | uVar9 * 0x20) + -0x359d3e2a + uVar18;
  uVar8 = uVar12 ^ uVar16 ^ uVar20 ^ uVar22;
  uVar19 = uVar8 >> 0x1f | uVar8 << 1;
  uVar11 = uVar21 ^ uVar23 ^ uVar11 ^ uVar17;
  uVar10 = uVar10 + (uVar6 ^ uVar7 ^ uVar9) + (uVar1 >> 0x1b | uVar1 * 0x20) + -0x359d3e2a + uVar19;
  uVar8 = uVar9 >> 2 | uVar9 * 0x40000000;
  uVar11 = uVar11 >> 0x1f | uVar11 << 1;
  uVar9 = uVar1 >> 2 | uVar1 * 0x40000000;
  uVar6 = uVar6 + (uVar7 ^ uVar8 ^ uVar1) + (uVar10 >> 0x1b | uVar10 * 0x20) + -0x359d3e2a + uVar11;
  uVar1 = uVar22 ^ uVar24 ^ uVar13 ^ uVar18;
  uVar13 = uVar1 >> 0x1f | uVar1 << 1;
  uVar1 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar7 = uVar7 + (uVar8 ^ uVar9 ^ uVar10) + (uVar6 >> 0x1b | uVar6 * 0x20) + -0x359d3e2a + uVar13;
  uVar10 = uVar23 ^ uVar25 ^ uVar14 ^ uVar19;
  uVar10 = uVar10 >> 0x1f | uVar10 << 1;
  uVar14 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar8 = uVar8 + (uVar9 ^ uVar1 ^ uVar6) + (uVar7 >> 0x1b | uVar7 * 0x20) + -0x359d3e2a + uVar10;
  uVar6 = uVar24 ^ uVar26 ^ uVar15 ^ uVar11;
  uVar11 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar9 = uVar9 + (uVar1 ^ uVar14 ^ uVar7) + (uVar8 >> 0x1b | uVar8 * 0x20) + -0x359d3e2a +
                  (uVar6 >> 0x1f | uVar6 << 1);
  uVar6 = uVar16 ^ uVar13 ^ uVar25 ^ uVar27;
  uVar7 = uVar8 >> 2 | uVar8 * 0x40000000;
  uVar1 = uVar1 + (uVar14 ^ uVar11 ^ uVar8) + (uVar9 >> 0x1b | uVar9 * 0x20) + -0x359d3e2a +
                  (uVar6 >> 0x1f | uVar6 << 1);
  uVar6 = uVar17 ^ uVar10 ^ uVar26 ^ uVar12;
  *param_1 = uVar2 + uVar14 +
             (uVar11 ^ uVar7 ^ uVar9) + (uVar1 >> 0x1b | uVar1 * 0x20) + -0x359d3e2a +
             (uVar6 >> 0x1f | uVar6 << 1);
  param_1[1] = uVar4 + uVar1;
  param_1[2] = (uVar9 >> 2 | uVar9 * 0x40000000) + uVar3;
  param_1[3] = uVar5 + uVar7;
  param_1[4] = param_1[4] + uVar11;
  return;
}

