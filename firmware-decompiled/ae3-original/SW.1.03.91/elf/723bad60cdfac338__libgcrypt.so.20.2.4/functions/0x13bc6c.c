// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0013bc6c
// address: 0x13bc6c
// body: available
// range: 0x13bc6c-0x13c80b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013bc6c(uint *param_1,uint *param_2)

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
  uint uVar43;
  uint uVar44;
  uint uVar45;
  uint uVar46;
  uint uVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  uint uVar52;
  uint uVar54;
  uint uVar53;
  uint uVar56;
  uint uVar55;
  uint uVar58;
  uint uVar57;
  uint uVar60;
  uint uVar59;
  uint uVar61;
  uint uVar62;
  uint uVar63;
  uint uVar64;
  uint uVar65;
  
  uVar53 = (param_1[1] & 0xff00ff00) >> 8 | (param_1[1] & 0xff00ff) << 8;
  uVar54 = uVar53 >> 0x10 | uVar53 << 0x10;
  uVar55 = (*param_1 & 0xff00ff00) >> 8 | (*param_1 & 0xff00ff) << 8;
  uVar56 = uVar55 >> 0x10 | uVar55 << 0x10;
  uVar57 = (param_1[2] & 0xff00ff00) >> 8 | (param_1[2] & 0xff00ff) << 8;
  uVar58 = uVar57 >> 0x10 | uVar57 << 0x10;
  uVar59 = (param_1[3] & 0xff00ff00) >> 8 | (param_1[3] & 0xff00ff) << 8;
  uVar60 = uVar59 >> 0x10 | uVar59 << 0x10;
  uVar57 = ((uVar57 & 0xffff) >> 3) + uVar54 * 0x2000;
  uVar61 = (param_1[5] & 0xff00ff00) >> 8 | (param_1[5] & 0xff00ff) << 8;
  uVar59 = ((uVar59 & 0xffff) >> 3) + uVar58 * 0x2000;
  uVar62 = (param_1[6] & 0xff00ff00) >> 8 | (param_1[6] & 0xff00ff) << 8;
  uVar55 = ((uVar55 & 0xffff) >> 3) + uVar60 * 0x2000;
  uVar53 = ((uVar53 & 0xffff) >> 3) + uVar56 * 0x2000;
  uVar63 = (param_1[4] & 0xff00ff00) >> 8 | (param_1[4] & 0xff00ff) << 8;
  uVar64 = (param_1[7] & 0xff00ff00) >> 8 | (param_1[7] & 0xff00ff) << 8;
  param_2[0x20] = (uVar59 >> 0x11) + uVar57 * 0x8000;
  param_2[0x21] = (uVar55 >> 0x11) + uVar59 * 0x8000;
  uVar1 = (uVar53 >> 0x11) + uVar55 * 0x8000;
  param_2[0x23] = (uVar57 >> 0x11) + uVar53 * 0x8000;
  uVar2 = (param_2[0x21] >> 0xf) + param_2[0x20] * 0x20000;
  uVar3 = (uVar1 >> 0xf) + param_2[0x21] * 0x20000;
  uVar4 = (param_2[0x23] >> 0xf) + (uVar53 >> 0x11) * 0x20000;
  uVar5 = (param_2[0x20] >> 0xf) + param_2[0x23] * 0x20000;
  uVar6 = (uVar4 >> 0x1e) + uVar3 * 4;
  uVar7 = (uVar5 >> 0x1e) + uVar4 * 4;
  uVar8 = (uVar2 >> 0x1e) + uVar5 * 4;
  uVar9 = (uVar3 >> 0x1e) + uVar2 * 4;
  uVar10 = ((uVar61 & 0xffff) >> 1) + (uVar63 >> 0x10 | uVar63 << 0x10) * 0x8000;
  uVar61 = ((uVar62 & 0xffff) >> 1) + (uVar61 >> 0x10 | uVar61 << 0x10) * 0x8000;
  uVar62 = ((uVar64 & 0xffff) >> 1) + (uVar62 >> 0x10 | uVar62 << 0x10) * 0x8000;
  uVar63 = ((uVar63 & 0xffff) >> 1) + (uVar64 >> 0x10 | uVar64 << 0x10) * 0x8000;
  param_2[0x10] = (uVar61 >> 0x11) + uVar10 * 0x8000;
  param_2[0x11] = (uVar62 >> 0x11) + uVar61 * 0x8000;
  uVar64 = (uVar63 >> 0x11) + uVar62 * 0x8000;
  param_2[0x13] = (uVar10 >> 0x11) + uVar63 * 0x8000;
  uVar11 = (param_2[0x11] >> 2) + param_2[0x10] * 0x40000000;
  uVar12 = (uVar64 >> 2) + param_2[0x11] * 0x40000000;
  uVar13 = (param_2[0x13] >> 2) + (uVar63 >> 0x11) * 0x40000000;
  uVar14 = (param_2[0x10] >> 2) + param_2[0x13] * 0x40000000;
  uVar15 = (uVar13 >> 0x1e) + (uVar64 >> 2) * 4;
  uVar16 = (uVar14 >> 0x1e) + (param_2[0x13] >> 2) * 4;
  uVar17 = (uVar11 >> 0x1e) + (param_2[0x10] >> 2) * 4;
  uVar18 = (uVar12 >> 0x1e) + (param_2[0x11] >> 2) * 4;
  uVar19 = (uVar17 >> 0x1e) + uVar16 * 4;
  uVar33 = uVar56 ^ 0xa09e667f ^ uVar19;
  uVar20 = (uVar18 >> 0x1e) + uVar17 * 4;
  uVar21 = (uVar15 >> 0x1e) + uVar18 * 4;
  uVar22 = (uVar16 >> 0x1e) + uVar15 * 4;
  uVar34 = uVar54 ^ 0x3bcc908b ^ uVar20;
  uVar33 = *(uint *)(&DAT_00175e2c + ((ulong)(uVar33 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_0017622c + ((ulong)(uVar33 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + (ulong)(uVar33 >> 0x18) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)uVar33 & 0xff) * 4);
  uVar34 = *(uint *)(&DAT_0017622c + ((ulong)(uVar34 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)(uVar34 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + ((ulong)uVar34 & 0xff) * 4) ^
           *(uint *)(&DAT_00175e2c + (ulong)(uVar34 >> 0x18) * 4) ^ uVar33;
  uVar35 = uVar21 ^ uVar34;
  uVar36 = uVar58 ^ 0xb67ae858 ^ uVar35;
  uVar33 = uVar34 ^ (uVar33 >> 8 | uVar33 << 0x18) ^ uVar22;
  uVar34 = uVar60 ^ 0x4caa73b2 ^ uVar33;
  uVar36 = *(uint *)(&DAT_00175e2c + ((ulong)(uVar36 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_0017622c + ((ulong)(uVar36 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + (ulong)(uVar36 >> 0x18) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)uVar36 & 0xff) * 4);
  uVar34 = *(uint *)(&DAT_0017622c + ((ulong)(uVar34 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)(uVar34 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + ((ulong)uVar34 & 0xff) * 4) ^
           *(uint *)(&DAT_00175e2c + (ulong)(uVar34 >> 0x18) * 4) ^ uVar36;
  uVar37 = uVar19 ^ uVar34;
  uVar34 = uVar20 ^ (uVar36 >> 8 | uVar36 << 0x18) ^ uVar34;
  uVar36 = uVar37 ^ 0xc6ef372f;
  uVar38 = uVar34 ^ 0xe94f82be;
  uVar36 = *(uint *)(&DAT_00175e2c + ((ulong)(uVar36 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_0017622c + ((ulong)(uVar36 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + (ulong)(uVar36 >> 0x18) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)uVar36 & 0xff) * 4);
  uVar38 = *(uint *)(&DAT_0017622c + ((ulong)(uVar38 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)(uVar38 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + ((ulong)uVar38 & 0xff) * 4) ^
           *(uint *)(&DAT_00175e2c + (ulong)(uVar38 >> 0x18) * 4) ^ uVar36;
  uVar35 = uVar38 ^ uVar35;
  uVar38 = uVar38 ^ uVar33 ^ (uVar36 >> 8 | uVar36 << 0x18);
  uVar33 = uVar35 ^ 0x54ff53a5;
  uVar36 = uVar38 ^ 0xf1d36f1c;
  uVar33 = *(uint *)(&DAT_00175e2c + ((ulong)(uVar33 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_0017622c + ((ulong)(uVar33 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + (ulong)(uVar33 >> 0x18) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)uVar33 & 0xff) * 4);
  uVar39 = *(uint *)(&DAT_0017622c + ((ulong)(uVar36 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)(uVar36 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + ((ulong)uVar36 & 0xff) * 4) ^
           *(uint *)(&DAT_00175e2c + (ulong)(uVar36 >> 0x18) * 4) ^ uVar33;
  uVar37 = uVar37 ^ uVar39;
  uVar39 = uVar39 ^ uVar34 ^ (uVar33 >> 8 | uVar33 << 0x18);
  uVar33 = uVar19 ^ uVar37 ^ 0x10e527fa;
  uVar34 = uVar20 ^ uVar39 ^ 0xde682d1d;
  uVar33 = *(uint *)(&DAT_00175e2c + ((ulong)(uVar33 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_0017622c + ((ulong)(uVar33 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + (ulong)(uVar33 >> 0x18) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)uVar33 & 0xff) * 4);
  uVar34 = *(uint *)(&DAT_0017622c + ((ulong)(uVar34 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)(uVar34 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + ((ulong)uVar34 & 0xff) * 4) ^
           *(uint *)(&DAT_00175e2c + (ulong)(uVar34 >> 0x18) * 4) ^ uVar33;
  uVar40 = uVar21 ^ uVar35 ^ uVar34;
  uVar36 = uVar40 ^ 0xb05688c2;
  uVar41 = uVar34 ^ (uVar33 >> 8 | uVar33 << 0x18) ^ uVar22 ^ uVar38;
  uVar22 = uVar41 ^ 0xb3e6c1fd;
  uVar21 = (uVar41 >> 2) + uVar40 * 0x40000000;
  uVar42 = *(uint *)(&DAT_00175e2c + ((ulong)(uVar36 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_0017622c + ((ulong)(uVar36 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + (ulong)(uVar36 >> 0x18) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)uVar36 & 0xff) * 4);
  uVar43 = *(uint *)(&DAT_0017622c + ((ulong)(uVar22 >> 0x10) & 0xff) * 4) ^
           *(uint *)(&DAT_00176a2c + ((ulong)(uVar22 >> 8) & 0xff) * 4) ^
           *(uint *)(&DAT_0017662c + ((ulong)uVar22 & 0xff) * 4) ^
           *(uint *)(&DAT_00175e2c + (ulong)(uVar22 >> 0x18) * 4) ^ uVar42;
  uVar22 = (uVar39 >> 0x11) + uVar37 * 0x8000;
  uVar33 = (uVar35 >> 0x11) + uVar39 * 0x8000;
  uVar34 = (uVar37 >> 0x11) + uVar38 * 0x8000;
  uVar36 = (uVar38 >> 0x11) + uVar35 * 0x8000;
  uVar38 = (uVar34 >> 2) + (uVar38 >> 0x11) * 0x40000000;
  uVar35 = (uVar36 >> 2) + (uVar35 >> 0x11) * 0x40000000;
  uVar23 = (uVar22 >> 2) + (uVar37 >> 0x11) * 0x40000000;
  uVar24 = (uVar33 >> 2) + (uVar39 >> 0x11) * 0x40000000;
  uVar44 = uVar43 ^ uVar20 ^ uVar39 ^ (uVar42 >> 8 | uVar42 << 0x18);
  uVar20 = (uVar38 >> 0xf) + (uVar36 >> 2) * 0x20000;
  uVar43 = uVar19 ^ uVar37 ^ uVar43;
  uVar19 = (uVar23 >> 0xf) + (uVar34 >> 2) * 0x20000;
  uVar37 = (uVar40 >> 2) + uVar44 * 0x40000000;
  uVar39 = (uVar24 >> 0xf) + (uVar22 >> 2) * 0x20000;
  uVar42 = (uVar44 >> 2) + uVar43 * 0x40000000;
  uVar25 = (uVar35 >> 0xf) + (uVar33 >> 2) * 0x20000;
  uVar26 = (uVar37 >> 2) + (uVar44 >> 2) * 0x40000000;
  uVar27 = (uVar43 >> 2) + uVar41 * 0x40000000;
  uVar28 = (uVar21 >> 2) + (uVar40 >> 2) * 0x40000000;
  uVar29 = (uVar27 >> 2) + (uVar41 >> 2) * 0x40000000;
  uVar30 = (uVar42 >> 2) + (uVar43 >> 2) * 0x40000000;
  uVar31 = (uVar26 >> 0xd) + (uVar42 >> 2) * 0x80000;
  uVar32 = (uVar28 >> 0xd) + (uVar37 >> 2) * 0x80000;
  uVar45 = ~param_2[0x13] & uVar60 ^ uVar58;
  uVar65 = (uVar45 & uVar64) >> 0x1f | (uVar45 & uVar64) << 1;
  uVar46 = uVar65 ^ uVar60;
  uVar47 = uVar46 & ~param_2[0x23] ^ uVar45;
  uVar48 = uVar46 ^ ((uVar47 & uVar1) >> 0x1f | (uVar47 & uVar1) << 1);
  uVar49 = uVar48 & ~uVar24 ^ uVar47;
  uVar50 = ~uVar38 & uVar32 ^ uVar31;
  uVar51 = uVar32 ^ ((uVar35 & uVar50) >> 0x1f | (uVar35 & uVar50) << 1);
  uVar52 = ~param_2[0x21] & uVar51 ^ uVar50;
  *param_2 = uVar43 ^ uVar56;
  uVar56 = uVar51 ^ ((param_2[0x20] & uVar52) >> 0x1f | (param_2[0x20] & uVar52) << 1);
  param_2[1] = uVar44 ^ uVar54;
  param_2[4] = uVar40 ^ uVar58;
  param_2[5] = uVar41 ^ uVar60;
  uVar54 = ~param_2[0x11] & uVar56 ^ uVar52;
  param_2[6] = uVar10 ^ uVar43;
  param_2[7] = uVar61 ^ uVar44;
  param_2[8] = uVar62 ^ uVar40;
  param_2[9] = uVar63 ^ uVar41;
  param_2[10] = uVar10 ^ uVar22;
  param_2[0xb] = uVar61 ^ uVar33;
  param_2[0xc] = uVar62 ^ uVar36;
  param_2[0xd] = uVar63 ^ uVar34;
  uVar62 = uVar42 ^ uVar52 ^ (uVar37 ^ uVar56) & ~param_2[0x11];
  uVar10 = param_2[0x10] & uVar54;
  uVar61 = param_2[0x10] & uVar62;
  param_2[0x12] = uVar64;
  uVar63 = (uVar34 ^ uVar60) & ~param_2[0x13] ^ uVar36 ^ uVar58;
  param_2[0xe] = uVar22 ^ uVar54 ^ uVar62;
  param_2[0xf] = uVar37 ^ uVar56 ^ (uVar10 >> 0x1f | uVar10 << 1) ^ uVar33 ^ uVar56 ^
                 (uVar61 >> 0x1f | uVar61 << 1);
  param_2[0x14] = uVar45 ^ uVar63 ^ uVar21;
  uVar64 = uVar64 & uVar63;
  param_2[0x15] = uVar27 ^ (uVar64 >> 0x1f | uVar64 << 1) ^ uVar65 ^ uVar34;
  param_2[0x16] = uVar57 ^ uVar42;
  param_2[0x17] = uVar59 ^ uVar37;
  param_2[0x18] = uVar55 ^ uVar21;
  param_2[0x19] = uVar53 ^ uVar27;
  param_2[0x1a] = uVar57 ^ uVar24;
  param_2[0x1b] = uVar59 ^ uVar35;
  param_2[0x1c] = uVar55 ^ uVar38;
  param_2[0x1d] = uVar53 ^ uVar23;
  uVar59 = uVar11 ^ uVar50 ^ (uVar12 ^ uVar51) & ~param_2[0x21];
  uVar57 = param_2[0x20] & uVar59;
  param_2[0x22] = uVar1;
  param_2[0x1e] = uVar24 ^ uVar52 ^ uVar59;
  param_2[0x1f] = uVar56 ^ (uVar57 >> 0x1f | uVar57 << 1) ^ uVar12 ^ uVar51 ^ uVar35;
  uVar57 = uVar45 ^ uVar38 ^ (uVar46 ^ uVar23) & ~param_2[0x23];
  param_2[0x24] = uVar47 ^ uVar13 ^ uVar57;
  uVar1 = uVar1 & uVar57;
  param_2[0x25] = uVar46 ^ uVar23 ^ (uVar1 >> 0x1f | uVar1 << 1) ^ uVar48 ^ uVar14;
  param_2[0x26] = uVar11 ^ uVar26;
  param_2[0x27] = uVar12 ^ uVar28;
  param_2[0x30] = uVar35;
  param_2[0x31] = uVar38;
  param_2[0x28] = uVar13 ^ uVar29;
  param_2[0x32] = uVar23;
  param_2[0x33] = uVar24;
  param_2[0x29] = uVar14 ^ uVar30;
  param_2[0x2a] = uVar2 ^ uVar26;
  param_2[0x2b] = uVar3 ^ uVar28;
  param_2[0x2c] = uVar4 ^ uVar29;
  param_2[0x2d] = uVar5 ^ uVar30;
  uVar57 = uVar15 ^ uVar31 ^ (uVar16 ^ uVar32) & ~uVar38;
  uVar35 = uVar35 & uVar57;
  param_2[0x2e] = uVar2 ^ uVar50 ^ uVar57;
  param_2[0x2f] = uVar51 ^ (uVar35 >> 0x1f | uVar35 << 1) ^ uVar16 ^ uVar32 ^ uVar3;
  uVar57 = uVar47 ^ uVar4 ^ (uVar48 ^ uVar5) & ~uVar24;
  param_2[0x34] = uVar49 ^ uVar57 ^ uVar17;
  uVar49 = uVar49 & uVar23;
  uVar23 = uVar23 & uVar57;
  param_2[0x35] =
       (uVar23 >> 0x1f | uVar23 << 1) ^ (uVar49 >> 0x1f | uVar49 << 1) ^ uVar48 ^ uVar18 ^
       uVar48 ^ uVar5;
  param_2[0x36] = uVar15 ^ uVar20;
  param_2[0x37] = uVar16 ^ uVar19;
  param_2[0x38] = uVar17 ^ uVar39;
  param_2[0x39] = uVar18 ^ uVar25;
  param_2[0x3a] = uVar6 ^ uVar20;
  param_2[0x3b] = uVar7 ^ uVar19;
  param_2[0x3c] = uVar8 ^ uVar39;
  param_2[0x3d] = uVar9 ^ uVar25;
  param_2[0x3e] = uVar6 ^ uVar31;
  param_2[0x3f] = uVar7 ^ uVar32;
  param_2[0x40] = (uVar29 >> 0xd) + (uVar21 >> 2) * 0x80000 ^ uVar8;
  param_2[0x41] = (uVar30 >> 0xd) + (uVar27 >> 2) * 0x80000 ^ uVar9;
  return;
}

