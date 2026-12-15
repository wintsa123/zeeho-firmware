// 功能：功能未能确认；可见对 NEON_rev32 的调用。
// rea decompile_all
// name: FUN_00224c68
// address: 0x224c68
// body: available
// range: 0x224c68-0x2258bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00224c68(uint *param_1,undefined1 (*param_2) [16],long param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  uint uVar21;
  int *piVar22;
  uint uVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  uint uVar29;
  uint uVar30;
  ulong uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  long local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (param_3 != 0) {
    uVar29 = *param_1;
    local_68 = param_1[1];
    local_64 = param_1[2];
    local_60 = param_1[3];
    local_5c = param_1[5];
    local_58 = param_1[6];
    uVar30 = param_1[4];
    local_54 = param_1[7];
    do {
      local_50 = param_3 + -1;
      uVar15 = (*(uint *)*param_2 & 0xff00ff00) >> 8 | (*(uint *)*param_2 & 0xff00ff) << 8;
      uVar6 = uVar15 >> 0x10 | uVar15 << 0x10;
      uVar15 = (*(uint *)(*param_2 + 4) & 0xff00ff00) >> 8 |
               (*(uint *)(*param_2 + 4) & 0xff00ff) << 8;
      uVar12 = uVar15 >> 0x10 | uVar15 << 0x10;
      iVar2 = ((uVar30 >> 0xb | uVar30 << 0x15) ^ (uVar30 >> 6 | uVar30 << 0x1a) ^
              (uVar30 >> 0x19 | uVar30 << 7)) +
              (local_58 & (uVar30 ^ 0xffffffff) ^ uVar30 & local_5c) + uVar6 + local_54 + 0x428a2f98
      ;
      uVar15 = iVar2 + local_60;
      uVar31 = 0x21;
      uVar25 = 0x11;
      uVar23 = 0;
      iVar3 = ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
              (uVar15 >> 0x19 | uVar15 * 0x80)) +
              (local_5c & (uVar15 ^ 0xffffffff) ^ uVar15 & uVar30) + uVar12 + local_58 + 0x71374491;
      uVar11 = iVar3 + local_64;
      uVar19 = (*(uint *)(*param_2 + 8) & 0xff00ff00) >> 8 |
               (*(uint *)(*param_2 + 8) & 0xff00ff) << 8;
      uVar27 = 0x1d;
      uVar28 = 0x1e;
      iVar4 = ((uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 6 | uVar11 * 0x4000000) ^
              (uVar11 >> 0x19 | uVar11 * 0x80)) + (uVar30 & (uVar11 ^ 0xffffffff) ^ uVar15 & uVar11)
              + (uVar19 >> 0x10 | uVar19 << 0x10) + local_5c + -0x4a3f0431;
      uVar19 = iVar4 + local_68;
      uVar9 = (*(uint *)(*param_2 + 0xc) & 0xff00ff00) >> 8 |
              (*(uint *)(*param_2 + 0xc) & 0xff00ff) << 8;
      iVar5 = ((uVar19 >> 0xb | uVar19 * 0x200000) ^ (uVar19 >> 6 | uVar19 * 0x4000000) ^
              (uVar19 >> 0x19 | uVar19 * 0x80)) + (uVar15 & (uVar19 ^ 0xffffffff) ^ uVar11 & uVar19)
              + (uVar9 >> 0x10 | uVar9 << 0x10) + uVar30 + -0x164a245b;
      uVar9 = iVar5 + uVar29;
      uVar14 = (*(uint *)param_2[1] & 0xff00ff00) >> 8 | (*(uint *)param_2[1] & 0xff00ff) << 8;
      uVar18 = ((uVar29 >> 0xd | uVar29 << 0x13) ^ (uVar29 >> 2 | uVar29 << 0x1e) ^
               (uVar29 >> 0x16 | uVar29 << 10)) +
               ((local_68 ^ local_64) & uVar29 ^ local_68 & local_64) + iVar2;
      iVar2 = ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
              (uVar9 >> 0x19 | uVar9 * 0x80)) + (uVar11 & (uVar9 ^ 0xffffffff) ^ uVar19 & uVar9) +
              (uVar14 >> 0x10 | uVar14 << 0x10) + 0x3956c25b + uVar15;
      uVar15 = uVar18 + iVar2;
      uVar14 = iVar3 + ((uVar18 >> 0xd | uVar18 * 0x80000) ^ (uVar18 >> 2 | uVar18 * 0x40000000) ^
                       (uVar18 >> 0x16 | uVar18 * 0x400)) +
                       ((uVar29 ^ local_68) & uVar18 ^ uVar29 & local_68);
      uVar17 = (*(uint *)(param_2[1] + 4) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2[1] + 4) & 0xff00ff) << 8;
      uVar7 = (*(uint *)(param_2[1] + 8) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2[1] + 8) & 0xff00ff) << 8;
      iVar3 = ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
              (uVar15 >> 0x19 | uVar15 * 0x80)) + (uVar19 & (uVar15 ^ 0xffffffff) ^ uVar9 & uVar15)
              + (uVar17 >> 0x10 | uVar17 << 0x10) + 0x59f111f1 + uVar11;
      uVar11 = uVar14 + iVar3;
      uVar17 = iVar4 + ((uVar14 >> 0xd | uVar14 * 0x80000) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^
                       (uVar14 >> 0x16 | uVar14 * 0x400)) +
                       ((uVar18 ^ uVar29) & uVar14 ^ uVar18 & uVar29);
      iVar4 = ((uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 6 | uVar11 * 0x4000000) ^
              (uVar11 >> 0x19 | uVar11 * 0x80)) + (uVar9 & (uVar11 ^ 0xffffffff) ^ uVar15 & uVar11)
              + (uVar7 >> 0x10 | uVar7 << 0x10) + 0x923f82a4 + uVar19;
      uVar19 = iVar5 + ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
                       (uVar17 >> 0x16 | uVar17 * 0x400)) +
                       ((uVar18 ^ uVar14) & uVar17 ^ uVar18 & uVar14);
      uVar7 = (*(uint *)(param_2[1] + 0xc) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2[1] + 0xc) & 0xff00ff) << 8;
      uVar18 = uVar17 + iVar4;
      uVar14 = iVar2 + ((uVar19 >> 0xd | uVar19 * 0x80000) ^ (uVar19 >> 2 | uVar19 * 0x40000000) ^
                       (uVar19 >> 0x16 | uVar19 * 0x400)) +
                       ((uVar14 ^ uVar17) & uVar19 ^ uVar14 & uVar17);
      iVar2 = ((uVar18 >> 0xb | uVar18 * 0x200000) ^ (uVar18 >> 6 | uVar18 * 0x4000000) ^
              (uVar18 >> 0x19 | uVar18 * 0x80)) + (uVar15 & (uVar18 ^ 0xffffffff) ^ uVar11 & uVar18)
              + (uVar7 >> 0x10 | uVar7 << 0x10) + 0xab1c5ed5 + uVar9;
      uVar9 = uVar19 + iVar2;
      uVar17 = iVar3 + ((uVar14 >> 0xd | uVar14 * 0x80000) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^
                       (uVar14 >> 0x16 | uVar14 * 0x400)) +
                       ((uVar17 ^ uVar19) & uVar14 ^ uVar17 & uVar19);
      uVar7 = (*(uint *)param_2[2] & 0xff00ff00) >> 8 | (*(uint *)param_2[2] & 0xff00ff) << 8;
      iVar3 = ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
              (uVar9 >> 0x19 | uVar9 * 0x80)) + (uVar11 & (uVar9 ^ 0xffffffff) ^ uVar18 & uVar9) +
              (uVar7 >> 0x10 | uVar7 << 0x10) + 0xd807aa98 + uVar15;
      uVar15 = uVar14 + iVar3;
      uVar19 = iVar4 + ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
                       (uVar17 >> 0x16 | uVar17 * 0x400)) +
                       ((uVar19 ^ uVar14) & uVar17 ^ uVar19 & uVar14);
      uVar7 = (*(uint *)(param_2[2] + 4) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2[2] + 4) & 0xff00ff) << 8;
      uVar8 = uVar7 >> 0x10 | uVar7 << 0x10;
      uVar14 = iVar2 + ((uVar19 >> 0xd | uVar19 * 0x80000) ^ (uVar19 >> 2 | uVar19 * 0x40000000) ^
                       (uVar19 >> 0x16 | uVar19 * 0x400)) +
                       ((uVar14 ^ uVar17) & uVar19 ^ uVar14 & uVar17);
      iVar2 = ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
              (uVar15 >> 0x19 | uVar15 * 0x80)) + (uVar18 & (uVar15 ^ 0xffffffff) ^ uVar9 & uVar15)
              + uVar8 + 0x12835b01 + uVar11;
      uVar7 = (*(uint *)(param_2[2] + 8) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2[2] + 8) & 0xff00ff) << 8;
      uVar11 = uVar17 + iVar2;
      uVar17 = iVar3 + ((uVar14 >> 0xd | uVar14 * 0x80000) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^
                       (uVar14 >> 0x16 | uVar14 * 0x400)) +
                       ((uVar17 ^ uVar19) & uVar14 ^ uVar17 & uVar19);
      iVar3 = ((uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 6 | uVar11 * 0x4000000) ^
              (uVar11 >> 0x19 | uVar11 * 0x80)) + (uVar9 & (uVar11 ^ 0xffffffff) ^ uVar15 & uVar11)
              + (uVar7 >> 0x10 | uVar7 << 0x10) + 0x243185be + uVar18;
      uVar18 = uVar19 + iVar3;
      uVar7 = iVar2 + ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
                      (uVar17 >> 0x16 | uVar17 * 0x400)) +
                      ((uVar19 ^ uVar14) & uVar17 ^ uVar19 & uVar14);
      uVar19 = (*(uint *)(param_2[2] + 0xc) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2[2] + 0xc) & 0xff00ff) << 8;
      iVar2 = ((uVar18 >> 0xb | uVar18 * 0x200000) ^ (uVar18 >> 6 | uVar18 * 0x4000000) ^
              (uVar18 >> 0x19 | uVar18 * 0x80)) + (uVar15 & (uVar18 ^ 0xffffffff) ^ uVar11 & uVar18)
              + (uVar19 >> 0x10 | uVar19 << 0x10) + 0x550c7dc3 + uVar9;
      uVar19 = uVar14 + iVar2;
      uVar9 = iVar3 + ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
                      (uVar7 >> 0x16 | uVar7 * 0x400)) +
                      ((uVar14 ^ uVar17) & uVar7 ^ uVar14 & uVar17);
      uVar14 = (*(uint *)param_2[3] & 0xff00ff00) >> 8 | (*(uint *)param_2[3] & 0xff00ff) << 8;
      iVar3 = ((uVar19 >> 0xb | uVar19 * 0x200000) ^ (uVar19 >> 6 | uVar19 * 0x4000000) ^
              (uVar19 >> 0x19 | uVar19 * 0x80)) + (uVar11 & (uVar19 ^ 0xffffffff) ^ uVar18 & uVar19)
              + (uVar14 >> 0x10 | uVar14 << 0x10) + 0x72be5d74 + uVar15;
      uVar15 = uVar17 + iVar3;
      uVar14 = iVar2 + ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
                       (uVar9 >> 0x16 | uVar9 * 0x400)) +
                       ((uVar17 ^ uVar7) & uVar9 ^ uVar17 & uVar7);
      uVar10 = (*(uint *)(param_2[3] + 4) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2[3] + 4) & 0xff00ff) << 8;
      uVar17 = iVar3 + ((uVar14 >> 0xd | uVar14 * 0x80000) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^
                       (uVar14 >> 0x16 | uVar14 * 0x400)) +
                       ((uVar7 ^ uVar9) & uVar14 ^ uVar7 & uVar9);
      iVar2 = ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
              (uVar15 >> 0x19 | uVar15 * 0x80)) + (uVar18 & (uVar15 ^ 0xffffffff) ^ uVar19 & uVar15)
              + (uVar10 >> 0x10 | uVar10 << 0x10) + 0x80deb1fe + uVar11;
      uVar7 = uVar7 + iVar2;
      uVar11 = iVar2 + ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
                       (uVar17 >> 0x16 | uVar17 * 0x400)) +
                       ((uVar9 ^ uVar14) & uVar17 ^ uVar9 & uVar14);
      uVar10 = (*(uint *)(param_2[3] + 8) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2[3] + 8) & 0xff00ff) << 8;
      uVar10 = uVar10 >> 0x10 | uVar10 << 0x10;
      iVar2 = ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
              (uVar7 >> 0x19 | uVar7 * 0x80)) + (uVar19 & (uVar7 ^ 0xffffffff) ^ uVar15 & uVar7) +
              uVar10 + 0x9bdc06a7 + uVar18;
      uVar9 = uVar9 + iVar2;
      uVar18 = iVar2 + ((uVar11 >> 0xd | uVar11 * 0x80000) ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^
                       (uVar11 >> 0x16 | uVar11 * 0x400)) +
                       ((uVar14 ^ uVar17) & uVar11 ^ uVar14 & uVar17);
      uVar21 = (*(uint *)(param_2[3] + 0xc) & 0xff00ff00) >> 8 |
               (*(uint *)(param_2[3] + 0xc) & 0xff00ff) << 8;
      iVar2 = ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
              (uVar9 >> 0x19 | uVar9 * 0x80)) + (uVar15 & (uVar9 ^ 0xffffffff) ^ uVar7 & uVar9) +
              (uVar21 >> 0x10 | uVar21 << 0x10) + 0xc19bf174 + uVar19;
      auVar35 = NEON_rev32(*param_2,1);
      auVar34 = NEON_rev32(param_2[1],1);
      auVar33 = NEON_rev32(param_2[2],1);
      auVar32 = NEON_rev32(param_2[3],1);
      uVar14 = uVar14 + iVar2;
      uVar19 = iVar2 + ((uVar18 >> 0xd | uVar18 * 0x80000) ^ (uVar18 >> 2 | uVar18 * 0x40000000) ^
                       (uVar18 >> 0x16 | uVar18 * 0x400)) +
                       ((uVar17 ^ uVar11) & uVar18 ^ uVar17 & uVar11);
      uStack_38 = auVar35._8_8_;
      local_40 = auVar35._0_8_;
      uStack_28 = auVar34._8_8_;
      local_30 = auVar34._0_8_;
      uStack_18 = auVar33._8_8_;
      local_20 = auVar33._0_8_;
      uStack_8 = auVar32._8_8_;
      local_10 = auVar32._0_8_;
      piVar22 = &DAT_002fef60;
      uVar21 = 0x10;
      while( true ) {
        lVar24 = (long)(int)uVar23;
        uVar13 = (ulong)(uVar21 + 0xf) & 0xf;
        iVar2 = ((uVar12 >> 0x12 | uVar12 << 0xe) ^ (uVar12 >> 7 | uVar12 << 0x19) ^ uVar12 >> 3) +
                ((uVar10 >> 0x13 | uVar10 << 0xd) ^ (uVar10 >> 0x11 | uVar10 << 0xf) ^ uVar10 >> 10)
                + uVar6 + uVar8;
        *(int *)((long)&local_40 + lVar24 * 4) = iVar2;
        uVar16 = (ulong)(uVar21 + 2) & 0xf;
        uVar23 = *(uint *)((long)&local_40 + uVar13 * 4);
        uVar6 = *(uint *)((long)&local_40 + uVar16 * 4);
        uVar20 = (ulong)(uVar21 + 3) & 0xf;
        iVar3 = *(int *)((long)&local_40 + ((ulong)(uVar21 + 10) & 0xf) * 4) +
                *(int *)((long)&local_40 + (uVar25 & 0xf) * 4) +
                ((uVar6 >> 0x12 | uVar6 << 0xe) ^ (uVar6 >> 7 | uVar6 << 0x19) ^ uVar6 >> 3) +
                ((uVar23 >> 0x13 | uVar23 << 0xd) ^ (uVar23 >> 0x11 | uVar23 << 0xf) ^ uVar23 >> 10)
        ;
        *(int *)((long)&local_40 + (uVar25 & 0xf) * 4) = iVar3;
        uVar6 = *(uint *)((long)&local_40 + lVar24 * 4);
        iVar2 = ((uVar14 >> 0xb | uVar14 << 0x15) ^ (uVar14 >> 6 | uVar14 << 0x1a) ^
                (uVar14 >> 0x19 | uVar14 << 7)) + (uVar7 & (uVar14 ^ 0xffffffff) ^ uVar14 & uVar9) +
                iVar2 + *piVar22 + uVar15;
        uVar17 = iVar2 + uVar17;
        uVar15 = *(uint *)((long)&local_40 + uVar20 * 4);
        iVar3 = ((uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 6 | uVar17 * 0x4000000) ^
                (uVar17 >> 0x19 | uVar17 * 0x80)) +
                (uVar9 & (uVar17 ^ 0xffffffff) ^ uVar17 & uVar14) + uVar7 + piVar22[1] + iVar3;
        uVar26 = (ulong)(uVar21 + 4) & 0xf;
        uVar23 = iVar3 + uVar11;
        iVar4 = *(int *)((long)&local_40 + ((ulong)(uVar21 + 0xb) & 0xf) * 4) +
                *(int *)((long)&local_40 + uVar16 * 4) +
                ((uVar15 >> 0x12 | uVar15 << 0xe) ^ (uVar15 >> 7 | uVar15 << 0x19) ^ uVar15 >> 3) +
                ((uVar6 >> 0x13 | uVar6 << 0xd) ^ (uVar6 >> 0x11 | uVar6 << 0xf) ^ uVar6 >> 10);
        *(int *)((long)&local_40 + uVar16 * 4) = iVar4;
        uVar7 = *(uint *)((long)&local_40 + uVar26 * 4);
        uVar6 = *(uint *)((long)&local_40 + (uVar31 & 0xf) * 4);
        uVar15 = iVar2 + ((uVar19 >> 0xd | uVar19 << 0x13) ^ (uVar19 >> 2 | uVar19 << 0x1e) ^
                         (uVar19 >> 0x16 | uVar19 << 10)) +
                         ((uVar18 ^ uVar11) & uVar19 ^ uVar18 & uVar11);
        iVar4 = ((uVar23 >> 0xb | uVar23 * 0x200000) ^ (uVar23 >> 6 | uVar23 * 0x4000000) ^
                (uVar23 >> 0x19 | uVar23 * 0x80)) +
                (uVar14 & (uVar23 ^ 0xffffffff) ^ uVar17 & uVar23) + uVar9 + piVar22[2] + iVar4;
        iVar2 = ((uVar7 >> 0x12 | uVar7 << 0xe) ^ (uVar7 >> 7 | uVar7 << 0x19) ^ uVar7 >> 3) +
                *(int *)((long)&local_40 + ((ulong)(uVar21 + 0xc) & 0xf) * 4) +
                ((uVar6 >> 0x13 | uVar6 << 0xd) ^ (uVar6 >> 0x11 | uVar6 << 0xf) ^ uVar6 >> 10) +
                *(int *)((long)&local_40 + uVar20 * 4);
        *(int *)((long)&local_40 + uVar20 * 4) = iVar2;
        uVar6 = iVar4 + uVar18;
        uVar11 = *(uint *)((long)&local_40 + ((ulong)(uVar21 + 0x12) & 0xf) * 4);
        uVar25 = (ulong)(uVar21 + 5) & 0xf;
        uVar7 = iVar3 + ((uVar15 >> 0xd | uVar15 * 0x80000) ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^
                        (uVar15 >> 0x16 | uVar15 * 0x400)) +
                        ((uVar19 ^ uVar18) & uVar15 ^ uVar19 & uVar18);
        uVar9 = *(uint *)((long)&local_40 + uVar25 * 4);
        iVar2 = ((uVar6 >> 0xb | uVar6 * 0x200000) ^ (uVar6 >> 6 | uVar6 * 0x4000000) ^
                (uVar6 >> 0x19 | uVar6 * 0x80)) + (uVar17 & (uVar6 ^ 0xffffffff) ^ uVar23 & uVar6) +
                uVar14 + piVar22[3] + iVar2;
        iVar3 = *(int *)((long)&local_40 + (uVar27 & 0xf) * 4) +
                *(int *)((long)&local_40 + uVar26 * 4) +
                ((uVar9 >> 0x12 | uVar9 << 0xe) ^ (uVar9 >> 7 | uVar9 << 0x19) ^ uVar9 >> 3) +
                ((uVar11 >> 0x13 | uVar11 << 0xd) ^ (uVar11 >> 0x11 | uVar11 << 0xf) ^ uVar11 >> 10)
        ;
        *(int *)((long)&local_40 + uVar26 * 4) = iVar3;
        uVar9 = iVar4 + ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
                        (uVar7 >> 0x16 | uVar7 * 0x400)) +
                        ((uVar15 ^ uVar19) & uVar7 ^ uVar15 & uVar19);
        uVar19 = iVar2 + uVar19;
        uVar11 = *(uint *)((long)&local_40 + ((ulong)(uVar21 + 0x13) & 0xf) * 4);
        uVar16 = (ulong)(uVar21 + 6) & 0xf;
        iVar3 = ((uVar19 >> 0xb | uVar19 * 0x200000) ^ (uVar19 >> 6 | uVar19 * 0x4000000) ^
                (uVar19 >> 0x19 | uVar19 * 0x80)) +
                (uVar23 & (uVar19 ^ 0xffffffff) ^ uVar6 & uVar19) + uVar17 + piVar22[4] + iVar3;
        uVar18 = *(uint *)((long)&local_40 + uVar16 * 4);
        uVar14 = iVar2 + ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
                         (uVar9 >> 0x16 | uVar9 * 0x400)) +
                         ((uVar15 ^ uVar7) & uVar9 ^ uVar15 & uVar7);
        uVar15 = uVar15 + iVar3;
        iVar2 = *(int *)((long)&local_40 + (uVar28 & 0xf) * 4) +
                *(int *)((long)&local_40 + uVar25 * 4) +
                ((uVar18 >> 0x12 | uVar18 << 0xe) ^ (uVar18 >> 7 | uVar18 << 0x19) ^ uVar18 >> 3) +
                ((uVar11 >> 0x13 | uVar11 << 0xd) ^ (uVar11 >> 0x11 | uVar11 << 0xf) ^ uVar11 >> 10)
        ;
        iVar4 = piVar22[5];
        *(int *)((long)&local_40 + uVar25 * 4) = iVar2;
        uVar17 = iVar3 + ((uVar14 >> 0xd | uVar14 * 0x80000) ^ (uVar14 >> 2 | uVar14 * 0x40000000) ^
                         (uVar14 >> 0x16 | uVar14 * 0x400)) +
                         ((uVar7 ^ uVar9) & uVar14 ^ uVar7 & uVar9);
        uVar25 = (ulong)(uVar21 + 7) & 0xf;
        uVar1 = uVar21 + 8;
        iVar2 = ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
                (uVar15 >> 0x19 | uVar15 * 0x80)) +
                (uVar6 & (uVar15 ^ 0xffffffff) ^ uVar19 & uVar15) + iVar2 + iVar4 + uVar23;
        uVar27 = (ulong)(uVar21 + 0x15);
        uVar7 = uVar7 + iVar2;
        uVar11 = *(uint *)((long)&local_40 + uVar25 * 4);
        uVar18 = *(uint *)((long)&local_40 + ((ulong)(uVar21 + 0x14) & 0xf) * 4);
        iVar3 = ((uVar11 >> 0x12 | uVar11 << 0xe) ^ (uVar11 >> 7 | uVar11 << 0x19) ^ uVar11 >> 3) +
                ((uVar18 >> 0x13 | uVar18 << 0xd) ^ (uVar18 >> 0x11 | uVar18 << 0xf) ^ uVar18 >> 10)
                + *(int *)((long)&local_40 + uVar16 * 4) + *(int *)((long)&local_40 + uVar13 * 4);
        *(int *)((long)&local_40 + uVar16 * 4) = iVar3;
        uVar23 = uVar1 & 0xf;
        uVar11 = iVar2 + ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
                         (uVar17 >> 0x16 | uVar17 * 0x400)) +
                         ((uVar9 ^ uVar14) & uVar17 ^ uVar9 & uVar14);
        iVar2 = ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
                (uVar7 >> 0x19 | uVar7 * 0x80)) + (uVar19 & (uVar7 ^ 0xffffffff) ^ uVar15 & uVar7) +
                iVar3 + piVar22[6] + uVar6;
        uVar9 = uVar9 + iVar2;
        uVar6 = *(uint *)((long)&local_40 + (long)(int)uVar23 * 4);
        uVar8 = *(uint *)((long)&local_40 + (uVar27 & 0xf) * 4);
        uVar18 = iVar2 + ((uVar11 >> 0xd | uVar11 * 0x80000) ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^
                         (uVar11 >> 0x16 | uVar11 * 0x400)) +
                         ((uVar14 ^ uVar17) & uVar11 ^ uVar14 & uVar17);
        iVar2 = ((uVar8 >> 0x13 | uVar8 << 0xd) ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^ uVar8 >> 10) +
                *(int *)((long)&local_40 + lVar24 * 4) +
                ((uVar6 >> 0x12 | uVar6 << 0xe) ^ (uVar6 >> 7 | uVar6 << 0x19) ^ uVar6 >> 3) +
                *(int *)((long)&local_40 + uVar25 * 4);
        iVar3 = piVar22[7];
        *(int *)((long)&local_40 + uVar25 * 4) = iVar2;
        iVar2 = ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
                (uVar9 >> 0x19 | uVar9 * 0x80)) + (uVar15 & (uVar9 ^ 0xffffffff) ^ uVar7 & uVar9) +
                iVar2 + iVar3 + uVar19;
        uVar14 = uVar14 + iVar2;
        uVar19 = iVar2 + ((uVar18 >> 0xd | uVar18 * 0x80000) ^ (uVar18 >> 2 | uVar18 * 0x40000000) ^
                         (uVar18 >> 0x16 | uVar18 * 0x400)) +
                         ((uVar17 ^ uVar11) & uVar18 ^ uVar17 & uVar11);
        if (uVar1 == 0x40) break;
        uVar25 = (ulong)(uVar21 + 9);
        uVar28 = (ulong)(uVar21 + 0x16);
        uVar6 = *(uint *)((long)&local_40 + (long)(int)uVar23 * 4);
        uVar8 = *(uint *)((long)&local_40 + (uVar31 & 0xf) * 4);
        uVar31 = (ulong)((int)uVar31 + 8);
        uVar12 = *(uint *)((long)&local_40 + (uVar25 & 0xf) * 4);
        uVar10 = *(uint *)((long)&local_40 + (uVar28 & 0xf) * 4);
        piVar22 = piVar22 + 8;
        uVar21 = uVar1;
      }
      uVar29 = uVar29 + uVar19;
      uVar30 = uVar30 + uVar14;
      local_64 = local_64 + uVar11;
      local_68 = local_68 + uVar18;
      *param_1 = uVar29;
      param_1[1] = local_68;
      local_5c = local_5c + uVar9;
      local_60 = local_60 + uVar17;
      local_58 = local_58 + uVar7;
      param_1[2] = local_64;
      param_1[3] = local_60;
      local_54 = local_54 + uVar15;
      param_1[4] = uVar30;
      param_1[5] = local_5c;
      param_1[6] = local_58;
      param_1[7] = local_54;
      param_2 = param_2 + 4;
      param_3 = local_50;
    } while (local_50 != 0);
  }
  return;
}

