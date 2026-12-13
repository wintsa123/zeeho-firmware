// 功能：功能未能确认；函数体调用了 FUN_001546e0。
// rea decompile_all
// name: FUN_00152578
// address: 0x152578
// body: available
// range: 0x152578-0x1543ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1525bc to 0x1546e0 FUN_001546e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00152578(long param_1,uint *param_2,long param_3)

{
  int iVar1;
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
  uint uVar16;
  uint uVar15;
  uint uVar18;
  uint uVar17;
  uint uVar20;
  uint uVar19;
  uint uVar22;
  uint uVar21;
  uint uVar24;
  uint uVar23;
  uint uVar26;
  uint uVar25;
  uint uVar28;
  uint uVar27;
  uint uVar30;
  uint uVar29;
  uint uVar32;
  uint uVar31;
  uint uVar34;
  uint uVar33;
  uint uVar36;
  uint uVar35;
  uint uVar38;
  uint uVar37;
  uint uVar40;
  uint uVar39;
  uint uVar42;
  uint uVar41;
  uint uVar44;
  uint uVar43;
  uint uVar46;
  uint uVar45;
  undefined8 uVar47;
  long local_8;
  
  if ((*(byte *)(param_1 + 200) & 1) != 0) {
    uVar47 = FUN_001546e0(param_1 + 0xa8);
    return uVar47;
  }
  local_8 = param_3;
  do {
    uVar13 = *(uint *)(param_1 + 0xb8);
    uVar14 = *(uint *)(param_1 + 0xa8);
    uVar15 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar16 = uVar15 >> 0x10 | uVar15 << 0x10;
    uVar17 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
    uVar18 = uVar17 >> 0x10 | uVar17 << 0x10;
    iVar1 = ((uVar13 >> 0xb | uVar13 << 0x15) ^ (uVar13 >> 6 | uVar13 << 0x1a) ^
            (uVar13 >> 0x19 | uVar13 << 7)) +
            ((*(uint *)(param_1 + 0xbc) ^ *(uint *)(param_1 + 0xc0)) & uVar13 ^
            *(uint *)(param_1 + 0xc0)) + *(int *)(param_1 + 0xc4) + 0x428a2f98 + uVar16;
    uVar15 = *(int *)(param_1 + 0xb4) + iVar1;
    uVar19 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
    uVar20 = uVar19 >> 0x10 | uVar19 << 0x10;
    uVar21 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
    uVar22 = uVar21 >> 0x10 | uVar21 << 0x10;
    uVar23 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    uVar24 = uVar23 >> 0x10 | uVar23 << 0x10;
    uVar25 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
    uVar26 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar2 = ((uVar14 >> 0xd | uVar14 << 0x13) ^ (uVar14 >> 2 | uVar14 << 0x1e) ^
            (uVar14 >> 0x16 | uVar14 << 10)) + iVar1 +
            ((uVar14 ^ *(uint *)(param_1 + 0xac)) & *(uint *)(param_1 + 0xb0)) +
            (uVar14 & *(uint *)(param_1 + 0xac));
    uVar27 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
    uVar28 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar29 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
    uVar30 = uVar29 >> 0x10 | uVar29 << 0x10;
    iVar1 = ((uVar13 ^ *(uint *)(param_1 + 0xbc)) & uVar15 ^ *(uint *)(param_1 + 0xbc)) + uVar18 +
            *(int *)(param_1 + 0xc0) + 0x71374491 +
            ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
            (uVar15 >> 0x19 | uVar15 * 0x80));
    uVar3 = *(int *)(param_1 + 0xb0) + iVar1;
    uVar4 = ((uVar2 >> 0xd | uVar2 * 0x80000) ^ (uVar2 >> 2 | uVar2 * 0x40000000) ^
            (uVar2 >> 0x16 | uVar2 * 0x400)) + iVar1 +
            ((uVar14 ^ uVar2) & *(uint *)(param_1 + 0xac)) + (uVar14 & uVar2);
    uVar31 = (param_2[8] & 0xff00ff00) >> 8 | (param_2[8] & 0xff00ff) << 8;
    uVar32 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar33 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
    uVar34 = uVar33 >> 0x10 | uVar33 << 0x10;
    iVar1 = ((uVar13 ^ uVar15) & uVar3 ^ uVar13) + uVar20 + *(int *)(param_1 + 0xbc) + -0x4a3f0431 +
            ((uVar3 >> 0xb | uVar3 * 0x200000) ^ (uVar3 >> 6 | uVar3 * 0x4000000) ^
            (uVar3 >> 0x19 | uVar3 * 0x80));
    uVar5 = *(int *)(param_1 + 0xac) + iVar1;
    uVar6 = ((uVar4 >> 0xd | uVar4 * 0x80000) ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^
            (uVar4 >> 0x16 | uVar4 * 0x400)) + iVar1 + ((uVar2 ^ uVar4) & uVar14) + (uVar2 & uVar4);
    iVar1 = ((uVar15 ^ uVar3) & uVar5 ^ uVar15) + uVar22 + uVar13 + 0xe9b5dba5 +
            ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
            (uVar5 >> 0x19 | uVar5 * 0x80));
    uVar7 = uVar14 + iVar1;
    uVar8 = ((uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
            (uVar6 >> 0x16 | uVar6 * 0x400)) + iVar1 + ((uVar4 ^ uVar6) & uVar2) + (uVar4 & uVar6);
    iVar1 = ((uVar3 ^ uVar5) & uVar7 ^ uVar3) + uVar15 + uVar24 + 0x3956c25b +
            ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
            (uVar7 >> 0x19 | uVar7 * 0x80));
    uVar2 = uVar2 + iVar1;
    uVar15 = ((uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
             (uVar8 >> 0x16 | uVar8 * 0x400)) + iVar1 + ((uVar6 ^ uVar8) & uVar4) + (uVar6 & uVar8);
    iVar1 = ((uVar5 ^ uVar7) & uVar2 ^ uVar5) + uVar3 + uVar26 + 0x59f111f1 +
            ((uVar2 >> 0xb | uVar2 * 0x200000) ^ (uVar2 >> 6 | uVar2 * 0x4000000) ^
            (uVar2 >> 0x19 | uVar2 * 0x80));
    uVar4 = uVar4 + iVar1;
    uVar3 = ((uVar15 >> 0xd | uVar15 * 0x80000) ^ (uVar15 >> 2 | uVar15 * 0x40000000) ^
            (uVar15 >> 0x16 | uVar15 * 0x400)) + iVar1 +
            ((uVar8 ^ uVar15) & uVar6) + (uVar8 & uVar15);
    iVar1 = ((uVar7 ^ uVar2) & uVar4 ^ uVar7) + uVar5 + uVar28 + 0x923f82a4 +
            ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
            (uVar4 >> 0x19 | uVar4 * 0x80));
    uVar6 = uVar6 + iVar1;
    uVar5 = ((uVar3 >> 0xd | uVar3 * 0x80000) ^ (uVar3 >> 2 | uVar3 * 0x40000000) ^
            (uVar3 >> 0x16 | uVar3 * 0x400)) + iVar1 + ((uVar15 ^ uVar3) & uVar8) + (uVar15 & uVar3)
    ;
    iVar1 = ((uVar2 ^ uVar4) & uVar6 ^ uVar2) + uVar7 + uVar30 + 0xab1c5ed5 +
            ((uVar6 >> 0xb | uVar6 * 0x200000) ^ (uVar6 >> 6 | uVar6 * 0x4000000) ^
            (uVar6 >> 0x19 | uVar6 * 0x80));
    uVar8 = uVar8 + iVar1;
    uVar7 = ((uVar5 >> 0xd | uVar5 * 0x80000) ^ (uVar5 >> 2 | uVar5 * 0x40000000) ^
            (uVar5 >> 0x16 | uVar5 * 0x400)) + iVar1 + ((uVar3 ^ uVar5) & uVar15) + (uVar3 & uVar5);
    iVar1 = ((uVar4 ^ uVar6) & uVar8 ^ uVar4) + uVar2 + uVar32 + 0xd807aa98 +
            ((uVar8 >> 0xb | uVar8 * 0x200000) ^ (uVar8 >> 6 | uVar8 * 0x4000000) ^
            (uVar8 >> 0x19 | uVar8 * 0x80));
    uVar15 = uVar15 + iVar1;
    uVar2 = ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
            (uVar7 >> 0x16 | uVar7 * 0x400)) + iVar1 + ((uVar5 ^ uVar7) & uVar3) + (uVar5 & uVar7);
    iVar1 = ((uVar6 ^ uVar8) & uVar15 ^ uVar6) + uVar4 + uVar34 + 0x12835b01 +
            ((uVar15 >> 0xb | uVar15 * 0x200000) ^ (uVar15 >> 6 | uVar15 * 0x4000000) ^
            (uVar15 >> 0x19 | uVar15 * 0x80));
    uVar3 = uVar3 + iVar1;
    uVar4 = ((uVar2 >> 0xd | uVar2 * 0x80000) ^ (uVar2 >> 2 | uVar2 * 0x40000000) ^
            (uVar2 >> 0x16 | uVar2 * 0x400)) + iVar1 + ((uVar7 ^ uVar2) & uVar5) + (uVar7 & uVar2);
    uVar35 = (param_2[10] & 0xff00ff00) >> 8 | (param_2[10] & 0xff00ff) << 8;
    uVar36 = uVar35 >> 0x10 | uVar35 << 0x10;
    uVar37 = (param_2[0xb] & 0xff00ff00) >> 8 | (param_2[0xb] & 0xff00ff) << 8;
    uVar38 = uVar37 >> 0x10 | uVar37 << 0x10;
    iVar1 = ((uVar8 ^ uVar15) & uVar3 ^ uVar8) + uVar6 + uVar36 + 0x243185be +
            ((uVar3 >> 0xb | uVar3 * 0x200000) ^ (uVar3 >> 6 | uVar3 * 0x4000000) ^
            (uVar3 >> 0x19 | uVar3 * 0x80));
    uVar5 = uVar5 + iVar1;
    uVar6 = ((uVar4 >> 0xd | uVar4 * 0x80000) ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^
            (uVar4 >> 0x16 | uVar4 * 0x400)) + iVar1 + ((uVar2 ^ uVar4) & uVar7) + (uVar2 & uVar4);
    iVar1 = ((uVar15 ^ uVar3) & uVar5 ^ uVar15) + uVar8 + uVar38 + 0x550c7dc3 +
            ((uVar5 >> 0xb | uVar5 * 0x200000) ^ (uVar5 >> 6 | uVar5 * 0x4000000) ^
            (uVar5 >> 0x19 | uVar5 * 0x80));
    uVar7 = uVar7 + iVar1;
    uVar8 = ((uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
            (uVar6 >> 0x16 | uVar6 * 0x400)) + iVar1 + ((uVar4 ^ uVar6) & uVar2) + (uVar4 & uVar6);
    uVar39 = (param_2[0xc] & 0xff00ff00) >> 8 | (param_2[0xc] & 0xff00ff) << 8;
    uVar40 = uVar39 >> 0x10 | uVar39 << 0x10;
    iVar1 = ((uVar3 ^ uVar5) & uVar7 ^ uVar3) + uVar15 + uVar40 + 0x72be5d74 +
            ((uVar7 >> 0xb | uVar7 * 0x200000) ^ (uVar7 >> 6 | uVar7 * 0x4000000) ^
            (uVar7 >> 0x19 | uVar7 * 0x80));
    uVar2 = uVar2 + iVar1;
    uVar9 = ((uVar8 >> 0xd | uVar8 * 0x80000) ^ (uVar8 >> 2 | uVar8 * 0x40000000) ^
            (uVar8 >> 0x16 | uVar8 * 0x400)) + iVar1 + ((uVar6 ^ uVar8) & uVar4) + (uVar6 & uVar8);
    uVar41 = (param_2[0xd] & 0xff00ff00) >> 8 | (param_2[0xd] & 0xff00ff) << 8;
    uVar42 = uVar41 >> 0x10 | uVar41 << 0x10;
    iVar1 = ((uVar5 ^ uVar7) & uVar2 ^ uVar5) + uVar3 + uVar42 + 0x80deb1fe +
            ((uVar2 >> 0xb | uVar2 * 0x200000) ^ (uVar2 >> 6 | uVar2 * 0x4000000) ^
            (uVar2 >> 0x19 | uVar2 * 0x80));
    uVar4 = uVar4 + iVar1;
    uVar10 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
             (uVar9 >> 0x16 | uVar9 * 0x400)) + iVar1 + ((uVar8 ^ uVar9) & uVar6) + (uVar8 & uVar9);
    uVar43 = (param_2[0xe] & 0xff00ff00) >> 8 | (param_2[0xe] & 0xff00ff) << 8;
    uVar44 = uVar43 >> 0x10 | uVar43 << 0x10;
    iVar1 = ((uVar7 ^ uVar2) & uVar4 ^ uVar7) + uVar5 + uVar44 + 0x9bdc06a7 +
            ((uVar4 >> 0xb | uVar4 * 0x200000) ^ (uVar4 >> 6 | uVar4 * 0x4000000) ^
            (uVar4 >> 0x19 | uVar4 * 0x80));
    uVar6 = uVar6 + iVar1;
    uVar11 = ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
             (uVar10 >> 0x16 | uVar10 * 0x400)) + iVar1 +
             ((uVar9 ^ uVar10) & uVar8) + (uVar9 & uVar10);
    uVar45 = (param_2[0xf] & 0xff00ff00) >> 8 | (param_2[0xf] & 0xff00ff) << 8;
    uVar46 = uVar45 >> 0x10 | uVar45 << 0x10;
    iVar1 = ((uVar2 ^ uVar4) & uVar6 ^ uVar2) + uVar7 + uVar46 + 0xc19bf174 +
            ((uVar6 >> 0xb | uVar6 * 0x200000) ^ (uVar6 >> 6 | uVar6 * 0x4000000) ^
            (uVar6 >> 0x19 | uVar6 * 0x80));
    uVar8 = uVar8 + iVar1;
    uVar12 = ((uVar11 >> 0xd | uVar11 * 0x80000) ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^
             (uVar11 >> 0x16 | uVar11 * 0x400)) + iVar1 +
             ((uVar10 ^ uVar11) & uVar9) + (uVar10 & uVar11);
    uVar15 = (((uVar43 & 0xffff) >> 3 | uVar44 << 0xd) ^ ((uVar43 & 0xffff) >> 1 | uVar44 << 0xf) ^
             uVar44 >> 10) +
             (((uVar17 & 0xffff) >> 2 | uVar18 << 0xe) ^ (uVar18 >> 7 | (uVar17 >> 0x10) << 0x19) ^
             uVar18 >> 3) + uVar16 + uVar34;
    iVar1 = ((uVar4 ^ uVar6) & uVar8 ^ uVar4) + uVar2 + uVar15 + 0xe49b69c1 +
            ((uVar8 >> 0xb | uVar8 * 0x200000) ^ (uVar8 >> 6 | uVar8 * 0x4000000) ^
            (uVar8 >> 0x19 | uVar8 * 0x80));
    uVar9 = uVar9 + iVar1;
    uVar16 = ((uVar12 >> 0xd | uVar12 * 0x80000) ^ (uVar12 >> 2 | uVar12 * 0x40000000) ^
             (uVar12 >> 0x16 | uVar12 * 0x400)) + iVar1 +
             ((uVar11 ^ uVar12) & uVar10) + (uVar11 & uVar12);
    uVar3 = (((uVar45 & 0xffff) >> 3 | uVar46 << 0xd) ^ ((uVar45 & 0xffff) >> 1 | uVar46 << 0xf) ^
            uVar46 >> 10) +
            (((uVar19 & 0xffff) >> 2 | uVar20 << 0xe) ^ (uVar20 >> 7 | (uVar19 >> 0x10) << 0x19) ^
            uVar20 >> 3) + uVar18 + uVar36;
    iVar1 = ((uVar6 ^ uVar8) & uVar9 ^ uVar6) + uVar4 + uVar3 + 0xefbe4786 +
            ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
            (uVar9 >> 0x19 | uVar9 * 0x80));
    uVar10 = uVar10 + iVar1;
    uVar17 = ((uVar16 >> 0xd | uVar16 * 0x80000) ^ (uVar16 >> 2 | uVar16 * 0x40000000) ^
             (uVar16 >> 0x16 | uVar16 * 0x400)) + iVar1 +
             ((uVar12 ^ uVar16) & uVar11) + (uVar12 & uVar16);
    uVar5 = ((uVar15 >> 0x13 | uVar15 * 0x2000) ^ (uVar15 >> 0x11 | uVar15 * 0x8000) ^ uVar15 >> 10)
            + (((uVar21 & 0xffff) >> 2 | uVar22 << 0xe) ^ (uVar22 >> 7 | (uVar21 >> 0x10) << 0x19) ^
              uVar22 >> 3) + uVar20 + uVar38;
    iVar1 = ((uVar8 ^ uVar9) & uVar10 ^ uVar8) + uVar6 + uVar5 + 0xfc19dc6 +
            ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
            (uVar10 >> 0x19 | uVar10 * 0x80));
    uVar11 = uVar11 + iVar1;
    uVar18 = ((uVar17 >> 0xd | uVar17 * 0x80000) ^ (uVar17 >> 2 | uVar17 * 0x40000000) ^
             (uVar17 >> 0x16 | uVar17 * 0x400)) + iVar1 +
             ((uVar16 ^ uVar17) & uVar12) + (uVar16 & uVar17);
    uVar7 = ((uVar3 >> 0x13 | uVar3 * 0x2000) ^ (uVar3 >> 0x11 | uVar3 * 0x8000) ^ uVar3 >> 10) +
            (((uVar23 & 0xffff) >> 2 | uVar24 << 0xe) ^ (uVar24 >> 7 | (uVar23 >> 0x10) << 0x19) ^
            uVar24 >> 3) + uVar22 + uVar40;
    iVar1 = ((uVar9 ^ uVar10) & uVar11 ^ uVar9) + uVar8 + uVar7 + 0x240ca1cc +
            ((uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 6 | uVar11 * 0x4000000) ^
            (uVar11 >> 0x19 | uVar11 * 0x80));
    uVar12 = uVar12 + iVar1;
    uVar19 = ((uVar18 >> 0xd | uVar18 * 0x80000) ^ (uVar18 >> 2 | uVar18 * 0x40000000) ^
             (uVar18 >> 0x16 | uVar18 * 0x400)) + iVar1 +
             ((uVar17 ^ uVar18) & uVar16) + (uVar17 & uVar18);
    uVar2 = ((uVar5 >> 0x13 | uVar5 * 0x2000) ^ (uVar5 >> 0x11 | uVar5 * 0x8000) ^ uVar5 >> 10) +
            (((uVar25 & 0xffff) >> 2 | uVar26 << 0xe) ^ (uVar26 >> 7 | (uVar25 >> 0x10) << 0x19) ^
            uVar26 >> 3) + uVar24 + uVar42;
    iVar1 = ((uVar10 ^ uVar11) & uVar12 ^ uVar10) + uVar9 + uVar2 + 0x2de92c6f +
            ((uVar12 >> 0xb | uVar12 * 0x200000) ^ (uVar12 >> 6 | uVar12 * 0x4000000) ^
            (uVar12 >> 0x19 | uVar12 * 0x80));
    uVar16 = uVar16 + iVar1;
    uVar20 = ((uVar19 >> 0xd | uVar19 * 0x80000) ^ (uVar19 >> 2 | uVar19 * 0x40000000) ^
             (uVar19 >> 0x16 | uVar19 * 0x400)) + iVar1 +
             ((uVar18 ^ uVar19) & uVar17) + (uVar18 & uVar19);
    uVar4 = ((uVar7 >> 0x13 | uVar7 * 0x2000) ^ (uVar7 >> 0x11 | uVar7 * 0x8000) ^ uVar7 >> 10) +
            (((uVar27 & 0xffff) >> 2 | uVar28 << 0xe) ^ (uVar28 >> 7 | (uVar27 >> 0x10) << 0x19) ^
            uVar28 >> 3) + uVar26 + uVar44;
    iVar1 = ((uVar11 ^ uVar12) & uVar16 ^ uVar11) + uVar10 + uVar4 + 0x4a7484aa +
            ((uVar16 >> 0xb | uVar16 * 0x200000) ^ (uVar16 >> 6 | uVar16 * 0x4000000) ^
            (uVar16 >> 0x19 | uVar16 * 0x80));
    uVar17 = uVar17 + iVar1;
    uVar21 = ((uVar20 >> 0xd | uVar20 * 0x80000) ^ (uVar20 >> 2 | uVar20 * 0x40000000) ^
             (uVar20 >> 0x16 | uVar20 * 0x400)) + iVar1 +
             ((uVar19 ^ uVar20) & uVar18) + (uVar19 & uVar20);
    uVar6 = ((uVar2 >> 0x13 | uVar2 * 0x2000) ^ (uVar2 >> 0x11 | uVar2 * 0x8000) ^ uVar2 >> 10) +
            (((uVar29 & 0xffff) >> 2 | uVar30 << 0xe) ^ (uVar30 >> 7 | (uVar29 >> 0x10) << 0x19) ^
            uVar30 >> 3) + uVar28 + uVar46;
    iVar1 = ((uVar12 ^ uVar16) & uVar17 ^ uVar12) + uVar11 + uVar6 + 0x5cb0a9dc +
            ((uVar17 >> 0xb | uVar17 * 0x200000) ^ (uVar17 >> 6 | uVar17 * 0x4000000) ^
            (uVar17 >> 0x19 | uVar17 * 0x80));
    uVar18 = uVar18 + iVar1;
    uVar22 = ((uVar21 >> 0xd | uVar21 * 0x80000) ^ (uVar21 >> 2 | uVar21 * 0x40000000) ^
             (uVar21 >> 0x16 | uVar21 * 0x400)) + iVar1 +
             ((uVar20 ^ uVar21) & uVar19) + (uVar20 & uVar21);
    uVar8 = ((uVar4 >> 0x13 | uVar4 * 0x2000) ^ (uVar4 >> 0x11 | uVar4 * 0x8000) ^ uVar4 >> 10) +
            uVar15 + (((uVar31 & 0xffff) >> 2 | uVar32 << 0xe) ^
                      (uVar32 >> 7 | (uVar31 >> 0x10) << 0x19) ^ uVar32 >> 3) + uVar30;
    iVar1 = ((uVar16 ^ uVar17) & uVar18 ^ uVar16) + uVar12 + uVar8 + 0x76f988da +
            ((uVar18 >> 0xb | uVar18 * 0x200000) ^ (uVar18 >> 6 | uVar18 * 0x4000000) ^
            (uVar18 >> 0x19 | uVar18 * 0x80));
    uVar19 = uVar19 + iVar1;
    uVar23 = ((uVar22 >> 0xd | uVar22 * 0x80000) ^ (uVar22 >> 2 | uVar22 * 0x40000000) ^
             (uVar22 >> 0x16 | uVar22 * 0x400)) + iVar1 +
             ((uVar21 ^ uVar22) & uVar20) + (uVar21 & uVar22);
    uVar9 = ((uVar6 >> 0x13 | uVar6 * 0x2000) ^ (uVar6 >> 0x11 | uVar6 * 0x8000) ^ uVar6 >> 10) +
            uVar3 + (((uVar33 & 0xffff) >> 2 | uVar34 << 0xe) ^
                     (uVar34 >> 7 | (uVar33 >> 0x10) << 0x19) ^ uVar34 >> 3) + uVar32;
    iVar1 = ((uVar17 ^ uVar18) & uVar19 ^ uVar17) + uVar16 + uVar9 + 0x983e5152 +
            ((uVar19 >> 0xb | uVar19 * 0x200000) ^ (uVar19 >> 6 | uVar19 * 0x4000000) ^
            (uVar19 >> 0x19 | uVar19 * 0x80));
    uVar20 = uVar20 + iVar1;
    uVar24 = ((uVar23 >> 0xd | uVar23 * 0x80000) ^ (uVar23 >> 2 | uVar23 * 0x40000000) ^
             (uVar23 >> 0x16 | uVar23 * 0x400)) + iVar1 +
             ((uVar22 ^ uVar23) & uVar21) + (uVar22 & uVar23);
    uVar10 = ((uVar8 >> 0x13 | uVar8 * 0x2000) ^ (uVar8 >> 0x11 | uVar8 * 0x8000) ^ uVar8 >> 10) +
             uVar5 + (((uVar35 & 0xffff) >> 2 | uVar36 << 0xe) ^
                      (uVar36 >> 7 | (uVar35 >> 0x10) << 0x19) ^ uVar36 >> 3) + uVar34;
    iVar1 = ((uVar18 ^ uVar19) & uVar20 ^ uVar18) + uVar17 + uVar10 + 0xa831c66d +
            ((uVar20 >> 0xb | uVar20 * 0x200000) ^ (uVar20 >> 6 | uVar20 * 0x4000000) ^
            (uVar20 >> 0x19 | uVar20 * 0x80));
    uVar21 = uVar21 + iVar1;
    uVar25 = ((uVar24 >> 0xd | uVar24 * 0x80000) ^ (uVar24 >> 2 | uVar24 * 0x40000000) ^
             (uVar24 >> 0x16 | uVar24 * 0x400)) + iVar1 +
             ((uVar23 ^ uVar24) & uVar22) + (uVar23 & uVar24);
    uVar11 = ((uVar9 >> 0x13 | uVar9 * 0x2000) ^ (uVar9 >> 0x11 | uVar9 * 0x8000) ^ uVar9 >> 10) +
             uVar7 + (((uVar37 & 0xffff) >> 2 | uVar38 << 0xe) ^
                      (uVar38 >> 7 | (uVar37 >> 0x10) << 0x19) ^ uVar38 >> 3) + uVar36;
    iVar1 = ((uVar19 ^ uVar20) & uVar21 ^ uVar19) + uVar18 + uVar11 + 0xb00327c8 +
            ((uVar21 >> 0xb | uVar21 * 0x200000) ^ (uVar21 >> 6 | uVar21 * 0x4000000) ^
            (uVar21 >> 0x19 | uVar21 * 0x80));
    uVar22 = uVar22 + iVar1;
    uVar26 = ((uVar25 >> 0xd | uVar25 * 0x80000) ^ (uVar25 >> 2 | uVar25 * 0x40000000) ^
             (uVar25 >> 0x16 | uVar25 * 0x400)) + iVar1 +
             ((uVar24 ^ uVar25) & uVar23) + (uVar24 & uVar25);
    uVar12 = ((uVar10 >> 0x13 | uVar10 * 0x2000) ^ (uVar10 >> 0x11 | uVar10 * 0x8000) ^ uVar10 >> 10
             ) + uVar2 +
             (((uVar39 & 0xffff) >> 2 | uVar40 << 0xe) ^ (uVar40 >> 7 | (uVar39 >> 0x10) << 0x19) ^
             uVar40 >> 3) + uVar38;
    iVar1 = ((uVar20 ^ uVar21) & uVar22 ^ uVar20) + uVar19 + uVar12 + 0xbf597fc7 +
            ((uVar22 >> 0xb | uVar22 * 0x200000) ^ (uVar22 >> 6 | uVar22 * 0x4000000) ^
            (uVar22 >> 0x19 | uVar22 * 0x80));
    uVar23 = uVar23 + iVar1;
    uVar27 = ((uVar26 >> 0xd | uVar26 * 0x80000) ^ (uVar26 >> 2 | uVar26 * 0x40000000) ^
             (uVar26 >> 0x16 | uVar26 * 0x400)) + iVar1 +
             ((uVar25 ^ uVar26) & uVar24) + (uVar25 & uVar26);
    uVar16 = ((uVar11 >> 0x13 | uVar11 * 0x2000) ^ (uVar11 >> 0x11 | uVar11 * 0x8000) ^ uVar11 >> 10
             ) + uVar4 +
             (((uVar41 & 0xffff) >> 2 | uVar42 << 0xe) ^ (uVar42 >> 7 | (uVar41 >> 0x10) << 0x19) ^
             uVar42 >> 3) + uVar40;
    iVar1 = ((uVar21 ^ uVar22) & uVar23 ^ uVar21) + uVar20 + uVar16 + 0xc6e00bf3 +
            ((uVar23 >> 0xb | uVar23 * 0x200000) ^ (uVar23 >> 6 | uVar23 * 0x4000000) ^
            (uVar23 >> 0x19 | uVar23 * 0x80));
    uVar24 = uVar24 + iVar1;
    uVar20 = ((uVar27 >> 0xd | uVar27 * 0x80000) ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^
             (uVar27 >> 0x16 | uVar27 * 0x400)) + iVar1 +
             ((uVar26 ^ uVar27) & uVar25) + (uVar26 & uVar27);
    uVar17 = ((uVar12 >> 0x13 | uVar12 * 0x2000) ^ (uVar12 >> 0x11 | uVar12 * 0x8000) ^ uVar12 >> 10
             ) + uVar6 +
             (((uVar43 & 0xffff) >> 2 | uVar44 << 0xe) ^ (uVar44 >> 7 | (uVar43 >> 0x10) << 0x19) ^
             uVar44 >> 3) + uVar42;
    iVar1 = ((uVar22 ^ uVar23) & uVar24 ^ uVar22) + uVar21 + uVar17 + 0xd5a79147 +
            ((uVar24 >> 0xb | uVar24 * 0x200000) ^ (uVar24 >> 6 | uVar24 * 0x4000000) ^
            (uVar24 >> 0x19 | uVar24 * 0x80));
    uVar25 = uVar25 + iVar1;
    uVar21 = ((uVar20 >> 0xd | uVar20 * 0x80000) ^ (uVar20 >> 2 | uVar20 * 0x40000000) ^
             (uVar20 >> 0x16 | uVar20 * 0x400)) + iVar1 +
             ((uVar27 ^ uVar20) & uVar26) + (uVar27 & uVar20);
    uVar18 = ((uVar16 >> 0x13 | uVar16 * 0x2000) ^ (uVar16 >> 0x11 | uVar16 * 0x8000) ^ uVar16 >> 10
             ) + uVar8 +
             (((uVar45 & 0xffff) >> 2 | uVar46 << 0xe) ^ (uVar46 >> 7 | (uVar45 >> 0x10) << 0x19) ^
             uVar46 >> 3) + uVar44;
    iVar1 = ((uVar23 ^ uVar24) & uVar25 ^ uVar23) + uVar22 + uVar18 + 0x6ca6351 +
            ((uVar25 >> 0xb | uVar25 * 0x200000) ^ (uVar25 >> 6 | uVar25 * 0x4000000) ^
            (uVar25 >> 0x19 | uVar25 * 0x80));
    uVar26 = uVar26 + iVar1;
    uVar22 = ((uVar21 >> 0xd | uVar21 * 0x80000) ^ (uVar21 >> 2 | uVar21 * 0x40000000) ^
             (uVar21 >> 0x16 | uVar21 * 0x400)) + iVar1 +
             ((uVar20 ^ uVar21) & uVar27) + (uVar20 & uVar21);
    uVar19 = ((uVar17 >> 0x13 | uVar17 * 0x2000) ^ (uVar17 >> 0x11 | uVar17 * 0x8000) ^ uVar17 >> 10
             ) + uVar9 +
             ((uVar15 >> 0x12 | uVar15 * 0x4000) ^ (uVar15 >> 7 | uVar15 * 0x2000000) ^ uVar15 >> 3)
             + uVar46;
    iVar1 = ((uVar24 ^ uVar25) & uVar26 ^ uVar24) + uVar23 + uVar19 + 0x14292967 +
            ((uVar26 >> 0xb | uVar26 * 0x200000) ^ (uVar26 >> 6 | uVar26 * 0x4000000) ^
            (uVar26 >> 0x19 | uVar26 * 0x80));
    uVar27 = uVar27 + iVar1;
    uVar23 = ((uVar22 >> 0xd | uVar22 * 0x80000) ^ (uVar22 >> 2 | uVar22 * 0x40000000) ^
             (uVar22 >> 0x16 | uVar22 * 0x400)) + iVar1 +
             ((uVar21 ^ uVar22) & uVar20) + (uVar21 & uVar22);
    uVar15 = ((uVar18 >> 0x13 | uVar18 * 0x2000) ^ (uVar18 >> 0x11 | uVar18 * 0x8000) ^ uVar18 >> 10
             ) + uVar10 +
             ((uVar3 >> 0x12 | uVar3 * 0x4000) ^ (uVar3 >> 7 | uVar3 * 0x2000000) ^ uVar3 >> 3) +
             uVar15;
    iVar1 = ((uVar25 ^ uVar26) & uVar27 ^ uVar25) + uVar24 + uVar15 + 0x27b70a85 +
            ((uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 6 | uVar27 * 0x4000000) ^
            (uVar27 >> 0x19 | uVar27 * 0x80));
    uVar20 = uVar20 + iVar1;
    uVar24 = ((uVar23 >> 0xd | uVar23 * 0x80000) ^ (uVar23 >> 2 | uVar23 * 0x40000000) ^
             (uVar23 >> 0x16 | uVar23 * 0x400)) + iVar1 +
             ((uVar22 ^ uVar23) & uVar21) + (uVar22 & uVar23);
    uVar3 = ((uVar19 >> 0x13 | uVar19 * 0x2000) ^ (uVar19 >> 0x11 | uVar19 * 0x8000) ^ uVar19 >> 10)
            + uVar11 +
            ((uVar5 >> 0x12 | uVar5 * 0x4000) ^ (uVar5 >> 7 | uVar5 * 0x2000000) ^ uVar5 >> 3) +
            uVar3;
    iVar1 = ((uVar26 ^ uVar27) & uVar20 ^ uVar26) + uVar25 + uVar3 + 0x2e1b2138 +
            ((uVar20 >> 0xb | uVar20 * 0x200000) ^ (uVar20 >> 6 | uVar20 * 0x4000000) ^
            (uVar20 >> 0x19 | uVar20 * 0x80));
    uVar21 = uVar21 + iVar1;
    uVar25 = ((uVar24 >> 0xd | uVar24 * 0x80000) ^ (uVar24 >> 2 | uVar24 * 0x40000000) ^
             (uVar24 >> 0x16 | uVar24 * 0x400)) + iVar1 +
             ((uVar23 ^ uVar24) & uVar22) + (uVar23 & uVar24);
    uVar5 = ((uVar15 >> 0x13 | uVar15 * 0x2000) ^ (uVar15 >> 0x11 | uVar15 * 0x8000) ^ uVar15 >> 10)
            + uVar12 +
            ((uVar7 >> 0x12 | uVar7 * 0x4000) ^ (uVar7 >> 7 | uVar7 * 0x2000000) ^ uVar7 >> 3) +
            uVar5;
    iVar1 = ((uVar27 ^ uVar20) & uVar21 ^ uVar27) + uVar26 + uVar5 + 0x4d2c6dfc +
            ((uVar21 >> 0xb | uVar21 * 0x200000) ^ (uVar21 >> 6 | uVar21 * 0x4000000) ^
            (uVar21 >> 0x19 | uVar21 * 0x80));
    uVar22 = uVar22 + iVar1;
    uVar26 = ((uVar25 >> 0xd | uVar25 * 0x80000) ^ (uVar25 >> 2 | uVar25 * 0x40000000) ^
             (uVar25 >> 0x16 | uVar25 * 0x400)) + iVar1 +
             ((uVar24 ^ uVar25) & uVar23) + (uVar24 & uVar25);
    uVar7 = ((uVar3 >> 0x13 | uVar3 * 0x2000) ^ (uVar3 >> 0x11 | uVar3 * 0x8000) ^ uVar3 >> 10) +
            uVar16 + ((uVar2 >> 0x12 | uVar2 * 0x4000) ^ (uVar2 >> 7 | uVar2 * 0x2000000) ^
                     uVar2 >> 3) + uVar7;
    iVar1 = ((uVar20 ^ uVar21) & uVar22 ^ uVar20) + uVar27 + uVar7 + 0x53380d13 +
            ((uVar22 >> 0xb | uVar22 * 0x200000) ^ (uVar22 >> 6 | uVar22 * 0x4000000) ^
            (uVar22 >> 0x19 | uVar22 * 0x80));
    uVar23 = uVar23 + iVar1;
    uVar27 = ((uVar26 >> 0xd | uVar26 * 0x80000) ^ (uVar26 >> 2 | uVar26 * 0x40000000) ^
             (uVar26 >> 0x16 | uVar26 * 0x400)) + iVar1 +
             ((uVar25 ^ uVar26) & uVar24) + (uVar25 & uVar26);
    uVar2 = ((uVar5 >> 0x13 | uVar5 * 0x2000) ^ (uVar5 >> 0x11 | uVar5 * 0x8000) ^ uVar5 >> 10) +
            uVar17 + ((uVar4 >> 0x12 | uVar4 * 0x4000) ^ (uVar4 >> 7 | uVar4 * 0x2000000) ^
                     uVar4 >> 3) + uVar2;
    iVar1 = ((uVar21 ^ uVar22) & uVar23 ^ uVar21) + uVar20 + uVar2 + 0x650a7354 +
            ((uVar23 >> 0xb | uVar23 * 0x200000) ^ (uVar23 >> 6 | uVar23 * 0x4000000) ^
            (uVar23 >> 0x19 | uVar23 * 0x80));
    uVar24 = uVar24 + iVar1;
    uVar20 = ((uVar27 >> 0xd | uVar27 * 0x80000) ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^
             (uVar27 >> 0x16 | uVar27 * 0x400)) + iVar1 +
             ((uVar26 ^ uVar27) & uVar25) + (uVar26 & uVar27);
    uVar4 = ((uVar7 >> 0x13 | uVar7 * 0x2000) ^ (uVar7 >> 0x11 | uVar7 * 0x8000) ^ uVar7 >> 10) +
            uVar18 + ((uVar6 >> 0x12 | uVar6 * 0x4000) ^ (uVar6 >> 7 | uVar6 * 0x2000000) ^
                     uVar6 >> 3) + uVar4;
    iVar1 = ((uVar22 ^ uVar23) & uVar24 ^ uVar22) + uVar21 + uVar4 + 0x766a0abb +
            ((uVar24 >> 0xb | uVar24 * 0x200000) ^ (uVar24 >> 6 | uVar24 * 0x4000000) ^
            (uVar24 >> 0x19 | uVar24 * 0x80));
    uVar25 = uVar25 + iVar1;
    uVar21 = ((uVar20 >> 0xd | uVar20 * 0x80000) ^ (uVar20 >> 2 | uVar20 * 0x40000000) ^
             (uVar20 >> 0x16 | uVar20 * 0x400)) + iVar1 +
             ((uVar27 ^ uVar20) & uVar26) + (uVar27 & uVar20);
    uVar6 = ((uVar2 >> 0x13 | uVar2 * 0x2000) ^ (uVar2 >> 0x11 | uVar2 * 0x8000) ^ uVar2 >> 10) +
            uVar19 + ((uVar8 >> 0x12 | uVar8 * 0x4000) ^ (uVar8 >> 7 | uVar8 * 0x2000000) ^
                     uVar8 >> 3) + uVar6;
    iVar1 = ((uVar23 ^ uVar24) & uVar25 ^ uVar23) + uVar22 + uVar6 + 0x81c2c92e +
            ((uVar25 >> 0xb | uVar25 * 0x200000) ^ (uVar25 >> 6 | uVar25 * 0x4000000) ^
            (uVar25 >> 0x19 | uVar25 * 0x80));
    uVar26 = uVar26 + iVar1;
    uVar22 = ((uVar21 >> 0xd | uVar21 * 0x80000) ^ (uVar21 >> 2 | uVar21 * 0x40000000) ^
             (uVar21 >> 0x16 | uVar21 * 0x400)) + iVar1 +
             ((uVar20 ^ uVar21) & uVar27) + (uVar20 & uVar21);
    uVar8 = ((uVar4 >> 0x13 | uVar4 * 0x2000) ^ (uVar4 >> 0x11 | uVar4 * 0x8000) ^ uVar4 >> 10) +
            uVar15 + ((uVar9 >> 0x12 | uVar9 * 0x4000) ^ (uVar9 >> 7 | uVar9 * 0x2000000) ^
                     uVar9 >> 3) + uVar8;
    iVar1 = ((uVar24 ^ uVar25) & uVar26 ^ uVar24) + uVar23 + uVar8 + 0x92722c85 +
            ((uVar26 >> 0xb | uVar26 * 0x200000) ^ (uVar26 >> 6 | uVar26 * 0x4000000) ^
            (uVar26 >> 0x19 | uVar26 * 0x80));
    uVar27 = uVar27 + iVar1;
    uVar23 = ((uVar22 >> 0xd | uVar22 * 0x80000) ^ (uVar22 >> 2 | uVar22 * 0x40000000) ^
             (uVar22 >> 0x16 | uVar22 * 0x400)) + iVar1 +
             ((uVar21 ^ uVar22) & uVar20) + (uVar21 & uVar22);
    uVar9 = ((uVar6 >> 0x13 | uVar6 * 0x2000) ^ (uVar6 >> 0x11 | uVar6 * 0x8000) ^ uVar6 >> 10) +
            uVar3 + ((uVar10 >> 0x12 | uVar10 * 0x4000) ^ (uVar10 >> 7 | uVar10 * 0x2000000) ^
                    uVar10 >> 3) + uVar9;
    iVar1 = ((uVar25 ^ uVar26) & uVar27 ^ uVar25) + uVar24 + uVar9 + 0xa2bfe8a1 +
            ((uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 6 | uVar27 * 0x4000000) ^
            (uVar27 >> 0x19 | uVar27 * 0x80));
    uVar20 = uVar20 + iVar1;
    uVar24 = ((uVar23 >> 0xd | uVar23 * 0x80000) ^ (uVar23 >> 2 | uVar23 * 0x40000000) ^
             (uVar23 >> 0x16 | uVar23 * 0x400)) + iVar1 +
             ((uVar22 ^ uVar23) & uVar21) + (uVar22 & uVar23);
    uVar10 = ((uVar8 >> 0x13 | uVar8 * 0x2000) ^ (uVar8 >> 0x11 | uVar8 * 0x8000) ^ uVar8 >> 10) +
             uVar5 + ((uVar11 >> 0x12 | uVar11 * 0x4000) ^ (uVar11 >> 7 | uVar11 * 0x2000000) ^
                     uVar11 >> 3) + uVar10;
    iVar1 = ((uVar26 ^ uVar27) & uVar20 ^ uVar26) + uVar25 + uVar10 + 0xa81a664b +
            ((uVar20 >> 0xb | uVar20 * 0x200000) ^ (uVar20 >> 6 | uVar20 * 0x4000000) ^
            (uVar20 >> 0x19 | uVar20 * 0x80));
    uVar21 = uVar21 + iVar1;
    uVar25 = ((uVar24 >> 0xd | uVar24 * 0x80000) ^ (uVar24 >> 2 | uVar24 * 0x40000000) ^
             (uVar24 >> 0x16 | uVar24 * 0x400)) + iVar1 +
             ((uVar23 ^ uVar24) & uVar22) + (uVar23 & uVar24);
    uVar11 = ((uVar9 >> 0x13 | uVar9 * 0x2000) ^ (uVar9 >> 0x11 | uVar9 * 0x8000) ^ uVar9 >> 10) +
             uVar7 + ((uVar12 >> 0x12 | uVar12 * 0x4000) ^ (uVar12 >> 7 | uVar12 * 0x2000000) ^
                     uVar12 >> 3) + uVar11;
    iVar1 = ((uVar27 ^ uVar20) & uVar21 ^ uVar27) + uVar26 + uVar11 + 0xc24b8b70 +
            ((uVar21 >> 0xb | uVar21 * 0x200000) ^ (uVar21 >> 6 | uVar21 * 0x4000000) ^
            (uVar21 >> 0x19 | uVar21 * 0x80));
    uVar22 = uVar22 + iVar1;
    uVar26 = ((uVar25 >> 0xd | uVar25 * 0x80000) ^ (uVar25 >> 2 | uVar25 * 0x40000000) ^
             (uVar25 >> 0x16 | uVar25 * 0x400)) + iVar1 +
             ((uVar24 ^ uVar25) & uVar23) + (uVar24 & uVar25);
    uVar12 = ((uVar10 >> 0x13 | uVar10 * 0x2000) ^ (uVar10 >> 0x11 | uVar10 * 0x8000) ^ uVar10 >> 10
             ) + uVar2 +
             ((uVar16 >> 0x12 | uVar16 * 0x4000) ^ (uVar16 >> 7 | uVar16 * 0x2000000) ^ uVar16 >> 3)
             + uVar12;
    iVar1 = ((uVar20 ^ uVar21) & uVar22 ^ uVar20) + uVar27 + uVar12 + 0xc76c51a3 +
            ((uVar22 >> 0xb | uVar22 * 0x200000) ^ (uVar22 >> 6 | uVar22 * 0x4000000) ^
            (uVar22 >> 0x19 | uVar22 * 0x80));
    uVar23 = uVar23 + iVar1;
    uVar27 = ((uVar26 >> 0xd | uVar26 * 0x80000) ^ (uVar26 >> 2 | uVar26 * 0x40000000) ^
             (uVar26 >> 0x16 | uVar26 * 0x400)) + iVar1 +
             ((uVar25 ^ uVar26) & uVar24) + (uVar25 & uVar26);
    uVar16 = ((uVar11 >> 0x13 | uVar11 * 0x2000) ^ (uVar11 >> 0x11 | uVar11 * 0x8000) ^ uVar11 >> 10
             ) + uVar4 +
             ((uVar17 >> 0x12 | uVar17 * 0x4000) ^ (uVar17 >> 7 | uVar17 * 0x2000000) ^ uVar17 >> 3)
             + uVar16;
    iVar1 = ((uVar21 ^ uVar22) & uVar23 ^ uVar21) + uVar20 + uVar16 + 0xd192e819 +
            ((uVar23 >> 0xb | uVar23 * 0x200000) ^ (uVar23 >> 6 | uVar23 * 0x4000000) ^
            (uVar23 >> 0x19 | uVar23 * 0x80));
    uVar24 = uVar24 + iVar1;
    uVar20 = ((uVar27 >> 0xd | uVar27 * 0x80000) ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^
             (uVar27 >> 0x16 | uVar27 * 0x400)) + iVar1 +
             ((uVar26 ^ uVar27) & uVar25) + (uVar26 & uVar27);
    uVar17 = ((uVar12 >> 0x13 | uVar12 * 0x2000) ^ (uVar12 >> 0x11 | uVar12 * 0x8000) ^ uVar12 >> 10
             ) + uVar6 +
             ((uVar18 >> 0x12 | uVar18 * 0x4000) ^ (uVar18 >> 7 | uVar18 * 0x2000000) ^ uVar18 >> 3)
             + uVar17;
    iVar1 = ((uVar22 ^ uVar23) & uVar24 ^ uVar22) + uVar21 + uVar17 + 0xd6990624 +
            ((uVar24 >> 0xb | uVar24 * 0x200000) ^ (uVar24 >> 6 | uVar24 * 0x4000000) ^
            (uVar24 >> 0x19 | uVar24 * 0x80));
    uVar25 = uVar25 + iVar1;
    uVar21 = ((uVar20 >> 0xd | uVar20 * 0x80000) ^ (uVar20 >> 2 | uVar20 * 0x40000000) ^
             (uVar20 >> 0x16 | uVar20 * 0x400)) + iVar1 +
             ((uVar27 ^ uVar20) & uVar26) + (uVar27 & uVar20);
    uVar18 = ((uVar16 >> 0x13 | uVar16 * 0x2000) ^ (uVar16 >> 0x11 | uVar16 * 0x8000) ^ uVar16 >> 10
             ) + uVar8 +
             ((uVar19 >> 0x12 | uVar19 * 0x4000) ^ (uVar19 >> 7 | uVar19 * 0x2000000) ^ uVar19 >> 3)
             + uVar18;
    iVar1 = ((uVar23 ^ uVar24) & uVar25 ^ uVar23) + uVar22 + uVar18 + 0xf40e3585 +
            ((uVar25 >> 0xb | uVar25 * 0x200000) ^ (uVar25 >> 6 | uVar25 * 0x4000000) ^
            (uVar25 >> 0x19 | uVar25 * 0x80));
    uVar26 = uVar26 + iVar1;
    uVar22 = ((uVar21 >> 0xd | uVar21 * 0x80000) ^ (uVar21 >> 2 | uVar21 * 0x40000000) ^
             (uVar21 >> 0x16 | uVar21 * 0x400)) + iVar1 +
             ((uVar20 ^ uVar21) & uVar27) + (uVar20 & uVar21);
    uVar19 = ((uVar17 >> 0x13 | uVar17 * 0x2000) ^ (uVar17 >> 0x11 | uVar17 * 0x8000) ^ uVar17 >> 10
             ) + uVar9 +
             ((uVar15 >> 0x12 | uVar15 * 0x4000) ^ (uVar15 >> 7 | uVar15 * 0x2000000) ^ uVar15 >> 3)
             + uVar19;
    iVar1 = ((uVar24 ^ uVar25) & uVar26 ^ uVar24) + uVar23 + uVar19 + 0x106aa070 +
            ((uVar26 >> 0xb | uVar26 * 0x200000) ^ (uVar26 >> 6 | uVar26 * 0x4000000) ^
            (uVar26 >> 0x19 | uVar26 * 0x80));
    uVar27 = uVar27 + iVar1;
    uVar23 = ((uVar22 >> 0xd | uVar22 * 0x80000) ^ (uVar22 >> 2 | uVar22 * 0x40000000) ^
             (uVar22 >> 0x16 | uVar22 * 0x400)) + iVar1 +
             ((uVar21 ^ uVar22) & uVar20) + (uVar21 & uVar22);
    uVar15 = ((uVar18 >> 0x13 | uVar18 * 0x2000) ^ (uVar18 >> 0x11 | uVar18 * 0x8000) ^ uVar18 >> 10
             ) + uVar10 +
             ((uVar3 >> 0x12 | uVar3 * 0x4000) ^ (uVar3 >> 7 | uVar3 * 0x2000000) ^ uVar3 >> 3) +
             uVar15;
    iVar1 = ((uVar25 ^ uVar26) & uVar27 ^ uVar25) + uVar24 + uVar15 + 0x19a4c116 +
            ((uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 6 | uVar27 * 0x4000000) ^
            (uVar27 >> 0x19 | uVar27 * 0x80));
    uVar20 = uVar20 + iVar1;
    uVar24 = ((uVar23 >> 0xd | uVar23 * 0x80000) ^ (uVar23 >> 2 | uVar23 * 0x40000000) ^
             (uVar23 >> 0x16 | uVar23 * 0x400)) + iVar1 +
             ((uVar22 ^ uVar23) & uVar21) + (uVar22 & uVar23);
    uVar3 = ((uVar19 >> 0x13 | uVar19 * 0x2000) ^ (uVar19 >> 0x11 | uVar19 * 0x8000) ^ uVar19 >> 10)
            + uVar11 +
            ((uVar5 >> 0x12 | uVar5 * 0x4000) ^ (uVar5 >> 7 | uVar5 * 0x2000000) ^ uVar5 >> 3) +
            uVar3;
    iVar1 = ((uVar26 ^ uVar27) & uVar20 ^ uVar26) + uVar25 + uVar3 + 0x1e376c08 +
            ((uVar20 >> 0xb | uVar20 * 0x200000) ^ (uVar20 >> 6 | uVar20 * 0x4000000) ^
            (uVar20 >> 0x19 | uVar20 * 0x80));
    uVar21 = uVar21 + iVar1;
    uVar25 = ((uVar24 >> 0xd | uVar24 * 0x80000) ^ (uVar24 >> 2 | uVar24 * 0x40000000) ^
             (uVar24 >> 0x16 | uVar24 * 0x400)) + iVar1 +
             ((uVar23 ^ uVar24) & uVar22) + (uVar23 & uVar24);
    uVar5 = ((uVar15 >> 0x13 | uVar15 * 0x2000) ^ (uVar15 >> 0x11 | uVar15 * 0x8000) ^ uVar15 >> 10)
            + uVar12 +
            ((uVar7 >> 0x12 | uVar7 * 0x4000) ^ (uVar7 >> 7 | uVar7 * 0x2000000) ^ uVar7 >> 3) +
            uVar5;
    iVar1 = ((uVar27 ^ uVar20) & uVar21 ^ uVar27) + uVar26 + uVar5 + 0x2748774c +
            ((uVar21 >> 0xb | uVar21 * 0x200000) ^ (uVar21 >> 6 | uVar21 * 0x4000000) ^
            (uVar21 >> 0x19 | uVar21 * 0x80));
    uVar22 = uVar22 + iVar1;
    uVar26 = ((uVar25 >> 0xd | uVar25 * 0x80000) ^ (uVar25 >> 2 | uVar25 * 0x40000000) ^
             (uVar25 >> 0x16 | uVar25 * 0x400)) + iVar1 +
             ((uVar24 ^ uVar25) & uVar23) + (uVar24 & uVar25);
    uVar7 = ((uVar3 >> 0x13 | uVar3 * 0x2000) ^ (uVar3 >> 0x11 | uVar3 * 0x8000) ^ uVar3 >> 10) +
            uVar16 + ((uVar2 >> 0x12 | uVar2 * 0x4000) ^ (uVar2 >> 7 | uVar2 * 0x2000000) ^
                     uVar2 >> 3) + uVar7;
    iVar1 = ((uVar20 ^ uVar21) & uVar22 ^ uVar20) + uVar27 + uVar7 + 0x34b0bcb5 +
            ((uVar22 >> 0xb | uVar22 * 0x200000) ^ (uVar22 >> 6 | uVar22 * 0x4000000) ^
            (uVar22 >> 0x19 | uVar22 * 0x80));
    uVar23 = uVar23 + iVar1;
    uVar27 = ((uVar26 >> 0xd | uVar26 * 0x80000) ^ (uVar26 >> 2 | uVar26 * 0x40000000) ^
             (uVar26 >> 0x16 | uVar26 * 0x400)) + iVar1 +
             ((uVar25 ^ uVar26) & uVar24) + (uVar25 & uVar26);
    uVar2 = ((uVar5 >> 0x13 | uVar5 * 0x2000) ^ (uVar5 >> 0x11 | uVar5 * 0x8000) ^ uVar5 >> 10) +
            uVar17 + ((uVar4 >> 0x12 | uVar4 * 0x4000) ^ (uVar4 >> 7 | uVar4 * 0x2000000) ^
                     uVar4 >> 3) + uVar2;
    iVar1 = ((uVar21 ^ uVar22) & uVar23 ^ uVar21) + uVar20 + uVar2 + 0x391c0cb3 +
            ((uVar23 >> 0xb | uVar23 * 0x200000) ^ (uVar23 >> 6 | uVar23 * 0x4000000) ^
            (uVar23 >> 0x19 | uVar23 * 0x80));
    uVar24 = uVar24 + iVar1;
    uVar20 = ((uVar27 >> 0xd | uVar27 * 0x80000) ^ (uVar27 >> 2 | uVar27 * 0x40000000) ^
             (uVar27 >> 0x16 | uVar27 * 0x400)) + iVar1 +
             ((uVar26 ^ uVar27) & uVar25) + (uVar26 & uVar27);
    uVar4 = ((uVar7 >> 0x13 | uVar7 * 0x2000) ^ (uVar7 >> 0x11 | uVar7 * 0x8000) ^ uVar7 >> 10) +
            uVar18 + ((uVar6 >> 0x12 | uVar6 * 0x4000) ^ (uVar6 >> 7 | uVar6 * 0x2000000) ^
                     uVar6 >> 3) + uVar4;
    iVar1 = ((uVar22 ^ uVar23) & uVar24 ^ uVar22) + uVar21 + uVar4 + 0x4ed8aa4a +
            ((uVar24 >> 0xb | uVar24 * 0x200000) ^ (uVar24 >> 6 | uVar24 * 0x4000000) ^
            (uVar24 >> 0x19 | uVar24 * 0x80));
    uVar25 = uVar25 + iVar1;
    uVar21 = ((uVar20 >> 0xd | uVar20 * 0x80000) ^ (uVar20 >> 2 | uVar20 * 0x40000000) ^
             (uVar20 >> 0x16 | uVar20 * 0x400)) + iVar1 +
             ((uVar27 ^ uVar20) & uVar26) + (uVar27 & uVar20);
    uVar6 = ((uVar2 >> 0x13 | uVar2 * 0x2000) ^ (uVar2 >> 0x11 | uVar2 * 0x8000) ^ uVar2 >> 10) +
            uVar19 + ((uVar8 >> 0x12 | uVar8 * 0x4000) ^ (uVar8 >> 7 | uVar8 * 0x2000000) ^
                     uVar8 >> 3) + uVar6;
    iVar1 = ((uVar23 ^ uVar24) & uVar25 ^ uVar23) + uVar22 + uVar6 + 0x5b9cca4f +
            ((uVar25 >> 0xb | uVar25 * 0x200000) ^ (uVar25 >> 6 | uVar25 * 0x4000000) ^
            (uVar25 >> 0x19 | uVar25 * 0x80));
    uVar26 = uVar26 + iVar1;
    uVar22 = ((uVar21 >> 0xd | uVar21 * 0x80000) ^ (uVar21 >> 2 | uVar21 * 0x40000000) ^
             (uVar21 >> 0x16 | uVar21 * 0x400)) + iVar1 +
             ((uVar20 ^ uVar21) & uVar27) + (uVar20 & uVar21);
    uVar8 = ((uVar4 >> 0x13 | uVar4 * 0x2000) ^ (uVar4 >> 0x11 | uVar4 * 0x8000) ^ uVar4 >> 10) +
            uVar15 + ((uVar9 >> 0x12 | uVar9 * 0x4000) ^ (uVar9 >> 7 | uVar9 * 0x2000000) ^
                     uVar9 >> 3) + uVar8;
    iVar1 = ((uVar24 ^ uVar25) & uVar26 ^ uVar24) + uVar23 + uVar8 + 0x682e6ff3 +
            ((uVar26 >> 0xb | uVar26 * 0x200000) ^ (uVar26 >> 6 | uVar26 * 0x4000000) ^
            (uVar26 >> 0x19 | uVar26 * 0x80));
    uVar27 = uVar27 + iVar1;
    uVar23 = ((uVar22 >> 0xd | uVar22 * 0x80000) ^ (uVar22 >> 2 | uVar22 * 0x40000000) ^
             (uVar22 >> 0x16 | uVar22 * 0x400)) + iVar1 +
             ((uVar21 ^ uVar22) & uVar20) + (uVar21 & uVar22);
    uVar3 = ((uVar6 >> 0x13 | uVar6 * 0x2000) ^ (uVar6 >> 0x11 | uVar6 * 0x8000) ^ uVar6 >> 10) +
            uVar3 + ((uVar10 >> 0x12 | uVar10 * 0x4000) ^ (uVar10 >> 7 | uVar10 * 0x2000000) ^
                    uVar10 >> 3) + uVar9;
    iVar1 = ((uVar25 ^ uVar26) & uVar27 ^ uVar25) + uVar24 + uVar3 + 0x748f82ee +
            ((uVar27 >> 0xb | uVar27 * 0x200000) ^ (uVar27 >> 6 | uVar27 * 0x4000000) ^
            (uVar27 >> 0x19 | uVar27 * 0x80));
    uVar20 = uVar20 + iVar1;
    uVar9 = ((uVar23 >> 0xd | uVar23 * 0x80000) ^ (uVar23 >> 2 | uVar23 * 0x40000000) ^
            (uVar23 >> 0x16 | uVar23 * 0x400)) + iVar1 +
            ((uVar22 ^ uVar23) & uVar21) + (uVar22 & uVar23);
    uVar5 = ((uVar8 >> 0x13 | uVar8 * 0x2000) ^ (uVar8 >> 0x11 | uVar8 * 0x8000) ^ uVar8 >> 10) +
            uVar5 + ((uVar11 >> 0x12 | uVar11 * 0x4000) ^ (uVar11 >> 7 | uVar11 * 0x2000000) ^
                    uVar11 >> 3) + uVar10;
    iVar1 = ((uVar26 ^ uVar27) & uVar20 ^ uVar26) + uVar25 + uVar5 + 0x78a5636f +
            ((uVar20 >> 0xb | uVar20 * 0x200000) ^ (uVar20 >> 6 | uVar20 * 0x4000000) ^
            (uVar20 >> 0x19 | uVar20 * 0x80));
    uVar21 = uVar21 + iVar1;
    uVar10 = ((uVar9 >> 0xd | uVar9 * 0x80000) ^ (uVar9 >> 2 | uVar9 * 0x40000000) ^
             (uVar9 >> 0x16 | uVar9 * 0x400)) + iVar1 +
             ((uVar23 ^ uVar9) & uVar22) + (uVar23 & uVar9);
    uVar7 = ((uVar3 >> 0x13 | uVar3 * 0x2000) ^ (uVar3 >> 0x11 | uVar3 * 0x8000) ^ uVar3 >> 10) +
            uVar7 + ((uVar12 >> 0x12 | uVar12 * 0x4000) ^ (uVar12 >> 7 | uVar12 * 0x2000000) ^
                    uVar12 >> 3) + uVar11;
    iVar1 = ((uVar27 ^ uVar20) & uVar21 ^ uVar27) + uVar26 + uVar7 + 0x84c87814 +
            ((uVar21 >> 0xb | uVar21 * 0x200000) ^ (uVar21 >> 6 | uVar21 * 0x4000000) ^
            (uVar21 >> 0x19 | uVar21 * 0x80));
    uVar22 = uVar22 + iVar1;
    uVar5 = ((uVar5 >> 0x13 | uVar5 * 0x2000) ^ (uVar5 >> 0x11 | uVar5 * 0x8000) ^ uVar5 >> 10) +
            uVar2 + ((uVar16 >> 0x12 | uVar16 * 0x4000) ^ (uVar16 >> 7 | uVar16 * 0x2000000) ^
                    uVar16 >> 3) + uVar12;
    uVar11 = ((uVar10 >> 0xd | uVar10 * 0x80000) ^ (uVar10 >> 2 | uVar10 * 0x40000000) ^
             (uVar10 >> 0x16 | uVar10 * 0x400)) + iVar1 +
             ((uVar9 ^ uVar10) & uVar23) + (uVar9 & uVar10);
    iVar1 = ((uVar20 ^ uVar21) & uVar22 ^ uVar20) + uVar27 + uVar5 + 0x8cc70208 +
            ((uVar22 >> 0xb | uVar22 * 0x200000) ^ (uVar22 >> 6 | uVar22 * 0x4000000) ^
            (uVar22 >> 0x19 | uVar22 * 0x80));
    uVar23 = uVar23 + iVar1;
    uVar2 = ((uVar11 >> 0xd | uVar11 * 0x80000) ^ (uVar11 >> 2 | uVar11 * 0x40000000) ^
            (uVar11 >> 0x16 | uVar11 * 0x400)) + iVar1 +
            ((uVar10 ^ uVar11) & uVar9) + (uVar10 & uVar11);
    uVar7 = ((uVar7 >> 0x13 | uVar7 * 0x2000) ^ (uVar7 >> 0x11 | uVar7 * 0x8000) ^ uVar7 >> 10) +
            uVar4 + ((uVar17 >> 0x12 | uVar17 * 0x4000) ^ (uVar17 >> 7 | uVar17 * 0x2000000) ^
                    uVar17 >> 3) + uVar16;
    iVar1 = ((uVar21 ^ uVar22) & uVar23 ^ uVar21) + uVar20 + uVar7 + 0x90befffa +
            ((uVar23 >> 0xb | uVar23 * 0x200000) ^ (uVar23 >> 6 | uVar23 * 0x4000000) ^
            (uVar23 >> 0x19 | uVar23 * 0x80));
    uVar9 = uVar9 + iVar1;
    uVar4 = ((uVar2 >> 0xd | uVar2 * 0x80000) ^ (uVar2 >> 2 | uVar2 * 0x40000000) ^
            (uVar2 >> 0x16 | uVar2 * 0x400)) + iVar1 +
            ((uVar11 ^ uVar2) & uVar10) + (uVar11 & uVar2);
    uVar5 = ((uVar5 >> 0x13 | uVar5 * 0x2000) ^ (uVar5 >> 0x11 | uVar5 * 0x8000) ^ uVar5 >> 10) +
            uVar6 + ((uVar18 >> 0x12 | uVar18 * 0x4000) ^ (uVar18 >> 7 | uVar18 * 0x2000000) ^
                    uVar18 >> 3) + uVar17;
    iVar1 = ((uVar22 ^ uVar23) & uVar9 ^ uVar22) + uVar21 + uVar5 + 0xa4506ceb +
            ((uVar9 >> 0xb | uVar9 * 0x200000) ^ (uVar9 >> 6 | uVar9 * 0x4000000) ^
            (uVar9 >> 0x19 | uVar9 * 0x80));
    uVar10 = uVar10 + iVar1;
    uVar6 = ((uVar4 >> 0xd | uVar4 * 0x80000) ^ (uVar4 >> 2 | uVar4 * 0x40000000) ^
            (uVar4 >> 0x16 | uVar4 * 0x400)) + iVar1 + ((uVar2 ^ uVar4) & uVar11) + (uVar2 & uVar4);
    iVar1 = ((uVar19 >> 0x12 | uVar19 * 0x4000) ^ (uVar19 >> 7 | uVar19 * 0x2000000) ^ uVar19 >> 3)
            + uVar8 + uVar18 + 0xbef9a3f7 +
            ((uVar7 >> 0x13 | uVar7 * 0x2000) ^ (uVar7 >> 0x11 | uVar7 * 0x8000) ^ uVar7 >> 10) +
            uVar22 + ((uVar10 >> 0xb | uVar10 * 0x200000) ^ (uVar10 >> 6 | uVar10 * 0x4000000) ^
                     (uVar10 >> 0x19 | uVar10 * 0x80)) + ((uVar23 ^ uVar9) & uVar10 ^ uVar23);
    uVar11 = uVar11 + iVar1;
    uVar7 = ((uVar6 >> 0xd | uVar6 * 0x80000) ^ (uVar6 >> 2 | uVar6 * 0x40000000) ^
            (uVar6 >> 0x16 | uVar6 * 0x400)) + iVar1 + ((uVar4 ^ uVar6) & uVar2) + (uVar4 & uVar6);
    iVar1 = ((uVar15 >> 0x12 | uVar15 * 0x4000) ^ (uVar15 >> 7 | uVar15 * 0x2000000) ^ uVar15 >> 3)
            + uVar3 + uVar19 + 0xc67178f2 +
            ((uVar5 >> 0x13 | uVar5 * 0x2000) ^ (uVar5 >> 0x11 | uVar5 * 0x8000) ^ uVar5 >> 10) +
            uVar23 + ((uVar11 >> 0xb | uVar11 * 0x200000) ^ (uVar11 >> 6 | uVar11 * 0x4000000) ^
                     (uVar11 >> 0x19 | uVar11 * 0x80)) + ((uVar9 ^ uVar10) & uVar11 ^ uVar9);
    *(uint *)(param_1 + 0xa8) =
         ((uVar7 >> 0xd | uVar7 * 0x80000) ^ (uVar7 >> 2 | uVar7 * 0x40000000) ^
         (uVar7 >> 0x16 | uVar7 * 0x400)) + ((uVar6 ^ uVar7) & uVar4) + (uVar6 & uVar7) + uVar14 +
         iVar1;
    *(uint *)(param_1 + 0xb8) = uVar13 + uVar2 + iVar1;
    *(uint *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + uVar7;
    *(uint *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + uVar6;
    *(uint *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + uVar4;
    *(uint *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + uVar11;
    *(uint *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + uVar10;
    *(uint *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + uVar9;
    local_8 = local_8 + -1;
    param_2 = param_2 + 0x10;
  } while (local_8 != 0);
  return 0x88;
}

