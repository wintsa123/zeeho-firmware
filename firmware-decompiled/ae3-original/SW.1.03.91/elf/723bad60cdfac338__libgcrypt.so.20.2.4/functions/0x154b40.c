// 功能：功能未能确认；函数体调用了 FUN_00154974、FUN_00154964。
// rea decompile_all
// name: FUN_00154b40
// address: 0x154b40
// body: available
// range: 0x154b40-0x1559fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00154b40(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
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
  long extraout_x8;
  ulong extraout_x8_00;
  ulong extraout_x8_01;
  ulong extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  ulong extraout_x8_05;
  ulong extraout_x8_06;
  ulong extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  undefined8 extraout_x8_10;
  ulong extraout_x8_11;
  ulong extraout_x8_12;
  ulong extraout_x8_13;
  long extraout_x8_14;
  ulong extraout_x8_15;
  long extraout_x8_16;
  undefined8 extraout_x8_17;
  ulong extraout_x8_18;
  ulong extraout_x8_19;
  ulong extraout_x8_20;
  long extraout_x8_21;
  ulong extraout_x8_22;
  ulong extraout_x8_23;
  ulong extraout_x8_24;
  long extraout_x8_25;
  long extraout_x8_26;
  undefined8 extraout_x8_27;
  ulong extraout_x8_28;
  ulong extraout_x8_29;
  ulong extraout_x8_30;
  long extraout_x9;
  undefined8 extraout_x9_00;
  ulong extraout_x9_01;
  ulong extraout_x9_02;
  ulong extraout_x9_03;
  long extraout_x9_04;
  ulong extraout_x9_05;
  ulong extraout_x9_06;
  ulong extraout_x9_07;
  long extraout_x9_08;
  undefined8 extraout_x9_09;
  ulong extraout_x9_10;
  ulong extraout_x9_11;
  ulong extraout_x9_12;
  long extraout_x9_13;
  ulong extraout_x9_14;
  long extraout_x9_15;
  undefined8 extraout_x9_16;
  ulong extraout_x9_17;
  ulong extraout_x9_18;
  ulong extraout_x9_19;
  long extraout_x9_20;
  ulong extraout_x9_21;
  ulong extraout_x9_22;
  ulong extraout_x9_23;
  long extraout_x9_24;
  undefined8 extraout_x9_25;
  ulong extraout_x9_26;
  ulong extraout_x9_27;
  long extraout_x9_28;
  ulong extraout_x9_29;
  ulong extraout_x9_30;
  ulong extraout_x9_31;
  long extraout_x9_32;
  ulong extraout_x10;
  ulong extraout_x10_00;
  ulong extraout_x10_01;
  long extraout_x10_02;
  long extraout_x10_03;
  long extraout_x11;
  ulong extraout_x11_00;
  long extraout_x11_01;
  long extraout_x11_02;
  long extraout_x12;
  ulong extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x13;
  long extraout_x13_00;
  long extraout_x13_01;
  long extraout_x13_02;
  ulong uVar24;
  long extraout_x14;
  long extraout_x14_00;
  long extraout_x14_01;
  undefined8 extraout_x14_02;
  ulong extraout_x14_03;
  ulong extraout_x14_04;
  ulong extraout_x14_05;
  long extraout_x14_06;
  ulong extraout_x14_07;
  ulong extraout_x14_08;
  ulong extraout_x14_09;
  long extraout_x14_10;
  undefined8 extraout_x14_11;
  ulong extraout_x14_12;
  ulong extraout_x14_13;
  ulong extraout_x14_14;
  long extraout_x14_15;
  long extraout_x15;
  long extraout_x15_00;
  long extraout_x15_01;
  undefined8 extraout_x15_02;
  ulong extraout_x15_03;
  ulong extraout_x15_04;
  ulong extraout_x15_05;
  long extraout_x15_06;
  ulong extraout_x15_07;
  ulong extraout_x15_08;
  ulong extraout_x15_09;
  long extraout_x15_10;
  undefined8 extraout_x15_11;
  ulong extraout_x15_12;
  ulong extraout_x15_13;
  long extraout_x15_14;
  ulong extraout_x15_15;
  long extraout_x15_16;
  ulong uVar25;
  ulong extraout_x18;
  long extraout_x18_00;
  long extraout_x18_01;
  long extraout_x18_02;
  undefined8 extraout_x18_03;
  ulong extraout_x18_04;
  ulong extraout_x18_05;
  ulong extraout_x18_06;
  long extraout_x18_07;
  ulong extraout_x18_08;
  ulong extraout_x18_09;
  ulong extraout_x18_10;
  long extraout_x18_11;
  undefined8 extraout_x18_12;
  ulong extraout_x18_13;
  ulong extraout_x18_14;
  long extraout_x18_15;
  ulong extraout_x18_16;
  ulong extraout_x18_17;
  long extraout_x18_18;
  undefined8 *puVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  long local_f8;
  long local_b0;
  ulong local_a0;
  ulong local_98;
  ulong local_90;
  ulong local_88;
  ulong local_80 [7];
  ulong uStack_48;
  ulong local_40;
  ulong uStack_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  ulong local_10;
  ulong uStack_8;
  
  local_f8 = param_3;
  local_b0 = param_2;
  do {
    uVar7 = *(ulong *)(param_1 + 0xa8);
    uVar8 = *(ulong *)(param_1 + 0xb0);
    uVar9 = *(ulong *)(param_1 + 0xb8);
    lVar10 = *(long *)(param_1 + 0xc0);
    uVar11 = *(ulong *)(param_1 + 200);
    uVar12 = *(ulong *)(param_1 + 0xd0);
    uVar13 = *(ulong *)(param_1 + 0xd8);
    lVar2 = *(long *)(param_1 + 0xe0);
    lVar3 = 0;
    do {
      uVar22 = (*(ulong *)(local_b0 + lVar3) & 0xff00ff00ff00ff00) >> 8 |
               (*(ulong *)(local_b0 + lVar3) & 0xff00ff00ff00ff) << 8;
      uVar22 = (uVar22 & 0xffff0000ffff0000) >> 0x10 | (uVar22 & 0xffff0000ffff) << 0x10;
      *(ulong *)((long)local_80 + lVar3) = uVar22 >> 0x20 | uVar22 << 0x20;
      lVar3 = lVar3 + 8;
    } while (lVar3 != 0x80);
    local_88 = local_30;
    local_90 = local_28;
    local_98 = local_20;
    local_a0 = local_18;
    uVar14 = uVar7;
    uVar16 = uVar8;
    uVar19 = uVar11;
    uVar17 = uVar13;
    uVar21 = uVar9;
    uVar23 = uVar12;
    uVar24 = local_80[3];
    uVar20 = local_80[2];
    uVar25 = local_80[1];
    uVar22 = local_80[0];
    puVar26 = &DAT_0018c1e0;
    uVar27 = uStack_38;
    uVar18 = local_40;
    uVar15 = uStack_48;
    uVar28 = uStack_8;
    uVar29 = local_10;
    do {
      lVar3 = uVar24 + uVar19;
      lVar6 = uVar20 + uVar23;
      puVar1 = puVar26 + 0x10;
      FUN_00154974(uVar19);
      uVar22 = ((uVar29 >> 0x3d | uVar29 << 3) ^ (uVar29 >> 0x13 | uVar29 << 0x2d) ^ uVar29 >> 6) +
               ((extraout_x18 >> 8 | extraout_x18 << 0x38) ^
                (extraout_x18 >> 1 | extraout_x18 << 0x3f) ^ extraout_x18 >> 7) + uVar22 + uVar27;
      FUN_00154964(uVar14);
      lVar4 = FUN_00154974(extraout_x9 + extraout_x8,(uVar16 ^ uVar21) & uVar14 ^ uVar16 & uVar21);
      lVar4 = (uVar23 & (extraout_x8_00 ^ 0xffffffffffffffff) ^ extraout_x8_00 & uVar19) +
              lVar4 + puVar26[1] + uVar25 + uVar17;
      lVar5 = FUN_00154964(extraout_x9_00);
      uVar21 = lVar4 + uVar21;
      uVar23 = ((uVar14 ^ uVar16) & extraout_x9_01 ^ uVar14 & uVar16) + lVar5 + lVar4;
      lVar4 = FUN_00154974(uVar21);
      lVar6 = (uVar19 & (uVar21 ^ 0xffffffffffffffff) ^ extraout_x8_01 & uVar21) +
              lVar4 + puVar26[2] + lVar6;
      lVar4 = FUN_00154964(uVar23);
      uVar16 = lVar6 + uVar16;
      uVar24 = ((extraout_x9_02 ^ uVar14) & uVar23 ^ extraout_x9_02 & uVar14) + lVar4 + lVar6;
      lVar6 = FUN_00154974(uVar16);
      lVar3 = (extraout_x8_02 & (uVar16 ^ 0xffffffffffffffff) ^ uVar21 & uVar16) +
              lVar6 + puVar26[3] + lVar3;
      lVar6 = FUN_00154964(uVar24);
      uVar14 = lVar3 + uVar14;
      uVar17 = ((extraout_x9_03 ^ uVar23) & uVar24 ^ extraout_x9_03 & uVar23) + lVar6 + lVar3;
      lVar3 = FUN_00154974(uVar14);
      lVar3 = FUN_00154964((uVar21 & (uVar14 ^ 0xffffffffffffffff) ^ uVar16 & uVar14) +
                           extraout_x8_03 + puVar26[4] + lVar3 + extraout_x13,uVar17);
      uVar20 = ((uVar23 ^ uVar24) & uVar17 ^ uVar23 & uVar24) + lVar3 + extraout_x8_04;
      lVar3 = FUN_00154974(extraout_x9_04 + extraout_x8_04);
      lVar3 = (uVar16 & (extraout_x9_05 ^ 0xffffffffffffffff) ^ uVar14 & extraout_x9_05) +
              uVar21 + puVar26[5] + lVar3 + extraout_x12;
      lVar6 = FUN_00154964(uVar20);
      uVar23 = uVar23 + lVar3;
      uVar19 = ((uVar24 ^ uVar17) & uVar20 ^ uVar24 & uVar17) + lVar6 + lVar3;
      lVar3 = FUN_00154974(uVar23);
      lVar3 = (uVar14 & (uVar23 ^ 0xffffffffffffffff) ^ extraout_x9_06 & uVar23) +
              uVar16 + puVar26[6] + lVar3 + extraout_x11;
      lVar6 = FUN_00154964(uVar19);
      uVar24 = uVar24 + lVar3;
      uVar16 = ((uVar17 ^ uVar20) & uVar19 ^ uVar17 & uVar20) + lVar6 + lVar3;
      lVar3 = FUN_00154974(uVar24);
      lVar3 = (extraout_x9_07 & (uVar24 ^ 0xffffffffffffffff) ^ uVar23 & uVar24) +
              uVar14 + puVar26[7] + lVar3 + uVar15;
      uVar15 = ((extraout_x12_00 >> 0x3d | extraout_x12_00 << 3) ^
                (extraout_x12_00 >> 0x13 | extraout_x12_00 << 0x2d) ^ extraout_x12_00 >> 6) + uVar22
               + ((uVar18 >> 8 | uVar18 << 0x38) ^ (uVar18 >> 1 | uVar18 << 0x3f) ^ uVar18 >> 7) +
                 uVar15;
      lVar6 = FUN_00154964(uVar16);
      uVar14 = ((uVar20 ^ uVar19) & uVar16 ^ uVar20 & uVar19) + lVar6 + lVar3;
      lVar3 = FUN_00154974(uVar17 + lVar3);
      lVar3 = (uVar23 & (extraout_x8_05 ^ 0xffffffffffffffff) ^ uVar24 & extraout_x8_05) +
              extraout_x9_08 + puVar26[8] + lVar3 + uVar18;
      uVar18 = ((extraout_x11_00 >> 0x3d | extraout_x11_00 << 3) ^
                (extraout_x11_00 >> 0x13 | extraout_x11_00 << 0x2d) ^ extraout_x11_00 >> 6) +
               extraout_x18_00 +
               ((uVar27 >> 8 | uVar27 << 0x38) ^ (uVar27 >> 1 | uVar27 << 0x3f) ^ uVar27 >> 7) +
               uVar18;
      FUN_00154964(uVar14);
      uVar20 = uVar20 + lVar3;
      lVar3 = FUN_00154974(uVar20,uVar19 & uVar16);
      lVar3 = (uVar24 & (uVar20 ^ 0xffffffffffffffff) ^ extraout_x8_06 & uVar20) +
              uVar23 + puVar26[9] + lVar3 + uVar27;
      uVar27 = ((uVar15 >> 0x3d | uVar15 * 8) ^ (uVar15 >> 0x13 | uVar15 << 0x2d) ^ uVar15 >> 6) +
               extraout_x15 +
               ((local_88 >> 8 | local_88 << 0x38) ^ (local_88 >> 1 | local_88 << 0x3f) ^
               local_88 >> 7) + uVar27;
      lVar6 = FUN_00154964(extraout_x9_09);
      uVar17 = ((uVar16 ^ uVar14) & extraout_x9_10 ^ uVar16 & uVar14) + lVar6 + lVar3;
      lVar3 = FUN_00154974(uVar19 + lVar3);
      lVar3 = (extraout_x8_07 & (extraout_x10 ^ 0xffffffffffffffff) ^ uVar20 & extraout_x10) +
              uVar24 + puVar26[10] + lVar3 + local_88;
      local_88 = ((uVar18 >> 0x3d | uVar18 * 8) ^ (uVar18 >> 0x13 | uVar18 << 0x2d) ^ uVar18 >> 6) +
                 extraout_x14 +
                 ((local_90 >> 8 | local_90 << 0x38) ^ (local_90 >> 1 | local_90 << 0x3f) ^
                 local_90 >> 7) + local_88;
      lVar6 = FUN_00154964(uVar17);
      uVar16 = uVar16 + lVar3;
      uVar23 = ((uVar14 ^ extraout_x9_11) & uVar17 ^ uVar14 & extraout_x9_11) + lVar6 + lVar3;
      lVar3 = FUN_00154974(uVar16);
      lVar3 = lVar3 + local_90;
      local_90 = ((uVar27 >> 0x3d | uVar27 * 8) ^ (uVar27 >> 0x13 | uVar27 << 0x2d) ^ uVar27 >> 6) +
                 extraout_x13_00 +
                 ((local_98 >> 8 | local_98 << 0x38) ^ (local_98 >> 1 | local_98 << 0x3f) ^
                 local_98 >> 7) + local_90;
      lVar3 = FUN_00154964((uVar20 & (uVar16 ^ 0xffffffffffffffff) ^ extraout_x10_00 & uVar16) +
                           extraout_x8_08 + puVar26[0xb] + lVar3,uVar23);
      uVar14 = uVar14 + extraout_x8_09;
      uVar19 = ((extraout_x9_12 ^ uVar17) & uVar23 ^ extraout_x9_12 & uVar17) + lVar3 +
               extraout_x8_09;
      lVar3 = FUN_00154974(uVar14);
      lVar3 = (extraout_x10_01 & (uVar14 ^ 0xffffffffffffffff) ^ uVar16 & uVar14) +
              uVar20 + puVar26[0xc] + lVar3 + local_98;
      local_98 = ((local_88 >> 0x3d | local_88 * 8) ^ (local_88 >> 0x13 | local_88 << 0x2d) ^
                 local_88 >> 6) + extraout_x12_01 +
                 ((local_a0 >> 8 | local_a0 << 0x38) ^ (local_a0 >> 1 | local_a0 << 0x3f) ^
                 local_a0 >> 7) + local_98;
      lVar6 = FUN_00154964(uVar19);
      FUN_00154974(((uVar17 ^ uVar23) & uVar19 ^ uVar17 & uVar23) + lVar6 + lVar3,
                   extraout_x9_13 + lVar3);
      local_a0 = ((local_90 >> 0x3d | local_90 * 8) ^ (local_90 >> 0x13 | local_90 << 0x2d) ^
                 local_90 >> 6) + extraout_x11_01 +
                 ((uVar29 >> 8 | uVar29 << 0x38) ^ (uVar29 >> 1 | uVar29 << 0x3f) ^ uVar29 >> 7) +
                 local_a0;
      lVar3 = FUN_00154964(extraout_x8_10);
      uVar17 = uVar17 + extraout_x10_02;
      uVar21 = ((uVar23 ^ uVar19) & extraout_x8_11 ^ uVar23 & uVar19) + lVar3 + extraout_x10_02;
      lVar3 = FUN_00154974(uVar17);
      lVar3 = (uVar14 & (uVar17 ^ 0xffffffffffffffff) ^ extraout_x9_14 & uVar17) +
              uVar16 + puVar26[0xe] + lVar3 + uVar29;
      uVar29 = ((local_98 >> 0x3d | local_98 * 8) ^ (local_98 >> 0x13 | local_98 << 0x2d) ^
               local_98 >> 6) + uVar15 +
               ((uVar28 >> 8 | uVar28 << 0x38) ^ (uVar28 >> 1 | uVar28 << 0x3f) ^ uVar28 >> 7) +
               uVar29;
      lVar6 = FUN_00154964(uVar21);
      uVar23 = uVar23 + lVar3;
      uVar16 = ((uVar19 ^ extraout_x8_12) & uVar21 ^ uVar19 & extraout_x8_12) + lVar6 + lVar3;
      lVar3 = FUN_00154974(uVar23);
      lVar3 = lVar3 + uVar28;
      lVar6 = ((local_a0 >> 0x3d | local_a0 * 8) ^ (local_a0 >> 0x13 | local_a0 << 0x2d) ^
              local_a0 >> 6) + uVar18;
      uVar28 = lVar6 + ((uVar22 >> 8 | uVar22 << 0x38) ^ (uVar22 >> 1 | uVar22 << 0x3f) ^
                       uVar22 >> 7) + uVar28;
      lVar3 = FUN_00154964(uVar16,lVar6,uVar14 + puVar26[0xf] + lVar3);
      uVar19 = uVar19 + extraout_x10_03;
      uVar14 = ((extraout_x8_13 ^ uVar21) & uVar16 ^ extraout_x8_13 & uVar21) + lVar3 +
               extraout_x10_03;
      uVar24 = extraout_x14_00;
      uVar20 = extraout_x15_00;
      uVar25 = extraout_x18_01;
      puVar26 = puVar1;
    } while (puVar1 != (undefined8 *)&DAT_0018c3e0);
    lVar3 = FUN_00154974(uVar19);
    lVar3 = (uVar17 & (uVar19 ^ 0xffffffffffffffff) ^ uVar23 & uVar19) +
            lVar3 + -0x35d8c13115d99e64 + extraout_x9_15;
    FUN_00154964(uVar14);
    FUN_00154974(extraout_x8_14 + lVar3,uVar21 & uVar16);
    FUN_00154964(extraout_x9_16,0xd186b8c721c0c207);
    uVar21 = uVar21 + extraout_x18_02;
    FUN_00154974(uVar21,(uVar16 ^ uVar14) & extraout_x9_17 ^ uVar16 & uVar14);
    FUN_00154964(extraout_x18_03,0xeada7dd6cde0eb1e);
    uVar16 = uVar16 + extraout_x15_01;
    FUN_00154974(uVar16,(uVar14 ^ extraout_x9_18) & extraout_x18_04 ^ uVar14 & extraout_x9_18);
    FUN_00154964(extraout_x15_02,extraout_x8_15 & (uVar16 ^ 0xffffffffffffffff) ^ uVar21 & uVar16);
    uVar14 = uVar14 + extraout_x14_01;
    lVar3 = FUN_00154974(uVar14,(extraout_x9_19 ^ extraout_x18_05) & extraout_x15_03 ^
                                extraout_x9_19 & extraout_x18_05);
    lVar3 = FUN_00154964(extraout_x8_16 + 0x6f067aa72176fba + extraout_x13_01 + lVar3,
                         extraout_x14_02,uVar21 & (uVar14 ^ 0xffffffffffffffff) ^ uVar16 & uVar14);
    FUN_00154974(((extraout_x18_06 ^ extraout_x15_04) & extraout_x14_03 ^
                 extraout_x18_06 & extraout_x15_04) + lVar3 + extraout_x13_02,
                 extraout_x9_20 + extraout_x13_02);
    lVar3 = FUN_00154964(extraout_x8_17,
                         uVar16 & (extraout_x9_21 ^ 0xffffffffffffffff) ^ uVar14 & extraout_x9_21);
    uVar22 = ((extraout_x15_05 ^ extraout_x14_04) & extraout_x8_18 ^
             extraout_x15_05 & extraout_x14_04) + lVar3 + extraout_x12_02;
    FUN_00154974(extraout_x18_07 + extraout_x12_02);
    lVar3 = FUN_00154964(uVar22,uVar14 & (extraout_x18_08 ^ 0xffffffffffffffff) ^
                                extraout_x9_22 & extraout_x18_08);
    uVar17 = ((extraout_x14_05 ^ extraout_x8_19) & uVar22 ^ extraout_x14_05 & extraout_x8_19) +
             lVar3 + extraout_x11_02;
    lVar3 = FUN_00154974(extraout_x15_06 + extraout_x11_02);
    lVar3 = (extraout_x9_23 & (extraout_x15_07 ^ 0xffffffffffffffff) ^
            extraout_x18_09 & extraout_x15_07) + uVar14 + 0x1b710b35131c471b + uVar15 + lVar3;
    lVar6 = FUN_00154964(uVar17);
    uVar15 = ((extraout_x8_20 ^ uVar22) & uVar17 ^ extraout_x8_20 & uVar22) + lVar6 + lVar3;
    lVar3 = FUN_00154974(extraout_x14_06 + lVar3);
    FUN_00154964(uVar15);
    lVar3 = FUN_00154974(extraout_x8_21 +
                         (extraout_x18_10 & (extraout_x14_07 ^ 0xffffffffffffffff) ^
                         extraout_x15_08 & extraout_x14_07) +
                         extraout_x9_24 + 0x28db77f523047d84 + uVar18 + lVar3,uVar22 & uVar17);
    FUN_00154964(extraout_x9_25);
    uVar22 = uVar22 + (extraout_x15_09 & (extraout_x8_22 ^ 0xffffffffffffffff) ^
                      extraout_x14_08 & extraout_x8_22) +
                      extraout_x18_11 + 0x32caab7b40c72493 + uVar27 + lVar3;
    lVar3 = FUN_00154974(uVar22,uVar17 & uVar15);
    lVar3 = (extraout_x14_09 & (uVar22 ^ 0xffffffffffffffff) ^ extraout_x8_23 & uVar22) +
            extraout_x15_10 + 0x3c9ebe0a15c9bebc + local_88 + lVar3;
    FUN_00154964(extraout_x18_12);
    uVar17 = uVar17 + lVar3;
    lVar3 = FUN_00154974(uVar17,uVar15 & extraout_x9_26);
    lVar3 = (extraout_x8_24 & (uVar17 ^ 0xffffffffffffffff) ^ uVar22 & uVar17) +
            extraout_x14_10 + 0x431d67c49c100d4c + local_90 + lVar3;
    FUN_00154964(extraout_x15_11);
    uVar15 = uVar15 + lVar3;
    lVar3 = FUN_00154974(uVar15,extraout_x9_27 & extraout_x18_13);
    lVar3 = FUN_00154964((uVar22 & (uVar15 ^ 0xffffffffffffffff) ^ uVar17 & uVar15) +
                         extraout_x8_25 + 0x4cc5d4becb3e42b6 + local_98 + lVar3,extraout_x14_11);
    lVar3 = FUN_00154974(((extraout_x18_14 ^ extraout_x15_12) & extraout_x14_12 ^
                         extraout_x18_14 & extraout_x15_12) + lVar3 + extraout_x8_26,
                         extraout_x9_28 + extraout_x8_26);
    lVar3 = (uVar17 & (extraout_x9_29 ^ 0xffffffffffffffff) ^ uVar15 & extraout_x9_29) +
            uVar22 + 0x597f299cfc657e2a + local_a0 + lVar3;
    lVar6 = FUN_00154964(extraout_x8_27);
    uVar22 = ((extraout_x15_13 ^ extraout_x14_13) & extraout_x8_28 ^
             extraout_x15_13 & extraout_x14_13) + lVar6 + lVar3;
    lVar3 = FUN_00154974(extraout_x18_15 + lVar3);
    lVar3 = (uVar15 & (extraout_x18_16 ^ 0xffffffffffffffff) ^ extraout_x9_30 & extraout_x18_16) +
            uVar17 + 0x5fcb6fab3ad6faec + uVar29 + lVar3;
    lVar6 = FUN_00154964(uVar22);
    uVar18 = ((extraout_x14_14 ^ extraout_x8_29) & uVar22 ^ extraout_x14_14 & extraout_x8_29) +
             lVar6 + lVar3;
    lVar3 = FUN_00154974(extraout_x15_14 + lVar3);
    lVar3 = (extraout_x9_31 & (extraout_x15_15 ^ 0xffffffffffffffff) ^
            extraout_x18_17 & extraout_x15_15) + uVar15 + 0x6c44198c4a475817 + uVar28 + lVar3;
    lVar6 = FUN_00154964(uVar18);
    *(ulong *)(param_1 + 0xa8) =
         ((extraout_x8_30 ^ uVar22) & uVar18 ^ extraout_x8_30 & uVar22) + lVar3 + uVar7 + lVar6;
    *(ulong *)(param_1 + 0xb0) = uVar8 + uVar18;
    *(ulong *)(param_1 + 0xb8) = uVar9 + uVar22;
    *(ulong *)(param_1 + 0xc0) = lVar10 + extraout_x8_30;
    *(ulong *)(param_1 + 200) = uVar11 + extraout_x14_15 + lVar3;
    *(ulong *)(param_1 + 0xd0) = uVar12 + extraout_x15_16;
    *(ulong *)(param_1 + 0xd8) = uVar13 + extraout_x18_18;
    *(long *)(param_1 + 0xe0) = lVar2 + extraout_x9_32;
    local_b0 = local_b0 + 0x80;
    local_f8 = local_f8 + -1;
  } while (local_f8 != 0);
  return 0xf4;
}

