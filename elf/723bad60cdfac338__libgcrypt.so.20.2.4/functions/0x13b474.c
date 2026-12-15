// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0013b474
// address: 0x13b474
// body: available
// range: 0x13b474-0x13bc6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013b474(uint *param_1,uint *param_2)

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
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  uint uVar44;
  uint uVar43;
  uint uVar46;
  uint uVar45;
  uint uVar48;
  uint uVar47;
  uint uVar50;
  uint uVar49;
  
  uVar43 = (param_1[1] & 0xff00ff00) >> 8 | (param_1[1] & 0xff00ff) << 8;
  uVar44 = uVar43 >> 0x10 | uVar43 << 0x10;
  uVar45 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
  uVar46 = uVar45 >> 0x10 | uVar45 << 0x10;
  uVar47 = (param_1[3] & 0xff00ff00) >> 8 | (param_1[3] & 0xff00ff) << 8;
  uVar48 = uVar47 >> 0x10 | uVar47 << 0x10;
  uVar49 = (param_1[2] & 0xff00ff00) >> 8 | (param_1[2] & 0xff00ff) << 8;
  uVar50 = uVar49 >> 0x10 | uVar49 << 0x10;
  uVar39 = (uVar45 & 0xffff) >> 1;
  uVar40 = (uVar43 & 0xffff) >> 1;
  uVar43 = uVar40 + uVar46 * 0x8000;
  uVar41 = (uVar49 & 0xffff) >> 1;
  uVar45 = uVar41 + uVar44 * 0x8000;
  uVar42 = (uVar47 & 0xffff) >> 1;
  uVar47 = uVar42 + uVar50 * 0x8000;
  uVar49 = uVar39 + uVar48 * 0x8000;
  uVar40 = (uVar45 >> 2) + uVar40 * 0x40000000;
  uVar41 = (uVar47 >> 2) + uVar41 * 0x40000000;
  uVar42 = (uVar49 >> 2) + uVar42 * 0x40000000;
  uVar39 = (uVar43 >> 2) + uVar39 * 0x40000000;
  uVar1 = (uVar39 >> 0x11) + (uVar49 >> 2) * 0x8000;
  uVar2 = (uVar40 >> 0x11) + (uVar43 >> 2) * 0x8000;
  param_2[0x20] = ((uVar42 >> 0x11) + (uVar47 >> 2) * 0x8000 >> 0xf) + (uVar41 >> 0x11) * 0x20000;
  param_2[0x21] = (uVar1 >> 0xf) + (uVar42 >> 0x11) * 0x20000;
  uVar3 = (uVar2 >> 0xf) + (uVar39 >> 0x11) * 0x20000;
  param_2[0x23] = ((uVar41 >> 0x11) + (uVar45 >> 2) * 0x8000 >> 0xf) + (uVar40 >> 0x11) * 0x20000;
  uVar4 = (param_2[0x21] >> 0xf) + param_2[0x20] * 0x20000;
  uVar5 = (uVar3 >> 0xf) + param_2[0x21] * 0x20000;
  uVar6 = (param_2[0x23] >> 0xf) + (uVar2 >> 0xf) * 0x20000;
  uVar7 = (param_2[0x20] >> 0xf) + param_2[0x23] * 0x20000;
  uVar8 = (uVar5 >> 0xf) + (param_2[0x21] >> 0xf) * 0x20000;
  uVar28 = uVar44 ^ 0x3bcc908b;
  uVar9 = (uVar6 >> 0xf) + (uVar3 >> 0xf) * 0x20000;
  uVar10 = (uVar7 >> 0xf) + (param_2[0x23] >> 0xf) * 0x20000;
  uVar11 = (uVar4 >> 0xf) + (param_2[0x20] >> 0xf) * 0x20000;
  uVar29 = uVar46 ^ 0xa09e667f;
  uVar29 = *(uint *)(&DAT_00175e2c + ((ulong)(uVar29 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_0017622c + ((ulong)(uVar29 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + (ulong)(uVar29 >> 0x18) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)uVar29 & 0xff) * 4);
  uVar30 = *(uint *)(&DAT_0017622c + ((ulong)(uVar28 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)(uVar28 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + ((ulong)uVar28 & 0xff) * 4) ^
           *(uint *)(&DAT_00175e2c + (ulong)(uVar28 >> 0x18) * 4) ^ uVar29;
  uVar28 = uVar50 ^ 0xb67ae858 ^ uVar30;
  uVar29 = uVar30 ^ (uVar29 >> 8 | uVar29 << 0x18);
  uVar31 = uVar48 ^ 0x4caa73b2 ^ uVar29;
  uVar28 = *(uint *)(&DAT_00175e2c + ((ulong)(uVar28 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_0017622c + ((ulong)(uVar28 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + (ulong)(uVar28 >> 0x18) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)uVar28 & 0xff) * 4);
  uVar32 = *(uint *)(&DAT_0017622c + ((ulong)(uVar31 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)(uVar31 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + ((ulong)uVar31 & 0xff) * 4) ^
           *(uint *)(&DAT_00175e2c + (ulong)(uVar31 >> 0x18) * 4) ^ uVar28;
  uVar31 = uVar32 ^ 0xc6ef372f;
  uVar33 = uVar32 ^ (uVar28 >> 8 | uVar28 << 0x18);
  uVar28 = uVar33 ^ 0xe94f82be;
  uVar31 = *(uint *)(&DAT_00175e2c + ((ulong)(uVar31 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_0017622c + ((ulong)(uVar31 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + (ulong)(uVar31 >> 0x18) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)uVar31 & 0xff) * 4);
  uVar34 = *(uint *)(&DAT_0017622c + ((ulong)(uVar28 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)(uVar28 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + ((ulong)uVar28 & 0xff) * 4) ^
           *(uint *)(&DAT_00175e2c + (ulong)(uVar28 >> 0x18) * 4) ^ uVar31;
  uVar30 = uVar30 ^ uVar34;
  uVar34 = uVar29 ^ (uVar31 >> 8 | uVar31 << 0x18) ^ uVar34;
  uVar29 = uVar30 ^ 0x54ff53a5;
  uVar31 = uVar34 ^ 0xf1d36f1c;
  uVar28 = (uVar34 >> 0x11) + uVar30 * 0x8000;
  uVar29 = *(uint *)(&DAT_00175e2c + ((ulong)(uVar29 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_0017622c + ((ulong)(uVar29 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + (ulong)(uVar29 >> 0x18) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)uVar29 & 0xff) * 4);
  uVar35 = *(uint *)(&DAT_0017622c + ((ulong)(uVar31 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)(uVar31 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + ((ulong)uVar31 & 0xff) * 4) ^
           *(uint *)(&DAT_00175e2c + (ulong)(uVar31 >> 0x18) * 4) ^ uVar29;
  uVar32 = uVar32 ^ uVar35;
  uVar35 = uVar35 ^ uVar33 ^ (uVar29 >> 8 | uVar29 << 0x18);
  uVar29 = (uVar32 >> 0x11) + uVar34 * 0x8000;
  uVar31 = (uVar35 >> 0x11) + uVar32 * 0x8000;
  uVar33 = (uVar30 >> 0x11) + uVar35 * 0x8000;
  uVar12 = (uVar29 >> 0x11) + uVar28 * 0x8000;
  uVar13 = (uVar28 >> 0x11) + uVar33 * 0x8000;
  uVar14 = (uVar31 >> 0x11) + uVar29 * 0x8000;
  uVar15 = (uVar33 >> 0x11) + uVar31 * 0x8000;
  uVar16 = (uVar12 >> 0x11) + uVar13 * 0x8000;
  uVar17 = (uVar13 >> 0x11) + uVar15 * 0x8000;
  uVar18 = (uVar14 >> 0x11) + uVar12 * 0x8000;
  uVar19 = (uVar15 >> 0x11) + uVar14 * 0x8000;
  uVar20 = (uVar16 >> 0x11) + uVar17 * 0x8000;
  uVar21 = (uVar18 >> 0x11) + uVar16 * 0x8000;
  uVar18 = (uVar19 >> 0x11) + uVar18 * 0x8000;
  uVar19 = (uVar17 >> 0x11) + uVar19 * 0x8000;
  uVar22 = (uVar18 >> 0x1e) + uVar21 * 4;
  uVar23 = (uVar19 >> 0x1e) + uVar18 * 4;
  uVar24 = (uVar20 >> 0x1e) + uVar19 * 4;
  uVar25 = (uVar21 >> 0x1e) + uVar20 * 4;
  uVar26 = (uVar22 >> 0xf) + uVar25 * 0x20000;
  uVar27 = (uVar25 >> 0xf) + uVar24 * 0x20000;
  uVar36 = ~uVar14 & uVar48 ^ uVar50;
  uVar37 = uVar48 ^ ((uVar36 & uVar12) >> 0x1f | (uVar36 & uVar12) << 1);
  uVar38 = uVar37 & ~param_2[0x23] ^ uVar36;
  *param_2 = uVar32 ^ uVar46;
  uVar46 = ~param_2[0x21] & uVar26 ^ uVar27;
  param_2[1] = uVar35 ^ uVar44;
  param_2[4] = uVar50 ^ uVar30;
  param_2[5] = uVar48 ^ uVar34;
  param_2[6] = uVar43 ^ uVar32;
  uVar32 = uVar26 ^ ((param_2[0x20] & uVar46) >> 0x1f | (param_2[0x20] & uVar46) << 1);
  param_2[0x10] = uVar15;
  param_2[0x11] = uVar13;
  param_2[7] = uVar45 ^ uVar35;
  param_2[8] = uVar47 ^ uVar30;
  uVar30 = ~uVar13 & uVar32 ^ uVar46;
  param_2[0x12] = uVar12;
  param_2[9] = uVar49 ^ uVar34;
  param_2[10] = uVar43 ^ uVar31;
  uVar43 = uVar15 & uVar30;
  param_2[0xb] = uVar45 ^ uVar33;
  param_2[0xc] = uVar47 ^ uVar28;
  param_2[0xd] = uVar49 ^ uVar29;
  uVar45 = uVar40 ^ uVar46 ^ (uVar41 ^ uVar32) & ~uVar13;
  uVar15 = uVar15 & uVar45;
  param_2[0x13] = uVar14;
  param_2[0xe] = uVar31 ^ uVar30 ^ uVar45;
  param_2[0xf] = uVar41 ^ uVar32 ^ (uVar43 >> 0x1f | uVar43 << 1) ^ uVar33 ^ uVar32 ^
                 (uVar15 >> 0x1f | uVar15 << 1);
  uVar43 = uVar50 ^ uVar28 ^ (uVar48 ^ uVar29) & ~uVar14;
  uVar12 = uVar12 & uVar43;
  param_2[0x14] = uVar36 ^ uVar43 ^ uVar42;
  param_2[0x15] = uVar37 ^ (uVar12 >> 0x1f | uVar12 << 1) ^ uVar48 ^ uVar29 ^ uVar39;
  param_2[0x16] = uVar40 ^ uVar17;
  param_2[0x17] = uVar41 ^ uVar16;
  param_2[0x18] = uVar42 ^ uVar1;
  param_2[0x19] = uVar39 ^ uVar2;
  param_2[0x1a] = uVar17 ^ uVar20;
  param_2[0x1b] = uVar16 ^ uVar21;
  param_2[0x1c] = uVar1 ^ uVar18;
  uVar43 = uVar4 ^ uVar27 ^ (uVar5 ^ uVar26) & ~param_2[0x21];
  param_2[0x1d] = uVar2 ^ uVar19;
  param_2[0x1e] = uVar20 ^ uVar46 ^ uVar43;
  param_2[0x22] = uVar3;
  uVar43 = param_2[0x20] & uVar43;
  param_2[0x1f] = uVar32 ^ (uVar43 >> 0x1f | uVar43 << 1) ^ uVar5 ^ uVar26 ^ uVar21;
  uVar43 = uVar36 ^ uVar18 ^ (uVar37 ^ uVar19) & ~param_2[0x23];
  param_2[0x24] = uVar38 ^ uVar6 ^ uVar43;
  uVar38 = uVar38 & uVar3;
  uVar3 = uVar3 & uVar43;
  param_2[0x25] =
       uVar37 ^ uVar19 ^ (uVar38 >> 0x1f | uVar38 << 1) ^ uVar37 ^ uVar7 ^
       (uVar3 >> 0x1f | uVar3 << 1);
  param_2[0x26] = uVar4 ^ uVar22;
  param_2[0x27] = uVar5 ^ uVar23;
  param_2[0x28] = uVar6 ^ uVar24;
  param_2[0x29] = uVar7 ^ uVar25;
  param_2[0x2a] = uVar8 ^ uVar22;
  param_2[0x2b] = uVar9 ^ uVar23;
  param_2[0x2c] = uVar10 ^ uVar24;
  param_2[0x2d] = uVar11 ^ uVar25;
  param_2[0x2e] = uVar8 ^ uVar27;
  param_2[0x2f] = uVar9 ^ uVar26;
  param_2[0x30] = (uVar23 >> 0xf) + uVar22 * 0x20000 ^ uVar10;
  param_2[0x31] = (uVar24 >> 0xf) + uVar23 * 0x20000 ^ uVar11;
  return;
}

