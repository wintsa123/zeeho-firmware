// 功能：功能未能确认；可见调用方 SHA512_Final。
// rea decompile_all
// name: FUN_00225ff0
// address: 0x225ff0
// body: available
// range: 0x225ff0-0x226f27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00225ff0(ulong *param_1,ulong *param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  long *plVar31;
  ulong uVar32;
  ulong local_70;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong *local_20;
  
  local_60 = *param_1;
  local_58 = param_1[1];
  local_50 = param_1[2];
  local_48 = param_1[3];
  local_40 = param_1[4];
  local_38 = param_1[5];
  local_30 = param_1[6];
  local_28 = param_1[7];
  local_20 = param_2;
  do {
    uVar15 = (*local_20 & 0xff00ff00ff00ff00) >> 8 | (*local_20 & 0xff00ff00ff00ff) << 8;
    uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
    local_70 = uVar15 >> 0x20 | uVar15 << 0x20;
    uVar15 = (local_20[1] & 0xff00ff00ff00ff00) >> 8 | (local_20[1] & 0xff00ff00ff00ff) << 8;
    uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
    uVar30 = uVar15 >> 0x20 | uVar15 << 0x20;
    lVar2 = ((local_40 >> 0x12 | local_40 << 0x2e) ^ (local_40 >> 0xe | local_40 << 0x32) ^
            (local_40 >> 0x29 | local_40 << 0x17)) +
            (local_30 & (local_40 ^ 0xffffffffffffffff) ^ local_40 & local_38) + local_70 + local_28
            + 0x428a2f98d728ae22;
    uVar15 = lVar2 + local_48;
    uVar12 = (local_20[2] & 0xff00ff00ff00ff00) >> 8 | (local_20[2] & 0xff00ff00ff00ff) << 8;
    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
    uVar29 = uVar12 >> 0x20 | uVar12 << 0x20;
    uVar12 = (local_20[3] & 0xff00ff00ff00ff00) >> 8 | (local_20[3] & 0xff00ff00ff00ff) << 8;
    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
    uVar28 = uVar12 >> 0x20 | uVar12 << 0x20;
    lVar3 = ((uVar15 >> 0x12 | uVar15 << 0x2e) ^ (uVar15 >> 0xe | uVar15 << 0x32) ^
            (uVar15 >> 0x29 | uVar15 * 0x800000)) +
            (local_38 & (uVar15 ^ 0xffffffffffffffff) ^ uVar15 & local_40) + uVar30 + local_30 +
            0x7137449123ef65cd;
    uVar12 = lVar3 + local_50;
    lVar4 = ((uVar12 >> 0x12 | uVar12 << 0x2e) ^ (uVar12 >> 0xe | uVar12 << 0x32) ^
            (uVar12 >> 0x29 | uVar12 * 0x800000)) +
            (local_40 & (uVar12 ^ 0xffffffffffffffff) ^ uVar15 & uVar12) + uVar29 + local_38 +
            -0x4a3f043013b2c4d1;
    uVar11 = lVar4 + local_58;
    lVar5 = ((uVar11 >> 0x12 | uVar11 << 0x2e) ^ (uVar11 >> 0xe | uVar11 << 0x32) ^
            (uVar11 >> 0x29 | uVar11 * 0x800000)) +
            (uVar15 & (uVar11 ^ 0xffffffffffffffff) ^ uVar12 & uVar11) + uVar28 + local_40 +
            -0x164a245a7e762444;
    uVar10 = lVar5 + local_60;
    uVar9 = lVar2 + ((local_60 >> 0x22 | local_60 << 0x1e) ^ (local_60 >> 0x1c | local_60 << 0x24) ^
                    (local_60 >> 0x27 | local_60 << 0x19)) +
                    ((local_58 ^ local_50) & local_60 ^ local_58 & local_50);
    uVar16 = (local_20[4] & 0xff00ff00ff00ff00) >> 8 | (local_20[4] & 0xff00ff00ff00ff) << 8;
    uVar16 = (uVar16 & 0xffff0000ffff0000) >> 0x10 | (uVar16 & 0xffff0000ffff) << 0x10;
    uVar27 = uVar16 >> 0x20 | uVar16 << 0x20;
    lVar2 = ((uVar10 >> 0x12 | uVar10 << 0x2e) ^ (uVar10 >> 0xe | uVar10 << 0x32) ^
            (uVar10 >> 0x29 | uVar10 * 0x800000)) +
            (uVar12 & (uVar10 ^ 0xffffffffffffffff) ^ uVar11 & uVar10) + uVar27 + 0x3956c25bf348b538
            + uVar15;
    uVar15 = uVar9 + lVar2;
    uVar16 = lVar3 + ((uVar9 >> 0x22 | uVar9 * 0x40000000) ^ (uVar9 >> 0x1c | uVar9 << 0x24) ^
                     (uVar9 >> 0x27 | uVar9 * 0x2000000)) +
                     ((local_60 ^ local_58) & uVar9 ^ local_60 & local_58);
    uVar17 = (local_20[5] & 0xff00ff00ff00ff00) >> 8 | (local_20[5] & 0xff00ff00ff00ff) << 8;
    uVar17 = (uVar17 & 0xffff0000ffff0000) >> 0x10 | (uVar17 & 0xffff0000ffff) << 0x10;
    uVar26 = uVar17 >> 0x20 | uVar17 << 0x20;
    lVar3 = ((uVar15 >> 0x12 | uVar15 << 0x2e) ^ (uVar15 >> 0xe | uVar15 << 0x32) ^
            (uVar15 >> 0x29 | uVar15 * 0x800000)) +
            (uVar11 & (uVar15 ^ 0xffffffffffffffff) ^ uVar10 & uVar15) + uVar26 + 0x59f111f1b605d019
            + uVar12;
    uVar12 = lVar4 + ((uVar16 >> 0x22 | uVar16 * 0x40000000) ^ (uVar16 >> 0x1c | uVar16 << 0x24) ^
                     (uVar16 >> 0x27 | uVar16 * 0x2000000)) +
                     ((uVar9 ^ local_60) & uVar16 ^ uVar9 & local_60);
    uVar17 = uVar16 + lVar3;
    uVar9 = lVar5 + ((uVar12 >> 0x22 | uVar12 * 0x40000000) ^ (uVar12 >> 0x1c | uVar12 << 0x24) ^
                    (uVar12 >> 0x27 | uVar12 * 0x2000000)) +
                    ((uVar9 ^ uVar16) & uVar12 ^ uVar9 & uVar16);
    uVar14 = (local_20[6] & 0xff00ff00ff00ff00) >> 8 | (local_20[6] & 0xff00ff00ff00ff) << 8;
    uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
    uVar25 = uVar14 >> 0x20 | uVar14 << 0x20;
    lVar4 = ((uVar17 >> 0x12 | uVar17 << 0x2e) ^ (uVar17 >> 0xe | uVar17 << 0x32) ^
            (uVar17 >> 0x29 | uVar17 * 0x800000)) +
            (uVar10 & (uVar17 ^ 0xffffffffffffffff) ^ uVar15 & uVar17) + uVar25 + 0x923f82a4af194f9b
            + uVar11;
    uVar11 = uVar12 + lVar4;
    uVar16 = lVar2 + ((uVar9 >> 0x22 | uVar9 * 0x40000000) ^ (uVar9 >> 0x1c | uVar9 << 0x24) ^
                     (uVar9 >> 0x27 | uVar9 * 0x2000000)) +
                     ((uVar16 ^ uVar12) & uVar9 ^ uVar16 & uVar12);
    uVar14 = (local_20[0xd] & 0xff00ff00ff00ff00) >> 8 | (local_20[0xd] & 0xff00ff00ff00ff) << 8;
    uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
    uVar18 = uVar14 >> 0x20 | uVar14 << 0x20;
    uVar14 = (local_20[7] & 0xff00ff00ff00ff00) >> 8 | (local_20[7] & 0xff00ff00ff00ff) << 8;
    uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
    uVar24 = uVar14 >> 0x20 | uVar14 << 0x20;
    uVar14 = (local_20[8] & 0xff00ff00ff00ff00) >> 8 | (local_20[8] & 0xff00ff00ff00ff) << 8;
    uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
    uVar23 = uVar14 >> 0x20 | uVar14 << 0x20;
    lVar2 = ((uVar11 >> 0x12 | uVar11 << 0x2e) ^ (uVar11 >> 0xe | uVar11 << 0x32) ^
            (uVar11 >> 0x29 | uVar11 * 0x800000)) +
            (uVar15 & (uVar11 ^ 0xffffffffffffffff) ^ uVar17 & uVar11) + uVar24 + 0xab1c5ed5da6d8118
            + uVar10;
    uVar10 = uVar9 + lVar2;
    uVar12 = lVar3 + ((uVar16 >> 0x22 | uVar16 * 0x40000000) ^ (uVar16 >> 0x1c | uVar16 << 0x24) ^
                     (uVar16 >> 0x27 | uVar16 * 0x2000000)) +
                     ((uVar12 ^ uVar9) & uVar16 ^ uVar12 & uVar9);
    lVar3 = ((uVar10 >> 0x12 | uVar10 << 0x2e) ^ (uVar10 >> 0xe | uVar10 << 0x32) ^
            (uVar10 >> 0x29 | uVar10 * 0x800000)) +
            (uVar17 & (uVar10 ^ 0xffffffffffffffff) ^ uVar11 & uVar10) + uVar23 + 0xd807aa98a3030242
            + uVar15;
    uVar15 = uVar16 + lVar3;
    uVar9 = lVar4 + ((uVar12 >> 0x22 | uVar12 * 0x40000000) ^ (uVar12 >> 0x1c | uVar12 << 0x24) ^
                    (uVar12 >> 0x27 | uVar12 * 0x2000000)) +
                    ((uVar9 ^ uVar16) & uVar12 ^ uVar9 & uVar16);
    uVar14 = (local_20[0xf] & 0xff00ff00ff00ff00) >> 8 | (local_20[0xf] & 0xff00ff00ff00ff) << 8;
    uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
    uVar32 = uVar14 >> 0x20 | uVar14 << 0x20;
    uVar14 = (local_20[9] & 0xff00ff00ff00ff00) >> 8 | (local_20[9] & 0xff00ff00ff00ff) << 8;
    uVar14 = (uVar14 & 0xffff0000ffff0000) >> 0x10 | (uVar14 & 0xffff0000ffff) << 0x10;
    uVar22 = uVar14 >> 0x20 | uVar14 << 0x20;
    uVar16 = lVar2 + ((uVar9 >> 0x22 | uVar9 * 0x40000000) ^ (uVar9 >> 0x1c | uVar9 << 0x24) ^
                     (uVar9 >> 0x27 | uVar9 * 0x2000000)) +
                     ((uVar16 ^ uVar12) & uVar9 ^ uVar16 & uVar12);
    lVar2 = ((uVar15 >> 0x12 | uVar15 << 0x2e) ^ (uVar15 >> 0xe | uVar15 << 0x32) ^
            (uVar15 >> 0x29 | uVar15 * 0x800000)) +
            (uVar11 & (uVar15 ^ 0xffffffffffffffff) ^ uVar10 & uVar15) + uVar22 + 0x12835b0145706fbe
            + uVar17;
    uVar17 = uVar12 + lVar2;
    uVar14 = lVar3 + ((uVar16 >> 0x22 | uVar16 * 0x40000000) ^ (uVar16 >> 0x1c | uVar16 << 0x24) ^
                     (uVar16 >> 0x27 | uVar16 * 0x2000000)) +
                     ((uVar12 ^ uVar9) & uVar16 ^ uVar12 & uVar9);
    uVar12 = (local_20[10] & 0xff00ff00ff00ff00) >> 8 | (local_20[10] & 0xff00ff00ff00ff) << 8;
    uVar12 = (uVar12 & 0xffff0000ffff0000) >> 0x10 | (uVar12 & 0xffff0000ffff) << 0x10;
    uVar21 = uVar12 >> 0x20 | uVar12 << 0x20;
    lVar3 = ((uVar17 >> 0x12 | uVar17 << 0x2e) ^ (uVar17 >> 0xe | uVar17 << 0x32) ^
            (uVar17 >> 0x29 | uVar17 * 0x800000)) +
            (uVar10 & (uVar17 ^ 0xffffffffffffffff) ^ uVar15 & uVar17) + uVar21 + 0x243185be4ee4b28c
            + uVar11;
    uVar12 = uVar9 + lVar3;
    uVar9 = lVar2 + ((uVar14 >> 0x22 | uVar14 * 0x40000000) ^ (uVar14 >> 0x1c | uVar14 << 0x24) ^
                    (uVar14 >> 0x27 | uVar14 * 0x2000000)) +
                    ((uVar9 ^ uVar16) & uVar14 ^ uVar9 & uVar16);
    uVar11 = (local_20[0xb] & 0xff00ff00ff00ff00) >> 8 | (local_20[0xb] & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar20 = uVar11 >> 0x20 | uVar11 << 0x20;
    uVar11 = (local_20[0xc] & 0xff00ff00ff00ff00) >> 8 | (local_20[0xc] & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar19 = uVar11 >> 0x20 | uVar11 << 0x20;
    lVar2 = ((uVar12 >> 0x12 | uVar12 << 0x2e) ^ (uVar12 >> 0xe | uVar12 << 0x32) ^
            (uVar12 >> 0x29 | uVar12 * 0x800000)) +
            (uVar15 & (uVar12 ^ 0xffffffffffffffff) ^ uVar17 & uVar12) + uVar20 + 0x550c7dc3d5ffb4e2
            + uVar10;
    uVar11 = uVar16 + lVar2;
    uVar10 = lVar3 + ((uVar9 >> 0x22 | uVar9 * 0x40000000) ^ (uVar9 >> 0x1c | uVar9 << 0x24) ^
                     (uVar9 >> 0x27 | uVar9 * 0x2000000)) +
                     ((uVar16 ^ uVar14) & uVar9 ^ uVar16 & uVar14);
    uVar16 = lVar2 + ((uVar10 >> 0x22 | uVar10 * 0x40000000) ^ (uVar10 >> 0x1c | uVar10 << 0x24) ^
                     (uVar10 >> 0x27 | uVar10 * 0x2000000)) +
                     ((uVar14 ^ uVar9) & uVar10 ^ uVar14 & uVar9);
    lVar2 = ((uVar11 >> 0x12 | uVar11 << 0x2e) ^ (uVar11 >> 0xe | uVar11 << 0x32) ^
            (uVar11 >> 0x29 | uVar11 * 0x800000)) +
            (uVar17 & (uVar11 ^ 0xffffffffffffffff) ^ uVar12 & uVar11) + uVar19 + 0x72be5d74f27b896f
            + uVar15;
    uVar14 = uVar14 + lVar2;
    uVar13 = lVar2 + ((uVar16 >> 0x22 | uVar16 * 0x40000000) ^ (uVar16 >> 0x1c | uVar16 << 0x24) ^
                     (uVar16 >> 0x27 | uVar16 * 0x2000000)) +
                     ((uVar9 ^ uVar10) & uVar16 ^ uVar9 & uVar10);
    lVar2 = ((uVar14 >> 0x12 | uVar14 << 0x2e) ^ (uVar14 >> 0xe | uVar14 << 0x32) ^
            (uVar14 >> 0x29 | uVar14 * 0x800000)) +
            (uVar12 & (uVar14 ^ 0xffffffffffffffff) ^ uVar11 & uVar14) + uVar18 + 0x80deb1fe3b1696b1
            + uVar17;
    uVar9 = uVar9 + lVar2;
    uVar15 = (local_20[0xe] & 0xff00ff00ff00ff00) >> 8 | (local_20[0xe] & 0xff00ff00ff00ff) << 8;
    uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
    uVar17 = uVar15 >> 0x20 | uVar15 << 0x20;
    uVar15 = lVar2 + ((uVar13 >> 0x22 | uVar13 * 0x40000000) ^ (uVar13 >> 0x1c | uVar13 << 0x24) ^
                     (uVar13 >> 0x27 | uVar13 * 0x2000000)) +
                     ((uVar10 ^ uVar16) & uVar13 ^ uVar10 & uVar16);
    lVar2 = ((uVar9 >> 0x12 | uVar9 << 0x2e) ^ (uVar9 >> 0xe | uVar9 << 0x32) ^
            (uVar9 >> 0x29 | uVar9 * 0x800000)) +
            (uVar11 & (uVar9 ^ 0xffffffffffffffff) ^ uVar14 & uVar9) + uVar17 + 0x9bdc06a725c71235 +
            uVar12;
    uVar10 = uVar10 + lVar2;
    uVar12 = lVar2 + ((uVar15 >> 0x22 | uVar15 * 0x40000000) ^ (uVar15 >> 0x1c | uVar15 << 0x24) ^
                     (uVar15 >> 0x27 | uVar15 * 0x2000000)) +
                     ((uVar16 ^ uVar13) & uVar15 ^ uVar16 & uVar13);
    lVar2 = ((uVar10 >> 0x12 | uVar10 << 0x2e) ^ (uVar10 >> 0xe | uVar10 << 0x32) ^
            (uVar10 >> 0x29 | uVar10 * 0x800000)) +
            (uVar14 & (uVar10 ^ 0xffffffffffffffff) ^ uVar9 & uVar10) + uVar32 + 0xc19bf174cf692694
            + uVar11;
    uVar16 = uVar16 + lVar2;
    uVar11 = lVar2 + ((uVar12 >> 0x22 | uVar12 * 0x40000000) ^ (uVar12 >> 0x1c | uVar12 << 0x24) ^
                     (uVar12 >> 0x27 | uVar12 * 0x2000000)) +
                     ((uVar13 ^ uVar15) & uVar12 ^ uVar13 & uVar15);
    plVar31 = &DAT_002ff150;
    do {
      local_70 = ((uVar30 >> 8 | uVar30 << 0x38) ^ (uVar30 >> 1 | uVar30 << 0x3f) ^ uVar30 >> 7) +
                 ((uVar17 >> 0x3d | uVar17 << 3) ^ (uVar17 >> 0x13 | uVar17 << 0x2d) ^ uVar17 >> 6)
                 + uVar22 + local_70;
      lVar2 = ((uVar16 >> 0x12 | uVar16 << 0x2e) ^ (uVar16 >> 0xe | uVar16 << 0x32) ^
              (uVar16 >> 0x29 | uVar16 << 0x17)) +
              (uVar9 & (uVar16 ^ 0xffffffffffffffff) ^ uVar16 & uVar10) + local_70 + *plVar31 +
              uVar14;
      uVar13 = lVar2 + uVar13;
      uVar30 = ((uVar29 >> 8 | uVar29 << 0x38) ^ (uVar29 >> 1 | uVar29 << 0x3f) ^ uVar29 >> 7) +
               ((uVar32 >> 0x3d | uVar32 << 3) ^ (uVar32 >> 0x13 | uVar32 << 0x2d) ^ uVar32 >> 6) +
               uVar21 + uVar30;
      lVar3 = ((uVar13 >> 0x12 | uVar13 << 0x2e) ^ (uVar13 >> 0xe | uVar13 << 0x32) ^
              (uVar13 >> 0x29 | uVar13 * 0x800000)) +
              (uVar10 & (uVar13 ^ 0xffffffffffffffff) ^ uVar13 & uVar16) + uVar9 + plVar31[1] +
              uVar30;
      uVar9 = lVar3 + uVar15;
      uVar29 = ((uVar28 >> 8 | uVar28 << 0x38) ^ (uVar28 >> 1 | uVar28 << 0x3f) ^ uVar28 >> 7) +
               ((local_70 >> 0x3d | local_70 * 8) ^ (local_70 >> 0x13 | local_70 << 0x2d) ^
               local_70 >> 6) + uVar20 + uVar29;
      lVar4 = ((uVar9 >> 0x12 | uVar9 << 0x2e) ^ (uVar9 >> 0xe | uVar9 << 0x32) ^
              (uVar9 >> 0x29 | uVar9 * 0x800000)) +
              (uVar16 & (uVar9 ^ 0xffffffffffffffff) ^ uVar13 & uVar9) + uVar10 + plVar31[2] +
              uVar29;
      uVar10 = lVar4 + uVar12;
      uVar28 = ((uVar27 >> 8 | uVar27 << 0x38) ^ (uVar27 >> 1 | uVar27 << 0x3f) ^ uVar27 >> 7) +
               ((uVar30 >> 0x3d | uVar30 * 8) ^ (uVar30 >> 0x13 | uVar30 << 0x2d) ^ uVar30 >> 6) +
               uVar19 + uVar28;
      lVar5 = ((uVar10 >> 0x12 | uVar10 << 0x2e) ^ (uVar10 >> 0xe | uVar10 << 0x32) ^
              (uVar10 >> 0x29 | uVar10 * 0x800000)) +
              (uVar13 & (uVar10 ^ 0xffffffffffffffff) ^ uVar9 & uVar10) + uVar16 + plVar31[3] +
              uVar28;
      uVar16 = lVar5 + uVar11;
      uVar27 = ((uVar26 >> 8 | uVar26 << 0x38) ^ (uVar26 >> 1 | uVar26 << 0x3f) ^ uVar26 >> 7) +
               ((uVar29 >> 0x3d | uVar29 * 8) ^ (uVar29 >> 0x13 | uVar29 << 0x2d) ^ uVar29 >> 6) +
               uVar18 + uVar27;
      uVar15 = lVar2 + ((uVar11 >> 0x22 | uVar11 << 0x1e) ^ (uVar11 >> 0x1c | uVar11 << 0x24) ^
                       (uVar11 >> 0x27 | uVar11 << 0x19)) +
                       ((uVar12 ^ uVar15) & uVar11 ^ uVar12 & uVar15);
      lVar2 = ((uVar16 >> 0x12 | uVar16 << 0x2e) ^ (uVar16 >> 0xe | uVar16 << 0x32) ^
              (uVar16 >> 0x29 | uVar16 * 0x800000)) +
              (uVar9 & (uVar16 ^ 0xffffffffffffffff) ^ uVar10 & uVar16) + uVar13 + plVar31[4] +
              uVar27;
      uVar12 = lVar3 + ((uVar15 >> 0x22 | uVar15 * 0x40000000) ^ (uVar15 >> 0x1c | uVar15 << 0x24) ^
                       (uVar15 >> 0x27 | uVar15 * 0x2000000)) +
                       ((uVar11 ^ uVar12) & uVar15 ^ uVar11 & uVar12);
      uVar14 = uVar15 + lVar2;
      uVar26 = ((uVar25 >> 8 | uVar25 << 0x38) ^ (uVar25 >> 1 | uVar25 << 0x3f) ^ uVar25 >> 7) +
               ((uVar28 >> 0x3d | uVar28 * 8) ^ (uVar28 >> 0x13 | uVar28 << 0x2d) ^ uVar28 >> 6) +
               uVar17 + uVar26;
      uVar11 = lVar4 + ((uVar12 >> 0x22 | uVar12 * 0x40000000) ^ (uVar12 >> 0x1c | uVar12 << 0x24) ^
                       (uVar12 >> 0x27 | uVar12 * 0x2000000)) +
                       ((uVar15 ^ uVar11) & uVar12 ^ uVar15 & uVar11);
      lVar3 = ((uVar14 >> 0x12 | uVar14 << 0x2e) ^ (uVar14 >> 0xe | uVar14 << 0x32) ^
              (uVar14 >> 0x29 | uVar14 * 0x800000)) +
              (uVar10 & (uVar14 ^ 0xffffffffffffffff) ^ uVar16 & uVar14) + uVar26 + plVar31[5] +
              uVar9;
      uVar9 = uVar12 + lVar3;
      uVar25 = ((uVar24 >> 8 | uVar24 << 0x38) ^ (uVar24 >> 1 | uVar24 << 0x3f) ^ uVar24 >> 7) +
               ((uVar27 >> 0x3d | uVar27 * 8) ^ (uVar27 >> 0x13 | uVar27 << 0x2d) ^ uVar27 >> 6) +
               uVar32 + uVar25;
      uVar15 = lVar5 + ((uVar11 >> 0x22 | uVar11 * 0x40000000) ^ (uVar11 >> 0x1c | uVar11 << 0x24) ^
                       (uVar11 >> 0x27 | uVar11 * 0x2000000)) +
                       ((uVar15 ^ uVar12) & uVar11 ^ uVar15 & uVar12);
      lVar4 = ((uVar9 >> 0x12 | uVar9 << 0x2e) ^ (uVar9 >> 0xe | uVar9 << 0x32) ^
              (uVar9 >> 0x29 | uVar9 * 0x800000)) +
              (uVar16 & (uVar9 ^ 0xffffffffffffffff) ^ uVar14 & uVar9) + uVar25 + plVar31[6] +
              uVar10;
      uVar10 = uVar11 + lVar4;
      uVar24 = ((uVar26 >> 0x3d | uVar26 * 8) ^ (uVar26 >> 0x13 | uVar26 << 0x2d) ^ uVar26 >> 6) +
               local_70 +
               ((uVar23 >> 8 | uVar23 << 0x38) ^ (uVar23 >> 1 | uVar23 << 0x3f) ^ uVar23 >> 7) +
               uVar24;
      uVar12 = lVar2 + ((uVar15 >> 0x22 | uVar15 * 0x40000000) ^ (uVar15 >> 0x1c | uVar15 << 0x24) ^
                       (uVar15 >> 0x27 | uVar15 * 0x2000000)) +
                       ((uVar12 ^ uVar11) & uVar15 ^ uVar12 & uVar11);
      plVar1 = plVar31 + 0x10;
      lVar2 = ((uVar10 >> 0x12 | uVar10 << 0x2e) ^ (uVar10 >> 0xe | uVar10 << 0x32) ^
              (uVar10 >> 0x29 | uVar10 * 0x800000)) +
              (uVar14 & (uVar10 ^ 0xffffffffffffffff) ^ uVar9 & uVar10) + uVar24 + plVar31[7] +
              uVar16;
      uVar16 = uVar15 + lVar2;
      uVar11 = lVar3 + ((uVar12 >> 0x22 | uVar12 * 0x40000000) ^ (uVar12 >> 0x1c | uVar12 << 0x24) ^
                       (uVar12 >> 0x27 | uVar12 * 0x2000000)) +
                       ((uVar11 ^ uVar15) & uVar12 ^ uVar11 & uVar15);
      uVar23 = ((uVar22 >> 8 | uVar22 << 0x38) ^ (uVar22 >> 1 | uVar22 << 0x3f) ^ uVar22 >> 7) +
               uVar23 + ((uVar25 >> 0x3d | uVar25 * 8) ^ (uVar25 >> 0x13 | uVar25 << 0x2d) ^
                        uVar25 >> 6) + uVar30;
      lVar3 = ((uVar16 >> 0x12 | uVar16 << 0x2e) ^ (uVar16 >> 0xe | uVar16 << 0x32) ^
              (uVar16 >> 0x29 | uVar16 * 0x800000)) +
              (uVar9 & (uVar16 ^ 0xffffffffffffffff) ^ uVar10 & uVar16) + uVar23 + plVar31[8] +
              uVar14;
      uVar14 = uVar12 + lVar3;
      uVar15 = lVar4 + ((uVar11 >> 0x22 | uVar11 * 0x40000000) ^ (uVar11 >> 0x1c | uVar11 << 0x24) ^
                       (uVar11 >> 0x27 | uVar11 * 0x2000000)) +
                       ((uVar15 ^ uVar12) & uVar11 ^ uVar15 & uVar12);
      uVar22 = ((uVar21 >> 8 | uVar21 << 0x38) ^ (uVar21 >> 1 | uVar21 << 0x3f) ^ uVar21 >> 7) +
               uVar22 + ((uVar24 >> 0x3d | uVar24 * 8) ^ (uVar24 >> 0x13 | uVar24 << 0x2d) ^
                        uVar24 >> 6) + uVar29;
      lVar4 = ((uVar14 >> 0x12 | uVar14 << 0x2e) ^ (uVar14 >> 0xe | uVar14 << 0x32) ^
              (uVar14 >> 0x29 | uVar14 * 0x800000)) +
              (uVar10 & (uVar14 ^ 0xffffffffffffffff) ^ uVar16 & uVar14) + uVar22 + plVar31[9] +
              uVar9;
      uVar12 = lVar2 + ((uVar15 >> 0x22 | uVar15 * 0x40000000) ^ (uVar15 >> 0x1c | uVar15 << 0x24) ^
                       (uVar15 >> 0x27 | uVar15 * 0x2000000)) +
                       ((uVar12 ^ uVar11) & uVar15 ^ uVar12 & uVar11);
      uVar6 = uVar11 + lVar4;
      uVar21 = ((uVar23 >> 0x3d | uVar23 * 8) ^ (uVar23 >> 0x13 | uVar23 << 0x2d) ^ uVar23 >> 6) +
               uVar28 + ((uVar20 >> 8 | uVar20 << 0x38) ^ (uVar20 >> 1 | uVar20 << 0x3f) ^
                        uVar20 >> 7) + uVar21;
      uVar11 = lVar3 + ((uVar12 >> 0x22 | uVar12 * 0x40000000) ^ (uVar12 >> 0x1c | uVar12 << 0x24) ^
                       (uVar12 >> 0x27 | uVar12 * 0x2000000)) +
                       ((uVar11 ^ uVar15) & uVar12 ^ uVar11 & uVar15);
      lVar2 = ((uVar6 >> 0x12 | uVar6 << 0x2e) ^ (uVar6 >> 0xe | uVar6 << 0x32) ^
              (uVar6 >> 0x29 | uVar6 * 0x800000)) +
              (uVar16 & (uVar6 ^ 0xffffffffffffffff) ^ uVar14 & uVar6) + uVar21 + plVar31[10] +
              uVar10;
      uVar7 = uVar15 + lVar2;
      uVar9 = lVar4 + ((uVar11 >> 0x22 | uVar11 * 0x40000000) ^ (uVar11 >> 0x1c | uVar11 << 0x24) ^
                      (uVar11 >> 0x27 | uVar11 * 0x2000000)) +
                      ((uVar15 ^ uVar12) & uVar11 ^ uVar15 & uVar12);
      uVar20 = ((uVar22 >> 0x3d | uVar22 * 8) ^ (uVar22 >> 0x13 | uVar22 << 0x2d) ^ uVar22 >> 6) +
               uVar27 + ((uVar19 >> 8 | uVar19 << 0x38) ^ (uVar19 >> 1 | uVar19 << 0x3f) ^
                        uVar19 >> 7) + uVar20;
      lVar3 = ((uVar7 >> 0x12 | uVar7 << 0x2e) ^ (uVar7 >> 0xe | uVar7 << 0x32) ^
              (uVar7 >> 0x29 | uVar7 * 0x800000)) +
              (uVar14 & (uVar7 ^ 0xffffffffffffffff) ^ uVar6 & uVar7) + uVar20 + plVar31[0xb] +
              uVar16;
      uVar8 = uVar12 + lVar3;
      uVar10 = lVar2 + ((uVar9 >> 0x22 | uVar9 * 0x40000000) ^ (uVar9 >> 0x1c | uVar9 << 0x24) ^
                       (uVar9 >> 0x27 | uVar9 * 0x2000000)) +
                       ((uVar12 ^ uVar11) & uVar9 ^ uVar12 & uVar11);
      uVar19 = ((uVar21 >> 0x3d | uVar21 * 8) ^ (uVar21 >> 0x13 | uVar21 << 0x2d) ^ uVar21 >> 6) +
               uVar26 + ((uVar18 >> 8 | uVar18 << 0x38) ^ (uVar18 >> 1 | uVar18 << 0x3f) ^
                        uVar18 >> 7) + uVar19;
      lVar2 = ((uVar8 >> 0x12 | uVar8 << 0x2e) ^ (uVar8 >> 0xe | uVar8 << 0x32) ^
              (uVar8 >> 0x29 | uVar8 * 0x800000)) +
              (uVar6 & (uVar8 ^ 0xffffffffffffffff) ^ uVar7 & uVar8) + uVar19 + plVar31[0xc] +
              uVar14;
      uVar14 = uVar11 + lVar2;
      uVar16 = lVar3 + ((uVar10 >> 0x22 | uVar10 * 0x40000000) ^ (uVar10 >> 0x1c | uVar10 << 0x24) ^
                       (uVar10 >> 0x27 | uVar10 * 0x2000000)) +
                       ((uVar11 ^ uVar9) & uVar10 ^ uVar11 & uVar9);
      uVar18 = ((uVar20 >> 0x3d | uVar20 * 8) ^ (uVar20 >> 0x13 | uVar20 << 0x2d) ^ uVar20 >> 6) +
               uVar25 + ((uVar17 >> 8 | uVar17 << 0x38) ^ (uVar17 >> 1 | uVar17 << 0x3f) ^
                        uVar17 >> 7) + uVar18;
      uVar13 = lVar2 + ((uVar16 >> 0x22 | uVar16 * 0x40000000) ^ (uVar16 >> 0x1c | uVar16 << 0x24) ^
                       (uVar16 >> 0x27 | uVar16 * 0x2000000)) +
                       ((uVar9 ^ uVar10) & uVar16 ^ uVar9 & uVar10);
      lVar2 = ((uVar14 >> 0x12 | uVar14 << 0x2e) ^ (uVar14 >> 0xe | uVar14 << 0x32) ^
              (uVar14 >> 0x29 | uVar14 * 0x800000)) +
              (uVar7 & (uVar14 ^ 0xffffffffffffffff) ^ uVar8 & uVar14) + uVar18 + plVar31[0xd] +
              uVar6;
      uVar9 = uVar9 + lVar2;
      uVar17 = ((uVar19 >> 0x3d | uVar19 * 8) ^ (uVar19 >> 0x13 | uVar19 << 0x2d) ^ uVar19 >> 6) +
               uVar24 + ((uVar32 >> 8 | uVar32 << 0x38) ^ (uVar32 >> 1 | uVar32 << 0x3f) ^
                        uVar32 >> 7) + uVar17;
      uVar15 = lVar2 + ((uVar13 >> 0x22 | uVar13 * 0x40000000) ^ (uVar13 >> 0x1c | uVar13 << 0x24) ^
                       (uVar13 >> 0x27 | uVar13 * 0x2000000)) +
                       ((uVar10 ^ uVar16) & uVar13 ^ uVar10 & uVar16);
      lVar2 = ((uVar9 >> 0x12 | uVar9 << 0x2e) ^ (uVar9 >> 0xe | uVar9 << 0x32) ^
              (uVar9 >> 0x29 | uVar9 * 0x800000)) +
              (uVar8 & (uVar9 ^ 0xffffffffffffffff) ^ uVar14 & uVar9) + uVar17 + plVar31[0xe] +
              uVar7;
      uVar10 = uVar10 + lVar2;
      uVar12 = lVar2 + ((uVar15 >> 0x22 | uVar15 * 0x40000000) ^ (uVar15 >> 0x1c | uVar15 << 0x24) ^
                       (uVar15 >> 0x27 | uVar15 * 0x2000000)) +
                       ((uVar16 ^ uVar13) & uVar15 ^ uVar16 & uVar13);
      uVar32 = ((uVar18 >> 0x3d | uVar18 * 8) ^ (uVar18 >> 0x13 | uVar18 << 0x2d) ^ uVar18 >> 6) +
               uVar23 + ((local_70 >> 8 | local_70 << 0x38) ^ (local_70 >> 1 | local_70 << 0x3f) ^
                        local_70 >> 7) + uVar32;
      lVar2 = ((uVar10 >> 0x12 | uVar10 << 0x2e) ^ (uVar10 >> 0xe | uVar10 << 0x32) ^
              (uVar10 >> 0x29 | uVar10 * 0x800000)) +
              (uVar14 & (uVar10 ^ 0xffffffffffffffff) ^ uVar9 & uVar10) + uVar32 + plVar31[0xf] +
              uVar8;
      uVar16 = uVar16 + lVar2;
      uVar11 = lVar2 + ((uVar12 >> 0x22 | uVar12 * 0x40000000) ^ (uVar12 >> 0x1c | uVar12 << 0x24) ^
                       (uVar12 >> 0x27 | uVar12 * 0x2000000)) +
                       ((uVar13 ^ uVar15) & uVar12 ^ uVar13 & uVar15);
      plVar31 = plVar1;
    } while (plVar1 != (long *)0x2ff350);
    local_60 = local_60 + uVar11;
    local_58 = local_58 + uVar12;
    local_50 = local_50 + uVar15;
    local_48 = local_48 + uVar13;
    local_40 = local_40 + uVar16;
    local_38 = local_38 + uVar10;
    local_30 = local_30 + uVar9;
    local_28 = local_28 + uVar14;
    *param_1 = local_60;
    param_1[1] = local_58;
    param_1[2] = local_50;
    param_1[3] = local_48;
    param_1[4] = local_40;
    param_1[5] = local_38;
    param_1[6] = local_30;
    param_1[7] = local_28;
    local_20 = local_20 + 0x10;
  } while (local_20 != param_2 + param_3 * 0x10);
  return;
}

