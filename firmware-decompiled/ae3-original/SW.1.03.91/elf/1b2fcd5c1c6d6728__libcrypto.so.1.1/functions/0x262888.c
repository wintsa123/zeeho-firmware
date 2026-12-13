// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00262888
// address: 0x262888
// body: available
// range: 0x262888-0x2648b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00262888(uint *param_1,uint *param_2,long param_3)

{
  uint uVar1;
  uint uVar3;
  uint uVar2;
  uint uVar5;
  uint uVar4;
  uint uVar7;
  uint uVar6;
  uint uVar8;
  uint uVar10;
  uint uVar9;
  uint uVar12;
  uint uVar11;
  uint uVar14;
  uint uVar13;
  uint uVar15;
  uint uVar17;
  uint uVar16;
  uint uVar19;
  uint uVar18;
  uint uVar21;
  uint uVar20;
  uint uVar23;
  uint uVar22;
  uint uVar24;
  uint uVar26;
  uint uVar25;
  uint uVar28;
  uint uVar27;
  uint uVar30;
  uint uVar29;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint uVar37;
  uint uVar38;
  long local_8;
  
  local_8 = param_3;
  while (local_8 != 0) {
    uVar31 = *param_1 >> 0x14 | *param_1 << 0xc;
    uVar1 = param_1[4] + 0x79cc4519 + uVar31;
    uVar2 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    uVar3 = uVar2 >> 0x10 | uVar2 << 0x10;
    uVar4 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar5 = uVar4 >> 0x10 | uVar4 << 0x10;
    uVar32 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar6 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
    uVar7 = uVar6 >> 0x10 | uVar6 << 0x10;
    uVar1 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
    uVar8 = uVar1 >> 0x10 | uVar1 << 0x10;
    uVar1 = (*param_1 ^ param_1[1] ^ param_1[2]) + param_1[3] + (uVar31 ^ uVar32) + (uVar5 ^ uVar3);
    uVar4 = param_1[5];
    uVar9 = (param_2[0xe] & 0xff00ff00) >> 8 | (param_2[0xe] & 0xff00ff) << 8;
    uVar10 = uVar9 >> 0x10 | uVar9 << 0x10;
    uVar33 = uVar4 >> 0xd | uVar4 << 0x13;
    uVar11 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
    uVar12 = uVar11 >> 0x10 | uVar11 << 0x10;
    uVar13 = (param_2[0xd] & 0xff00ff00) >> 8 | (param_2[0xd] & 0xff00ff) << 8;
    uVar14 = uVar13 >> 0x10 | uVar13 << 0x10;
    uVar31 = uVar1 >> 0x14 | uVar1 * 0x1000;
    uVar4 = (param_1[4] ^ uVar4 ^ param_1[6]) + param_1[7] + uVar5 + uVar32;
    uVar34 = param_1[1] >> 0x17 | param_1[1] << 9;
    uVar32 = uVar5 ^ uVar12 ^ ((uVar13 & 0xffff) >> 1 | uVar14 << 0xf);
    uVar5 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
    uVar15 = uVar5 >> 0x10 | uVar5 << 0x10;
    uVar16 = (param_2[10] & 0xff00ff00) >> 8 | (param_2[10] & 0xff00ff) << 8;
    uVar17 = uVar16 >> 0x10 | uVar16 << 0x10;
    uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) ^ (uVar4 >> 0x17 | uVar4 * 0x200) ^ uVar4;
    uVar18 = (param_2[0xb] & 0xff00ff00) >> 8 | (param_2[0xb] & 0xff00ff) << 8;
    uVar19 = uVar18 >> 0x10 | uVar18 << 0x10;
    uVar20 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
    uVar21 = uVar20 >> 0x10 | uVar20 << 0x10;
    uVar32 = (uVar32 >> 9 | uVar32 << 0x17) ^ (uVar32 >> 0x11 | uVar32 << 0xf) ^
             uVar17 ^ ((uVar5 & 0xffff) >> 9 | uVar15 << 7) ^ uVar32;
    uVar5 = uVar31 + 0xf3988a32 + uVar4;
    uVar35 = uVar5 >> 0x19 | uVar5 * 0x80;
    uVar22 = (param_2[8] & 0xff00ff00) >> 8 | (param_2[8] & 0xff00ff) << 8;
    uVar23 = uVar22 >> 0x10 | uVar22 << 0x10;
    uVar5 = (*param_1 ^ uVar34 ^ uVar1) + (uVar31 ^ uVar35) + (uVar8 ^ uVar7) + param_1[2];
    uVar31 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
    uVar24 = uVar31 >> 0x10 | uVar31 << 0x10;
    uVar25 = (param_2[0xf] & 0xff00ff00) >> 8 | (param_2[0xf] & 0xff00ff) << 8;
    uVar26 = uVar25 >> 0x10 | uVar25 << 0x10;
    uVar27 = (param_2[9] & 0xff00ff00) >> 8 | (param_2[9] & 0xff00ff) << 8;
    uVar28 = uVar27 >> 0x10 | uVar27 << 0x10;
    uVar29 = (param_2[0xc] & 0xff00ff00) >> 8 | (param_2[0xc] & 0xff00ff) << 8;
    uVar30 = uVar29 >> 0x10 | uVar29 << 0x10;
    uVar31 = (param_1[4] ^ uVar33 ^ uVar4) + uVar35 + param_1[6] + uVar8;
    uVar8 = uVar8 ^ uVar23 ^ ((uVar9 & 0xffff) >> 1 | uVar10 << 0xf);
    uVar35 = *param_1 >> 0x17 | *param_1 << 9;
    uVar36 = param_1[4] >> 0xd | param_1[4] << 0x13;
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar37 = uVar5 >> 0x14 | uVar5 * 0x1000;
    uVar8 = (uVar8 >> 9 | uVar8 << 0x17) ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^
            uVar19 ^ ((uVar2 & 0xffff) >> 9 | uVar3 << 7) ^ uVar8;
    uVar2 = uVar37 + 0xe7311465 + uVar31;
    uVar38 = uVar2 >> 0x19 | uVar2 * 0x80;
    uVar2 = (uVar1 ^ uVar35 ^ uVar5) + (uVar37 ^ uVar38) + (uVar24 ^ uVar21) + uVar34;
    uVar37 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar34 = uVar24 ^ uVar28 ^ ((uVar25 & 0xffff) >> 1 | uVar26 << 0xf);
    uVar1 = (uVar4 ^ uVar36 ^ uVar31) + uVar38 + uVar24 + uVar33;
    uVar34 = (uVar34 >> 9 | uVar34 << 0x17) ^ (uVar34 >> 0x11 | uVar34 << 0xf) ^
             uVar30 ^ ((uVar6 & 0xffff) >> 9 | uVar7 << 7) ^ uVar34;
    uVar24 = uVar2 >> 0x14 | uVar2 * 0x1000;
    uVar1 = (uVar1 >> 0xf | uVar1 * 0x20000) ^ (uVar1 >> 0x17 | uVar1 * 0x200) ^ uVar1;
    uVar6 = uVar24 + 0xce6228cb + uVar1;
    uVar33 = uVar4 >> 0xd | uVar4 << 0x13;
    uVar6 = uVar6 >> 0x19 | uVar6 * 0x80;
    uVar38 = uVar5 >> 0x17 | uVar5 * 0x200;
    uVar4 = (uVar5 ^ uVar37 ^ uVar2) + (uVar24 ^ uVar6) + (uVar15 ^ uVar12) + uVar35;
    uVar24 = uVar15 ^ uVar17 ^ (uVar32 >> 0x11 | uVar32 << 0xf);
    uVar5 = (uVar31 ^ uVar33 ^ uVar1) + uVar6 + uVar15 + uVar36;
    uVar15 = uVar4 >> 0x14 | uVar4 * 0x1000;
    uVar24 = (uVar24 >> 9 | uVar24 << 0x17) ^ (uVar24 >> 0x11 | uVar24 << 0xf) ^
             uVar14 ^ ((uVar20 & 0xffff) >> 9 | uVar21 << 7) ^ uVar24;
    uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) ^ (uVar5 >> 0x17 | uVar5 * 0x200) ^ uVar5;
    uVar6 = uVar15 + 0x9cc45197 + uVar5;
    uVar20 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar6 = uVar6 >> 0x19 | uVar6 * 0x80;
    uVar35 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar31 = (uVar2 ^ uVar38 ^ uVar4) + (uVar15 ^ uVar6) + (uVar3 ^ uVar23) + uVar37;
    uVar2 = (uVar1 ^ uVar20 ^ uVar5) + uVar6 + uVar3 + uVar33;
    uVar6 = uVar31 >> 0x14 | uVar31 * 0x1000;
    uVar33 = uVar1 >> 0xd | uVar1 << 0x13;
    uVar2 = (uVar2 >> 0xf | uVar2 * 0x20000) ^ (uVar2 >> 0x17 | uVar2 * 0x200) ^ uVar2;
    uVar15 = uVar3 ^ uVar19 ^ (uVar8 >> 0x11 | uVar8 << 0xf);
    uVar15 = (uVar15 >> 9 | uVar15 << 0x17) ^ (uVar15 >> 0x11 | uVar15 << 0xf) ^
             uVar10 ^ ((uVar11 & 0xffff) >> 9 | uVar12 << 7) ^ uVar15;
    uVar1 = uVar6 + 0x3988a32f + uVar2;
    uVar3 = uVar4 >> 0x17 | uVar4 * 0x200;
    uVar11 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar1 = (uVar4 ^ uVar35 ^ uVar31) + (uVar6 ^ uVar11) + (uVar7 ^ uVar28) + uVar38;
    uVar4 = (uVar5 ^ uVar33 ^ uVar2) + uVar11 + uVar7 + uVar20;
    uVar6 = uVar1 >> 0x14 | uVar1 * 0x1000;
    uVar20 = uVar5 >> 0xd | uVar5 << 0x13;
    uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) ^ (uVar4 >> 0x17 | uVar4 * 0x200) ^ uVar4;
    uVar7 = uVar7 ^ uVar30 ^ (uVar34 >> 0x11 | uVar34 << 0xf);
    uVar7 = (uVar7 >> 9 | uVar7 << 0x17) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^
            uVar26 ^ ((uVar22 & 0xffff) >> 9 | uVar23 << 7) ^ uVar7;
    uVar5 = uVar6 + 0x7311465e + uVar4;
    uVar22 = uVar31 >> 0x17 | uVar31 * 0x200;
    uVar11 = uVar5 >> 0x19 | uVar5 * 0x80;
    uVar5 = (uVar31 ^ uVar3 ^ uVar1) + (uVar6 ^ uVar11) + (uVar21 ^ uVar17) + uVar35;
    uVar31 = (uVar2 ^ uVar20 ^ uVar4) + uVar11 + uVar21 + uVar33;
    uVar6 = uVar2 >> 0xd | uVar2 << 0x13;
    uVar11 = uVar21 ^ uVar14 ^ (uVar24 >> 0x11 | uVar24 << 0xf);
    uVar33 = uVar5 >> 0x14 | uVar5 * 0x1000;
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar11 = (uVar11 >> 9 | uVar11 << 0x17) ^ (uVar11 >> 0x11 | uVar11 << 0xf) ^
             uVar32 ^ ((uVar27 & 0xffff) >> 9 | uVar28 << 7) ^ uVar11;
    uVar2 = uVar33 + 0xe6228cbc + uVar31;
    uVar27 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar35 = uVar2 >> 0x19 | uVar2 * 0x80;
    uVar21 = uVar12 ^ uVar10 ^ (uVar15 >> 0x11 | uVar15 << 0xf);
    uVar2 = (uVar4 ^ uVar6 ^ uVar31) + uVar35 + uVar12 + uVar20;
    uVar1 = (uVar1 ^ uVar22 ^ uVar5) + (uVar33 ^ uVar35) + (uVar12 ^ uVar19) + uVar3;
    uVar3 = uVar1 >> 0x14 | uVar1 * 0x1000;
    uVar2 = (uVar2 >> 0xf | uVar2 * 0x20000) ^ (uVar2 >> 0x17 | uVar2 * 0x200) ^ uVar2;
    uVar20 = uVar4 >> 0xd | uVar4 << 0x13;
    uVar21 = (uVar21 >> 9 | uVar21 << 0x17) ^ (uVar21 >> 0x11 | uVar21 << 0xf) ^
             uVar8 ^ ((uVar16 & 0xffff) >> 9 | uVar17 << 7) ^ uVar21;
    uVar4 = uVar3 + 0xcc451979 + uVar2;
    uVar12 = uVar4 >> 0x19 | uVar4 * 0x80;
    uVar33 = uVar5 >> 0x17 | uVar5 * 0x200;
    uVar4 = (uVar5 ^ uVar27 ^ uVar1) + (uVar3 ^ uVar12) + (uVar23 ^ uVar30) + uVar22;
    uVar5 = (uVar31 ^ uVar20 ^ uVar2) + uVar12 + uVar23 + uVar6;
    uVar12 = uVar23 ^ uVar26 ^ (uVar7 >> 0x11 | uVar7 << 0xf);
    uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) ^ (uVar5 >> 0x17 | uVar5 * 0x200) ^ uVar5;
    uVar3 = uVar4 >> 0x14 | uVar4 * 0x1000;
    uVar12 = (uVar12 >> 9 | uVar12 << 0x17) ^ (uVar12 >> 0x11 | uVar12 << 0xf) ^
             uVar34 ^ ((uVar18 & 0xffff) >> 9 | uVar19 << 7) ^ uVar12;
    uVar6 = uVar3 + 0x988a32f3 + uVar5;
    uVar18 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar31 = uVar6 >> 0x19 | uVar6 * 0x80;
    uVar6 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar1 = (uVar1 ^ uVar33 ^ uVar4) + (uVar3 ^ uVar31) + (uVar28 ^ uVar14) + uVar27;
    uVar31 = (uVar2 ^ uVar18 ^ uVar5) + uVar31 + uVar28 + uVar20;
    uVar3 = uVar1 >> 0x14 | uVar1 * 0x1000;
    uVar20 = uVar2 >> 0xd | uVar2 << 0x13;
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar16 = uVar28 ^ uVar32 ^ (uVar11 >> 0x11 | uVar11 << 0xf);
    uVar16 = (uVar16 >> 9 | uVar16 << 0x17) ^ (uVar16 >> 0x11 | uVar16 << 0xf) ^
             uVar24 ^ ((uVar29 & 0xffff) >> 9 | uVar30 << 7) ^ uVar16;
    uVar2 = uVar3 + 0x311465e7 + uVar31;
    uVar22 = uVar4 >> 0x17 | uVar4 * 0x200;
    uVar2 = uVar2 >> 0x19 | uVar2 * 0x80;
    uVar4 = (uVar4 ^ uVar6 ^ uVar1) + (uVar3 ^ uVar2) + (uVar17 ^ uVar10) + uVar33;
    uVar2 = (uVar5 ^ uVar20 ^ uVar31) + uVar2 + uVar17 + uVar18;
    uVar17 = uVar17 ^ uVar8 ^ (uVar21 >> 0x11 | uVar21 << 0xf);
    uVar3 = uVar5 >> 0xd | uVar5 << 0x13;
    uVar2 = (uVar2 >> 0xf | uVar2 * 0x20000) ^ (uVar2 >> 0x17 | uVar2 * 0x200) ^ uVar2;
    uVar18 = uVar4 >> 0x14 | uVar4 * 0x1000;
    uVar17 = (uVar17 >> 9 | uVar17 << 0x17) ^ (uVar17 >> 0x11 | uVar17 << 0xf) ^
             uVar15 ^ ((uVar13 & 0xffff) >> 9 | uVar14 << 7) ^ uVar17;
    uVar5 = uVar18 + 0x6228cbce + uVar2;
    uVar23 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar27 = uVar5 >> 0x19 | uVar5 * 0x80;
    uVar13 = uVar19 ^ uVar34 ^ (uVar12 >> 0x11 | uVar12 << 0xf);
    uVar5 = (uVar31 ^ uVar3 ^ uVar2) + uVar27 + uVar19 + uVar20;
    uVar1 = (uVar1 ^ uVar22 ^ uVar4) + (uVar18 ^ uVar27) + (uVar19 ^ uVar26) + uVar6;
    uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) ^ (uVar5 >> 0x17 | uVar5 * 0x200) ^ uVar5;
    uVar18 = uVar1 >> 0x14 | uVar1 * 0x1000;
    uVar13 = (uVar13 >> 9 | uVar13 << 0x17) ^ (uVar13 >> 0x11 | uVar13 << 0xf) ^
             uVar7 ^ ((uVar9 & 0xffff) >> 9 | uVar10 << 7) ^ uVar13;
    uVar6 = uVar18 + 0xc451979c + uVar5;
    uVar19 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar6 = uVar6 >> 0x19 | uVar6 * 0x80;
    uVar31 = (uVar4 ^ uVar23 ^ uVar1) + (uVar18 ^ uVar6) + (uVar30 ^ uVar32) + uVar22;
    uVar9 = uVar30 ^ uVar24 ^ (uVar16 >> 0x11 | uVar16 << 0xf);
    uVar6 = (uVar2 ^ uVar19 ^ uVar5) + uVar6 + uVar30 + uVar3;
    uVar18 = uVar31 >> 0x14 | uVar31 * 0x1000;
    uVar6 = (uVar6 >> 0xf | uVar6 * 0x20000) ^ (uVar6 >> 0x17 | uVar6 * 0x200) ^ uVar6;
    uVar9 = (uVar9 >> 9 | uVar9 << 0x17) ^ (uVar9 >> 0x11 | uVar9 << 0xf) ^
            uVar11 ^ ((uVar25 & 0xffff) >> 9 | uVar26 << 7) ^ uVar9;
    uVar3 = uVar18 + 0x88a32f39 + uVar6;
    uVar20 = uVar4 >> 0x17 | uVar4 * 0x200;
    uVar22 = uVar2 >> 0xd | uVar2 << 0x13;
    uVar2 = uVar3 >> 0x19 | uVar3 * 0x80;
    uVar4 = (uVar1 ^ uVar20 ^ uVar31) + (uVar18 ^ uVar2) + (uVar14 ^ uVar8) + uVar23;
    uVar2 = (uVar5 ^ uVar22 ^ uVar6) + uVar2 + uVar14 + uVar19;
    uVar18 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar2 = (uVar2 >> 0xf | uVar2 * 0x20000) ^ (uVar2 >> 0x17 | uVar2 * 0x200) ^ uVar2;
    uVar3 = uVar14 ^ uVar15 ^ (uVar17 >> 0x11 | uVar17 << 0xf);
    uVar19 = uVar5 >> 0xd | uVar5 << 0x13;
    uVar23 = uVar31 >> 0x17 | uVar31 * 0x200;
    uVar5 = uVar4 >> 0x14 | uVar4 * 0x1000;
    uVar3 = (uVar3 >> 9 | uVar3 << 0x17) ^ (uVar3 >> 0x11 | uVar3 << 0xf) ^
            uVar21 ^ (uVar32 >> 0x19 | uVar32 << 7) ^ uVar3;
    uVar1 = uVar5 + 0x11465e73 + uVar2;
    uVar25 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar14 = uVar10 ^ uVar7 ^ (uVar13 >> 0x11 | uVar13 << 0xf);
    uVar1 = (uVar6 ^ uVar19 ^ uVar2) + uVar25 + uVar10 + uVar22;
    uVar5 = (uVar31 ^ uVar18 ^ uVar4) + (uVar5 ^ uVar25) + (uVar10 ^ uVar34) + uVar20;
    uVar1 = (uVar1 >> 0xf | uVar1 * 0x20000) ^ (uVar1 >> 0x17 | uVar1 * 0x200) ^ uVar1;
    uVar14 = (uVar14 >> 9 | uVar14 << 0x17) ^ (uVar14 >> 0x11 | uVar14 << 0xf) ^
             uVar12 ^ (uVar8 >> 0x19 | uVar8 << 7) ^ uVar14;
    uVar10 = uVar5 >> 0x14 | uVar5 * 0x1000;
    uVar31 = uVar10 + 0x228cbce6 + uVar1;
    uVar6 = uVar6 >> 0xd | uVar6 << 0x13;
    uVar31 = uVar31 >> 0x19 | uVar31 * 0x80;
    uVar20 = uVar4 >> 0x17 | uVar4 * 0x200;
    uVar4 = (uVar4 ^ uVar23 ^ uVar5) + (uVar10 ^ uVar31) + (uVar26 ^ uVar24) + uVar18;
    uVar31 = (uVar2 ^ uVar6 ^ uVar1) + uVar31 + uVar26 + uVar19;
    uVar18 = uVar4 >> 0x14 | uVar4 * 0x1000;
    uVar19 = uVar2 >> 0xd | uVar2 << 0x13;
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar10 = uVar26 ^ uVar11 ^ (uVar9 >> 0x11 | uVar9 << 0xf);
    uVar10 = (uVar10 >> 9 | uVar10 << 0x17) ^ (uVar10 >> 0x11 | uVar10 << 0xf) ^
             uVar16 ^ (uVar34 >> 0x19 | uVar34 << 7) ^ uVar10;
    uVar2 = uVar18 + 0x9d8a7a87 + uVar31;
    uVar22 = uVar5 >> 0x17 | uVar5 * 0x200;
    uVar25 = uVar2 >> 0x19 | uVar2 * 0x80;
    uVar2 = ((uVar1 ^ uVar19) & uVar31 ^ uVar19) + uVar25 + uVar32 + uVar6;
    uVar5 = ((uVar5 | uVar4) & uVar20 | uVar5 & uVar4) + (uVar18 ^ uVar25) +
            (uVar32 ^ uVar15) + uVar23;
    uVar32 = uVar32 ^ uVar21 ^ (uVar3 >> 0x11 | uVar3 << 0xf);
    uVar2 = (uVar2 >> 0xf | uVar2 * 0x20000) ^ (uVar2 >> 0x17 | uVar2 * 0x200) ^ uVar2;
    uVar6 = uVar5 >> 0x14 | uVar5 * 0x1000;
    uVar32 = (uVar32 >> 9 | uVar32 << 0x17) ^ (uVar32 >> 0x11 | uVar32 << 0xf) ^
             uVar17 ^ (uVar24 >> 0x19 | uVar24 << 7) ^ uVar32;
    uVar23 = uVar1 >> 0xd | uVar1 << 0x13;
    uVar1 = uVar6 + 0x3b14f50f + uVar2;
    uVar25 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar1 = ((uVar31 ^ uVar23) & uVar2 ^ uVar23) + uVar25 + uVar8 + uVar19;
    uVar18 = uVar8 ^ uVar12 ^ (uVar14 >> 0x11 | uVar14 << 0xf);
    uVar19 = uVar4 >> 0x17 | uVar4 * 0x200;
    uVar4 = ((uVar4 | uVar5) & uVar22 | uVar4 & uVar5) + (uVar6 ^ uVar25) + (uVar8 ^ uVar7) + uVar20
    ;
    uVar1 = (uVar1 >> 0xf | uVar1 * 0x20000) ^ (uVar1 >> 0x17 | uVar1 * 0x200) ^ uVar1;
    uVar18 = (uVar18 >> 9 | uVar18 << 0x17) ^ (uVar18 >> 0x11 | uVar18 << 0xf) ^
             uVar13 ^ (uVar15 >> 0x19 | uVar15 << 7) ^ uVar18;
    uVar20 = uVar4 >> 0x14 | uVar4 * 0x1000;
    uVar6 = uVar20 + 0x7629ea1e + uVar1;
    uVar25 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar6 = uVar6 >> 0x19 | uVar6 * 0x80;
    uVar8 = uVar34 ^ uVar16 ^ (uVar10 >> 0x11 | uVar10 << 0xf);
    uVar31 = ((uVar2 ^ uVar25) & uVar1 ^ uVar25) + uVar6 + uVar34 + uVar23;
    uVar6 = ((uVar5 | uVar4) & uVar19 | uVar5 & uVar4) + (uVar20 ^ uVar6) +
            (uVar34 ^ uVar11) + uVar22;
    uVar8 = (uVar8 >> 9 | uVar8 << 0x17) ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^
            uVar9 ^ (uVar7 >> 0x19 | uVar7 << 7) ^ uVar8;
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar34 = uVar6 >> 0x14 | uVar6 * 0x1000;
    uVar20 = uVar5 >> 0x17 | uVar5 * 0x200;
    uVar22 = uVar2 >> 0xd | uVar2 << 0x13;
    uVar5 = uVar34 + 0xec53d43c + uVar31;
    uVar2 = uVar5 >> 0x19 | uVar5 * 0x80;
    uVar5 = ((uVar1 ^ uVar22) & uVar31 ^ uVar22) + uVar2 + uVar24 + uVar25;
    uVar2 = ((uVar4 | uVar6) & uVar20 | uVar4 & uVar6) + (uVar34 ^ uVar2) +
            (uVar24 ^ uVar21) + uVar19;
    uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) ^ (uVar5 >> 0x17 | uVar5 * 0x200) ^ uVar5;
    uVar34 = uVar24 ^ uVar17 ^ (uVar32 >> 0x11 | uVar32 << 0xf);
    uVar19 = uVar4 >> 0x17 | uVar4 * 0x200;
    uVar23 = uVar1 >> 0xd | uVar1 << 0x13;
    uVar4 = uVar2 >> 0x14 | uVar2 * 0x1000;
    uVar34 = (uVar34 >> 9 | uVar34 << 0x17) ^ (uVar34 >> 0x11 | uVar34 << 0xf) ^
             uVar3 ^ (uVar11 >> 0x19 | uVar11 << 7) ^ uVar34;
    uVar1 = uVar4 + 0xd8a7a879 + uVar5;
    uVar24 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar25 = uVar6 >> 0x17 | uVar6 * 0x200;
    uVar1 = ((uVar6 | uVar2) & uVar19 | uVar6 & uVar2) + (uVar4 ^ uVar24) +
            (uVar15 ^ uVar12) + uVar20;
    uVar6 = uVar1 >> 0x14 | uVar1 * 0x1000;
    uVar4 = ((uVar31 ^ uVar23) & uVar5 ^ uVar23) + uVar24 + uVar15 + uVar22;
    uVar20 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) ^ (uVar4 >> 0x17 | uVar4 * 0x200) ^ uVar4;
    uVar24 = uVar15 ^ uVar13 ^ (uVar18 >> 0x11 | uVar18 << 0xf);
    uVar24 = (uVar24 >> 9 | uVar24 << 0x17) ^ (uVar24 >> 0x11 | uVar24 << 0xf) ^
             uVar14 ^ (uVar21 >> 0x19 | uVar21 << 7) ^ uVar24;
    uVar31 = uVar6 + 0xb14f50f3 + uVar4;
    uVar15 = uVar31 >> 0x19 | uVar31 * 0x80;
    uVar31 = ((uVar5 ^ uVar20) & uVar4 ^ uVar20) + uVar15 + uVar7 + uVar23;
    uVar6 = ((uVar2 | uVar1) & uVar25 | uVar2 & uVar1) + (uVar6 ^ uVar15) +
            (uVar7 ^ uVar16) + uVar19;
    uVar19 = uVar5 >> 0xd | uVar5 << 0x13;
    uVar15 = uVar7 ^ uVar9 ^ (uVar8 >> 0x11 | uVar8 << 0xf);
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar7 = uVar6 >> 0x14 | uVar6 * 0x1000;
    uVar15 = (uVar15 >> 9 | uVar15 << 0x17) ^ (uVar15 >> 0x11 | uVar15 << 0xf) ^
             uVar10 ^ (uVar12 >> 0x19 | uVar12 << 7) ^ uVar15;
    uVar5 = uVar7 + 0x629ea1e7 + uVar31;
    uVar2 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar22 = uVar5 >> 0x19 | uVar5 * 0x80;
    uVar5 = ((uVar1 | uVar6) & uVar2 | uVar1 & uVar6) + (uVar7 ^ uVar22) +
            (uVar11 ^ uVar17) + uVar25;
    uVar23 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar7 = uVar11 ^ uVar3 ^ (uVar34 >> 0x11 | uVar34 << 0xf);
    uVar1 = ((uVar4 ^ uVar19) & uVar31 ^ uVar19) + uVar22 + uVar11 + uVar20;
    uVar20 = uVar4 >> 0xd | uVar4 << 0x13;
    uVar7 = (uVar7 >> 9 | uVar7 << 0x17) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^
            uVar32 ^ (uVar16 >> 0x19 | uVar16 << 7) ^ uVar7;
    uVar11 = uVar5 >> 0x14 | uVar5 * 0x1000;
    uVar1 = (uVar1 >> 0xf | uVar1 * 0x20000) ^ (uVar1 >> 0x17 | uVar1 * 0x200) ^ uVar1;
    uVar4 = uVar11 + 0xc53d43ce + uVar1;
    uVar22 = uVar4 >> 0x19 | uVar4 * 0x80;
    uVar4 = ((uVar31 ^ uVar20) & uVar1 ^ uVar20) + uVar22 + uVar21 + uVar19;
    uVar2 = ((uVar6 | uVar5) & uVar23 | uVar6 & uVar5) + (uVar11 ^ uVar22) +
            (uVar21 ^ uVar13) + uVar2;
    uVar11 = uVar21 ^ uVar14 ^ (uVar24 >> 0x11 | uVar24 << 0xf);
    uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) ^ (uVar4 >> 0x17 | uVar4 * 0x200) ^ uVar4;
    uVar19 = uVar6 >> 0x17 | uVar6 * 0x200;
    uVar6 = uVar2 >> 0x14 | uVar2 * 0x1000;
    uVar11 = (uVar11 >> 9 | uVar11 << 0x17) ^ (uVar11 >> 0x11 | uVar11 << 0xf) ^
             uVar18 ^ (uVar17 >> 0x19 | uVar17 << 7) ^ uVar11;
    uVar22 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar31 = uVar6 + 0x8a7a879d + uVar4;
    uVar21 = uVar31 >> 0x19 | uVar31 * 0x80;
    uVar31 = ((uVar1 ^ uVar22) & uVar4 ^ uVar22) + uVar21 + uVar12 + uVar20;
    uVar6 = ((uVar5 | uVar2) & uVar19 | uVar5 & uVar2) + (uVar6 ^ uVar21) +
            (uVar12 ^ uVar9) + uVar23;
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar21 = uVar12 ^ uVar10 ^ (uVar15 >> 0x11 | uVar15 << 0xf);
    uVar12 = uVar6 >> 0x14 | uVar6 * 0x1000;
    uVar20 = uVar5 >> 0x17 | uVar5 * 0x200;
    uVar21 = (uVar21 >> 9 | uVar21 << 0x17) ^ (uVar21 >> 0x11 | uVar21 << 0xf) ^
             uVar8 ^ (uVar13 >> 0x19 | uVar13 << 7) ^ uVar21;
    uVar5 = uVar12 + 0x14f50f3b + uVar31;
    uVar23 = uVar1 >> 0xd | uVar1 << 0x13;
    uVar5 = uVar5 >> 0x19 | uVar5 * 0x80;
    uVar25 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar1 = ((uVar2 | uVar6) & uVar20 | uVar2 & uVar6) + (uVar12 ^ uVar5) +
            (uVar16 ^ uVar3) + uVar19;
    uVar12 = uVar16 ^ uVar32 ^ (uVar7 >> 0x11 | uVar7 << 0xf);
    uVar5 = ((uVar4 ^ uVar23) & uVar31 ^ uVar23) + uVar5 + uVar16 + uVar22;
    uVar19 = uVar4 >> 0xd | uVar4 << 0x13;
    uVar12 = (uVar12 >> 9 | uVar12 << 0x17) ^ (uVar12 >> 0x11 | uVar12 << 0xf) ^
             uVar34 ^ (uVar9 >> 0x19 | uVar9 << 7) ^ uVar12;
    uVar2 = uVar1 >> 0x14 | uVar1 * 0x1000;
    uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) ^ (uVar5 >> 0x17 | uVar5 * 0x200) ^ uVar5;
    uVar4 = uVar2 + 0x29ea1e76 + uVar5;
    uVar22 = uVar6 >> 0x17 | uVar6 * 0x200;
    uVar16 = uVar4 >> 0x19 | uVar4 * 0x80;
    uVar4 = ((uVar6 | uVar1) & uVar25 | uVar6 & uVar1) + (uVar2 ^ uVar16) +
            (uVar17 ^ uVar14) + uVar20;
    uVar2 = ((uVar31 ^ uVar19) & uVar5 ^ uVar19) + uVar16 + uVar17 + uVar23;
    uVar6 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar20 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar2 = (uVar2 >> 0xf | uVar2 * 0x20000) ^ (uVar2 >> 0x17 | uVar2 * 0x200) ^ uVar2;
    uVar16 = uVar17 ^ uVar18 ^ (uVar11 >> 0x11 | uVar11 << 0xf);
    uVar17 = uVar4 >> 0x14 | uVar4 * 0x1000;
    uVar16 = (uVar16 >> 9 | uVar16 << 0x17) ^ (uVar16 >> 0x11 | uVar16 << 0xf) ^
             uVar24 ^ (uVar3 >> 0x19 | uVar3 << 7) ^ uVar16;
    uVar31 = uVar17 + 0x53d43cec + uVar2;
    uVar31 = uVar31 >> 0x19 | uVar31 * 0x80;
    uVar1 = ((uVar1 | uVar4) & uVar22 | uVar1 & uVar4) + (uVar17 ^ uVar31) +
            (uVar13 ^ uVar10) + uVar25;
    uVar23 = uVar1 >> 0x14 | uVar1 * 0x1000;
    uVar17 = uVar13 ^ uVar8 ^ (uVar21 >> 0x11 | uVar21 << 0xf);
    uVar31 = ((uVar5 ^ uVar6) & uVar2 ^ uVar6) + uVar31 + uVar13 + uVar19;
    uVar19 = uVar5 >> 0xd | uVar5 << 0x13;
    uVar17 = (uVar17 >> 9 | uVar17 << 0x17) ^ (uVar17 >> 0x11 | uVar17 << 0xf) ^
             uVar15 ^ (uVar14 >> 0x19 | uVar14 << 7) ^ uVar17;
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar5 = uVar23 + 0xa7a879d8 + uVar31;
    uVar25 = uVar4 >> 0x17 | uVar4 * 0x200;
    uVar5 = uVar5 >> 0x19 | uVar5 * 0x80;
    uVar4 = ((uVar4 | uVar1) & uVar20 | uVar4 & uVar1) + (uVar23 ^ uVar5) +
            (uVar9 ^ uVar32) + uVar22;
    uVar22 = uVar4 >> 0x14 | uVar4 * 0x1000;
    uVar13 = uVar9 ^ uVar34 ^ (uVar12 >> 0x11 | uVar12 << 0xf);
    uVar5 = ((uVar2 ^ uVar19) & uVar31 ^ uVar19) + uVar5 + uVar9 + uVar6;
    uVar9 = uVar2 >> 0xd | uVar2 << 0x13;
    uVar13 = (uVar13 >> 9 | uVar13 << 0x17) ^ (uVar13 >> 0x11 | uVar13 << 0xf) ^
             uVar7 ^ (uVar10 >> 0x19 | uVar10 << 7) ^ uVar13;
    uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) ^ (uVar5 >> 0x17 | uVar5 * 0x200) ^ uVar5;
    uVar2 = uVar22 + 0x4f50f3b1 + uVar5;
    uVar6 = uVar2 >> 0x19 | uVar2 * 0x80;
    uVar2 = ((uVar31 ^ uVar9) & uVar5 ^ uVar9) + uVar6 + uVar3 + uVar19;
    uVar6 = ((uVar1 | uVar4) & uVar25 | uVar1 & uVar4) + (uVar22 ^ uVar6) +
            (uVar3 ^ uVar18) + uVar20;
    uVar19 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar2 = (uVar2 >> 0xf | uVar2 * 0x20000) ^ (uVar2 >> 0x17 | uVar2 * 0x200) ^ uVar2;
    uVar3 = uVar3 ^ uVar24 ^ (uVar16 >> 0x11 | uVar16 << 0xf);
    uVar20 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar31 = uVar6 >> 0x14 | uVar6 * 0x1000;
    uVar3 = (uVar3 >> 9 | uVar3 << 0x17) ^ (uVar3 >> 0x11 | uVar3 << 0xf) ^
            uVar11 ^ (uVar32 >> 0x19 | uVar32 << 7) ^ uVar3;
    uVar1 = uVar31 + 0x9ea1e762 + uVar2;
    uVar22 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar1 = ((uVar5 ^ uVar20) & uVar2 ^ uVar20) + uVar22 + uVar14 + uVar9;
    uVar31 = ((uVar4 | uVar6) & uVar19 | uVar4 & uVar6) + (uVar31 ^ uVar22) +
             (uVar14 ^ uVar8) + uVar25;
    uVar1 = (uVar1 >> 0xf | uVar1 * 0x20000) ^ (uVar1 >> 0x17 | uVar1 * 0x200) ^ uVar1;
    uVar9 = uVar14 ^ uVar15 ^ (uVar17 >> 0x11 | uVar17 << 0xf);
    uVar22 = uVar31 >> 0x14 | uVar31 * 0x1000;
    uVar23 = uVar4 >> 0x17 | uVar4 * 0x200;
    uVar25 = uVar5 >> 0xd | uVar5 << 0x13;
    uVar9 = (uVar9 >> 9 | uVar9 << 0x17) ^ (uVar9 >> 0x11 | uVar9 << 0xf) ^
            uVar21 ^ (uVar18 >> 0x19 | uVar18 << 7) ^ uVar9;
    uVar4 = uVar22 + 0x3d43cec5 + uVar1;
    uVar5 = uVar4 >> 0x19 | uVar4 * 0x80;
    uVar14 = uVar10 ^ uVar7 ^ (uVar13 >> 0x11 | uVar13 << 0xf);
    uVar4 = ((uVar2 ^ uVar25) & uVar1 ^ uVar25) + uVar5 + uVar10 + uVar20;
    uVar20 = uVar6 >> 0x17 | uVar6 * 0x200;
    uVar5 = ((uVar6 | uVar31) & uVar23 | uVar6 & uVar31) + (uVar22 ^ uVar5) +
            (uVar10 ^ uVar34) + uVar19;
    uVar10 = uVar5 >> 0x14 | uVar5 * 0x1000;
    uVar14 = (uVar14 >> 9 | uVar14 << 0x17) ^ (uVar14 >> 0x11 | uVar14 << 0xf) ^
             uVar12 ^ (uVar8 >> 0x19 | uVar8 << 7) ^ uVar14;
    uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) ^ (uVar4 >> 0x17 | uVar4 * 0x200) ^ uVar4;
    uVar6 = uVar10 + 0x7a879d8a + uVar4;
    uVar19 = uVar2 >> 0xd | uVar2 << 0x13;
    uVar6 = uVar6 >> 0x19 | uVar6 * 0x80;
    uVar2 = ((uVar31 | uVar5) & uVar20 | uVar31 & uVar5) + (uVar10 ^ uVar6) +
            (uVar32 ^ uVar24) + uVar23;
    uVar10 = uVar32 ^ uVar11 ^ (uVar3 >> 0x11 | uVar3 << 0xf);
    uVar6 = ((uVar1 ^ uVar19) & uVar4 ^ uVar19) + uVar6 + uVar32 + uVar25;
    uVar22 = uVar31 >> 0x17 | uVar31 * 0x200;
    uVar10 = (uVar10 >> 9 | uVar10 << 0x17) ^ (uVar10 >> 0x11 | uVar10 << 0xf) ^
             uVar16 ^ (uVar34 >> 0x19 | uVar34 << 7) ^ uVar10;
    uVar32 = uVar2 >> 0x14 | uVar2 * 0x1000;
    uVar6 = (uVar6 >> 0xf | uVar6 * 0x20000) ^ (uVar6 >> 0x17 | uVar6 * 0x200) ^ uVar6;
    uVar31 = uVar32 + 0xf50f3b14 + uVar6;
    uVar23 = uVar1 >> 0xd | uVar1 << 0x13;
    uVar31 = uVar31 >> 0x19 | uVar31 * 0x80;
    uVar25 = uVar5 >> 0x17 | uVar5 * 0x200;
    uVar1 = ((uVar5 | uVar2) & uVar22 | uVar5 & uVar2) + (uVar32 ^ uVar31) +
            (uVar18 ^ uVar15) + uVar20;
    uVar20 = uVar1 >> 0x14 | uVar1 * 0x1000;
    uVar32 = uVar18 ^ uVar21 ^ (uVar9 >> 0x11 | uVar9 << 0xf);
    uVar5 = ((uVar4 ^ uVar23) & uVar6 ^ uVar23) + uVar31 + uVar18 + uVar19;
    uVar19 = uVar4 >> 0xd | uVar4 << 0x13;
    uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) ^ (uVar5 >> 0x17 | uVar5 * 0x200) ^ uVar5;
    uVar4 = uVar20 + 0xea1e7629 + uVar5;
    uVar32 = (uVar32 >> 9 | uVar32 << 0x17) ^ (uVar32 >> 0x11 | uVar32 << 0xf) ^
             uVar17 ^ (uVar24 >> 0x19 | uVar24 << 7) ^ uVar32;
    uVar31 = uVar4 >> 0x19 | uVar4 * 0x80;
    uVar4 = ((uVar2 | uVar1) & uVar25 | uVar2 & uVar1) + (uVar20 ^ uVar31) +
            (uVar8 ^ uVar7) + uVar22;
    uVar20 = uVar4 >> 0x14 | uVar4 * 0x1000;
    uVar18 = uVar8 ^ uVar12 ^ (uVar14 >> 0x11 | uVar14 << 0xf);
    uVar31 = ((uVar6 ^ uVar19) & uVar5 ^ uVar19) + uVar31 + uVar8 + uVar23;
    uVar22 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar18 = (uVar18 >> 9 | uVar18 << 0x17) ^ (uVar18 >> 0x11 | uVar18 << 0xf) ^
             uVar13 ^ (uVar15 >> 0x19 | uVar15 << 7) ^ uVar18;
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar2 = uVar20 + 0xd43cec53 + uVar31;
    uVar6 = uVar6 >> 0xd | uVar6 << 0x13;
    uVar23 = uVar2 >> 0x19 | uVar2 * 0x80;
    uVar2 = ((uVar1 | uVar4) & uVar22 | uVar1 & uVar4) + (uVar20 ^ uVar23) +
            (uVar34 ^ uVar11) + uVar25;
    uVar20 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar8 = uVar34 ^ uVar16 ^ (uVar10 >> 0x11 | uVar10 << 0xf);
    uVar1 = ((uVar5 ^ uVar6) & uVar31 ^ uVar6) + uVar23 + uVar34 + uVar19;
    uVar34 = uVar2 >> 0x14 | uVar2 * 0x1000;
    uVar8 = (uVar8 >> 9 | uVar8 << 0x17) ^ (uVar8 >> 0x11 | uVar8 << 0xf) ^
            uVar3 ^ (uVar7 >> 0x19 | uVar7 << 7) ^ uVar8;
    uVar1 = (uVar1 >> 0xf | uVar1 * 0x20000) ^ (uVar1 >> 0x17 | uVar1 * 0x200) ^ uVar1;
    uVar19 = uVar5 >> 0xd | uVar5 << 0x13;
    uVar5 = uVar34 + 0xa879d8a7 + uVar1;
    uVar23 = uVar5 >> 0x19 | uVar5 * 0x80;
    uVar5 = ((uVar31 ^ uVar19) & uVar1 ^ uVar19) + uVar23 + uVar24 + uVar6;
    uVar6 = ((uVar4 | uVar2) & uVar20 | uVar4 & uVar2) + (uVar34 ^ uVar23) +
            (uVar24 ^ uVar21) + uVar22;
    uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) ^ (uVar5 >> 0x17 | uVar5 * 0x200) ^ uVar5;
    uVar34 = uVar24 ^ uVar17 ^ (uVar32 >> 0x11 | uVar32 << 0xf);
    uVar22 = uVar4 >> 0x17 | uVar4 * 0x200;
    uVar24 = uVar6 >> 0x14 | uVar6 * 0x1000;
    uVar34 = (uVar34 >> 9 | uVar34 << 0x17) ^ (uVar34 >> 0x11 | uVar34 << 0xf) ^
             uVar9 ^ (uVar11 >> 0x19 | uVar11 << 7) ^ uVar34;
    uVar23 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar4 = uVar24 + 0x50f3b14f + uVar5;
    uVar31 = uVar4 >> 0x19 | uVar4 * 0x80;
    uVar4 = ((uVar1 ^ uVar23) & uVar5 ^ uVar23) + uVar31 + uVar15 + uVar19;
    uVar31 = ((uVar2 | uVar6) & uVar22 | uVar2 & uVar6) + (uVar24 ^ uVar31) +
             (uVar15 ^ uVar12) + uVar20;
    uVar19 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) ^ (uVar4 >> 0x17 | uVar4 * 0x200) ^ uVar4;
    uVar24 = uVar15 ^ uVar13 ^ (uVar18 >> 0x11 | uVar18 << 0xf);
    uVar20 = uVar1 >> 0xd | uVar1 << 0x13;
    uVar2 = uVar31 >> 0x14 | uVar31 * 0x1000;
    uVar24 = (uVar24 >> 9 | uVar24 << 0x17) ^ (uVar24 >> 0x11 | uVar24 << 0xf) ^
             uVar14 ^ (uVar21 >> 0x19 | uVar21 << 7) ^ uVar24;
    uVar1 = uVar2 + 0xa1e7629e + uVar4;
    uVar15 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar1 = ((uVar5 ^ uVar20) & uVar4 ^ uVar20) + uVar15 + uVar7 + uVar23;
    uVar2 = ((uVar6 | uVar31) & uVar19 | uVar6 & uVar31) + (uVar2 ^ uVar15) +
            (uVar7 ^ uVar16) + uVar22;
    uVar1 = (uVar1 >> 0xf | uVar1 * 0x20000) ^ (uVar1 >> 0x17 | uVar1 * 0x200) ^ uVar1;
    uVar15 = uVar7 ^ uVar3 ^ (uVar8 >> 0x11 | uVar8 << 0xf);
    uVar22 = uVar6 >> 0x17 | uVar6 * 0x200;
    uVar7 = uVar2 >> 0x14 | uVar2 * 0x1000;
    uVar15 = (uVar15 >> 9 | uVar15 << 0x17) ^ (uVar15 >> 0x11 | uVar15 << 0xf) ^
             uVar10 ^ (uVar12 >> 0x19 | uVar12 << 7) ^ uVar15;
    uVar6 = uVar7 + 0x43cec53d + uVar1;
    uVar23 = uVar5 >> 0xd | uVar5 << 0x13;
    uVar6 = uVar6 >> 0x19 | uVar6 * 0x80;
    uVar5 = ((uVar31 | uVar2) & uVar22 | uVar31 & uVar2) + (uVar7 ^ uVar6) +
            (uVar11 ^ uVar17) + uVar19;
    uVar19 = uVar5 >> 0x14 | uVar5 * 0x1000;
    uVar6 = ((uVar4 ^ uVar23) & uVar1 ^ uVar23) + uVar6 + uVar11 + uVar20;
    uVar20 = uVar31 >> 0x17 | uVar31 * 0x200;
    uVar25 = uVar4 >> 0xd | uVar4 << 0x13;
    uVar6 = (uVar6 >> 0xf | uVar6 * 0x20000) ^ (uVar6 >> 0x17 | uVar6 * 0x200) ^ uVar6;
    uVar7 = uVar11 ^ uVar9 ^ (uVar34 >> 0x11 | uVar34 << 0xf);
    uVar4 = uVar19 + 0x879d8a7a + uVar6;
    uVar7 = (uVar7 >> 9 | uVar7 << 0x17) ^ (uVar7 >> 0x11 | uVar7 << 0xf) ^
            uVar32 ^ (uVar16 >> 0x19 | uVar16 << 7) ^ uVar7;
    uVar26 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar31 = uVar4 >> 0x19 | uVar4 * 0x80;
    uVar4 = ((uVar2 | uVar5) & uVar20 | uVar2 & uVar5) + (uVar19 ^ uVar31) +
            (uVar21 ^ uVar13) + uVar22;
    uVar11 = uVar21 ^ uVar14 ^ (uVar24 >> 0x11 | uVar24 << 0xf);
    uVar31 = ((uVar1 ^ uVar25) & uVar6 ^ uVar25) + uVar31 + uVar21 + uVar23;
    uVar19 = uVar1 >> 0xd | uVar1 << 0x13;
    uVar11 = (uVar11 >> 9 | uVar11 << 0x17) ^ (uVar11 >> 0x11 | uVar11 << 0xf) ^
             uVar18 ^ (uVar17 >> 0x19 | uVar17 << 7) ^ uVar11;
    uVar2 = uVar4 >> 0x14 | uVar4 * 0x1000;
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar1 = uVar2 + 0xf3b14f5 + uVar31;
    uVar22 = uVar5 >> 0x17 | uVar5 * 0x200;
    uVar23 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar1 = ((uVar5 | uVar4) & uVar26 | uVar5 & uVar4) + (uVar2 ^ uVar23) +
            (uVar12 ^ uVar3) + uVar20;
    uVar20 = uVar1 >> 0x14 | uVar1 * 0x1000;
    uVar21 = uVar12 ^ uVar10 ^ (uVar15 >> 0x11 | uVar15 << 0xf);
    uVar5 = ((uVar6 ^ uVar19) & uVar31 ^ uVar19) + uVar23 + uVar12 + uVar25;
    uVar6 = uVar6 >> 0xd | uVar6 << 0x13;
    uVar21 = (uVar21 >> 9 | uVar21 << 0x17) ^ (uVar21 >> 0x11 | uVar21 << 0xf) ^
             uVar8 ^ (uVar13 >> 0x19 | uVar13 << 7) ^ uVar21;
    uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) ^ (uVar5 >> 0x17 | uVar5 * 0x200) ^ uVar5;
    uVar2 = uVar20 + 0x1e7629ea + uVar5;
    uVar23 = uVar4 >> 0x17 | uVar4 * 0x200;
    uVar2 = uVar2 >> 0x19 | uVar2 * 0x80;
    uVar4 = ((uVar4 | uVar1) & uVar22 | uVar4 & uVar1) + (uVar20 ^ uVar2) +
            (uVar16 ^ uVar9) + uVar26;
    uVar20 = uVar4 >> 0x14 | uVar4 * 0x1000;
    uVar12 = uVar16 ^ uVar32 ^ (uVar7 >> 0x11 | uVar7 << 0xf);
    uVar2 = ((uVar31 ^ uVar6) & uVar5 ^ uVar6) + uVar2 + uVar16 + uVar19;
    uVar19 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar12 = (uVar12 >> 9 | uVar12 << 0x17) ^ (uVar12 >> 0x11 | uVar12 << 0xf) ^
             uVar34 ^ (uVar3 >> 0x19 | uVar3 << 7) ^ uVar12;
    uVar2 = (uVar2 >> 0xf | uVar2 * 0x20000) ^ (uVar2 >> 0x17 | uVar2 * 0x200) ^ uVar2;
    uVar31 = uVar20 + 0x3cec53d4 + uVar2;
    uVar16 = uVar31 >> 0x19 | uVar31 * 0x80;
    uVar31 = ((uVar5 ^ uVar19) & uVar2 ^ uVar19) + uVar16 + uVar17 + uVar6;
    uVar6 = ((uVar1 | uVar4) & uVar23 | uVar1 & uVar4) + (uVar20 ^ uVar16) +
            (uVar17 ^ uVar14) + uVar22;
    uVar16 = uVar17 ^ uVar18 ^ (uVar11 >> 0x11 | uVar11 << 0xf);
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar20 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar16 = (uVar16 >> 9 | uVar16 << 0x17) ^ (uVar16 >> 0x11 | uVar16 << 0xf) ^
             uVar24 ^ (uVar9 >> 0x19 | uVar9 << 7) ^ uVar16;
    uVar22 = uVar6 >> 0x14 | uVar6 * 0x1000;
    uVar25 = uVar5 >> 0xd | uVar5 << 0x13;
    uVar1 = uVar22 + 0x79d8a7a8 + uVar31;
    uVar5 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar17 = uVar13 ^ uVar8 ^ (uVar21 >> 0x11 | uVar21 << 0xf);
    uVar1 = ((uVar2 ^ uVar25) & uVar31 ^ uVar25) + uVar5 + uVar13 + uVar19;
    uVar5 = ((uVar4 | uVar6) & uVar20 | uVar4 & uVar6) + (uVar22 ^ uVar5) +
            (uVar13 ^ uVar10) + uVar23;
    uVar22 = uVar4 >> 0x17 | uVar4 * 0x200;
    uVar17 = (uVar17 >> 9 | uVar17 << 0x17) ^ (uVar17 >> 0x11 | uVar17 << 0xf) ^
             uVar15 ^ (uVar14 >> 0x19 | uVar14 << 7) ^ uVar17;
    uVar19 = uVar5 >> 0x14 | uVar5 * 0x1000;
    uVar1 = (uVar1 >> 0xf | uVar1 * 0x20000) ^ (uVar1 >> 0x17 | uVar1 * 0x200) ^ uVar1;
    uVar23 = uVar2 >> 0xd | uVar2 << 0x13;
    uVar4 = uVar19 + 0xf3b14f50 + uVar1;
    uVar2 = uVar4 >> 0x19 | uVar4 * 0x80;
    uVar4 = ((uVar31 ^ uVar23) & uVar1 ^ uVar23) + uVar2 + uVar3 + uVar25;
    uVar13 = uVar3 ^ uVar34 ^ (uVar12 >> 0x11 | uVar12 << 0xf);
    uVar2 = ((uVar6 | uVar5) & uVar22 | uVar6 & uVar5) + (uVar19 ^ uVar2) +
            (uVar3 ^ uVar32) + uVar20;
    uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) ^ (uVar4 >> 0x17 | uVar4 * 0x200) ^ uVar4;
    uVar3 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar20 = uVar2 >> 0x14 | uVar2 * 0x1000;
    uVar25 = uVar6 >> 0x17 | uVar6 * 0x200;
    uVar13 = (uVar13 >> 9 | uVar13 << 0x17) ^ (uVar13 >> 0x11 | uVar13 << 0xf) ^
             uVar7 ^ (uVar10 >> 0x19 | uVar10 << 7) ^ uVar13;
    uVar31 = uVar20 + 0xe7629ea1 + uVar4;
    uVar6 = uVar31 >> 0x19 | uVar31 * 0x80;
    uVar31 = ((uVar1 ^ uVar3) & uVar4 ^ uVar3) + uVar6 + uVar9 + uVar23;
    uVar19 = uVar9 ^ uVar24 ^ (uVar16 >> 0x11 | uVar16 << 0xf);
    uVar6 = ((uVar5 | uVar2) & uVar25 | uVar5 & uVar2) + (uVar20 ^ uVar6) +
            (uVar9 ^ uVar18) + uVar22;
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar20 = uVar5 >> 0x17 | uVar5 * 0x200;
    uVar5 = uVar6 >> 0x14 | uVar6 * 0x1000;
    uVar19 = (uVar19 >> 9 | uVar19 << 0x17) ^ (uVar19 >> 0x11 | uVar19 << 0xf) ^
             uVar11 ^ (uVar32 >> 0x19 | uVar32 << 7) ^ uVar19;
    uVar22 = uVar1 >> 0xd | uVar1 << 0x13;
    uVar1 = uVar5 + 0xcec53d43 + uVar31;
    uVar23 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar9 = uVar14 ^ uVar15 ^ (uVar17 >> 0x11 | uVar17 << 0xf);
    uVar1 = ((uVar4 ^ uVar22) & uVar31 ^ uVar22) + uVar23 + uVar14 + uVar3;
    uVar26 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar5 = ((uVar2 | uVar6) & uVar20 | uVar2 & uVar6) + (uVar5 ^ uVar23) +
            (uVar14 ^ uVar8) + uVar25;
    uVar1 = (uVar1 >> 0xf | uVar1 * 0x20000) ^ (uVar1 >> 0x17 | uVar1 * 0x200) ^ uVar1;
    uVar3 = uVar5 >> 0x14 | uVar5 * 0x1000;
    uVar9 = (uVar9 >> 9 | uVar9 << 0x17) ^ (uVar9 >> 0x11 | uVar9 << 0xf) ^
            uVar21 ^ (uVar18 >> 0x19 | uVar18 << 7) ^ uVar9;
    uVar2 = uVar3 + 0x9d8a7a87 + uVar1;
    uVar14 = uVar4 >> 0xd | uVar4 << 0x13;
    uVar2 = uVar2 >> 0x19 | uVar2 * 0x80;
    uVar4 = ((uVar6 | uVar5) & uVar26 | uVar6 & uVar5) + (uVar3 ^ uVar2) +
            (uVar10 ^ uVar34) + uVar20;
    uVar3 = uVar10 ^ uVar7 ^ (uVar13 >> 0x11 | uVar13 << 0xf);
    uVar2 = ((uVar31 ^ uVar14) & uVar1 ^ uVar14) + uVar2 + uVar10 + uVar22;
    uVar10 = uVar6 >> 0x17 | uVar6 * 0x200;
    uVar2 = (uVar2 >> 0xf | uVar2 * 0x20000) ^ (uVar2 >> 0x17 | uVar2 * 0x200) ^ uVar2;
    uVar20 = uVar4 >> 0x14 | uVar4 * 0x1000;
    uVar3 = (uVar3 >> 9 | uVar3 << 0x17) ^ (uVar3 >> 0x11 | uVar3 << 0xf) ^
            uVar12 ^ (uVar8 >> 0x19 | uVar8 << 7) ^ uVar3;
    uVar6 = uVar20 + 0x3b14f50f + uVar2;
    uVar22 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar31 = uVar6 >> 0x19 | uVar6 * 0x80;
    uVar6 = uVar5 >> 0x17 | uVar5 * 0x200;
    uVar5 = ((uVar5 | uVar4) & uVar10 | uVar5 & uVar4) + (uVar20 ^ uVar31) +
            (uVar32 ^ uVar24) + uVar26;
    uVar31 = ((uVar1 ^ uVar22) & uVar2 ^ uVar22) + uVar31 + uVar32 + uVar14;
    uVar20 = uVar1 >> 0xd | uVar1 << 0x13;
    uVar32 = uVar32 ^ uVar11 ^ (uVar19 >> 0x11 | uVar19 << 0xf);
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar14 = uVar5 >> 0x14 | uVar5 * 0x1000;
    uVar1 = uVar14 + 0x7629ea1e + uVar31;
    uVar23 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar25 = uVar4 >> 0x17 | uVar4 * 0x200;
    uVar1 = ((uVar4 | uVar5) & uVar6 | uVar4 & uVar5) + (uVar14 ^ uVar23) +
            (uVar18 ^ uVar15) + uVar10;
    uVar4 = ((uVar2 ^ uVar20) & uVar31 ^ uVar20) + uVar23 + uVar18 + uVar22;
    uVar10 = uVar2 >> 0xd | uVar2 << 0x13;
    uVar14 = uVar18 ^ uVar21 ^ (uVar9 >> 0x11 | uVar9 << 0xf);
    uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) ^ (uVar4 >> 0x17 | uVar4 * 0x200) ^ uVar4;
    uVar18 = uVar1 >> 0x14 | uVar1 * 0x1000;
    uVar2 = uVar18 + 0xec53d43c + uVar4;
    uVar22 = uVar2 >> 0x19 | uVar2 * 0x80;
    uVar2 = ((uVar5 | uVar1) & uVar25 | uVar5 & uVar1) + (uVar18 ^ uVar22) + (uVar8 ^ uVar7) + uVar6
    ;
    uVar6 = uVar2 >> 0x14 | uVar2 * 0x1000;
    uVar18 = uVar5 >> 0x17 | uVar5 * 0x200;
    uVar5 = ((uVar31 ^ uVar10) & uVar4 ^ uVar10) + uVar22 + uVar8 + uVar20;
    uVar20 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) ^ (uVar5 >> 0x17 | uVar5 * 0x200) ^ uVar5;
    uVar31 = uVar6 + 0xd8a7a879 + uVar5;
    uVar8 = uVar8 ^ uVar12 ^ (uVar3 >> 0x11 | uVar3 << 0xf);
    uVar22 = uVar31 >> 0x19 | uVar31 * 0x80;
    uVar31 = ((uVar1 | uVar2) & uVar18 | uVar1 & uVar2) + (uVar6 ^ uVar22) +
             (uVar34 ^ uVar11) + uVar25;
    uVar6 = uVar4 >> 0xd | uVar4 << 0x13;
    uVar23 = uVar31 >> 0x14 | uVar31 * 0x1000;
    uVar25 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar1 = ((uVar4 ^ uVar20) & uVar5 ^ uVar20) + uVar22 + uVar34 + uVar10;
    uVar1 = (uVar1 >> 0xf | uVar1 * 0x20000) ^ (uVar1 >> 0x17 | uVar1 * 0x200) ^ uVar1;
    uVar4 = uVar23 + 0xb14f50f3 + uVar1;
    uVar10 = uVar2 >> 0x17 | uVar2 * 0x200;
    uVar22 = uVar4 >> 0x19 | uVar4 * 0x80;
    uVar4 = ((uVar2 | uVar31) & uVar25 | uVar2 & uVar31) + (uVar23 ^ uVar22) +
            (uVar24 ^ uVar21) + uVar18;
    uVar2 = ((uVar5 ^ uVar6) & uVar1 ^ uVar6) + uVar22 + uVar24 + uVar20;
    uVar18 = uVar5 >> 0xd | uVar5 << 0x13;
    uVar2 = (uVar2 >> 0xf | uVar2 * 0x20000) ^ (uVar2 >> 0x17 | uVar2 * 0x200) ^ uVar2;
    uVar20 = uVar4 >> 0x14 | uVar4 * 0x1000;
    uVar5 = uVar20 + 0x629ea1e7 + uVar2;
    uVar22 = uVar5 >> 0x19 | uVar5 * 0x80;
    uVar5 = ((uVar31 | uVar4) & uVar10 | uVar31 & uVar4) + (uVar20 ^ uVar22) +
            (uVar15 ^ uVar12) + uVar25;
    uVar20 = uVar31 >> 0x17 | uVar31 * 0x200;
    uVar23 = uVar5 >> 0x14 | uVar5 * 0x1000;
    uVar31 = ((uVar1 ^ uVar18) & uVar2 ^ uVar18) + uVar22 + uVar15 + uVar6;
    uVar6 = uVar1 >> 0xd | uVar1 << 0x13;
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar1 = uVar23 + 0xc53d43ce + uVar31;
    uVar22 = uVar1 >> 0x19 | uVar1 * 0x80;
    uVar25 = uVar4 >> 0x17 | uVar4 * 0x200;
    uVar1 = ((uVar4 | uVar5) & uVar20 | uVar4 & uVar5) + (uVar23 ^ uVar22) +
            (uVar7 ^ uVar16) + uVar10;
    uVar10 = uVar1 >> 0x14 | uVar1 * 0x1000;
    uVar4 = ((uVar2 ^ uVar6) & uVar31 ^ uVar6) + uVar22 + uVar7 + uVar18;
    uVar7 = uVar2 >> 0xd | uVar2 << 0x13;
    uVar4 = (uVar4 >> 0xf | uVar4 * 0x20000) ^ (uVar4 >> 0x17 | uVar4 * 0x200) ^ uVar4;
    uVar2 = uVar10 + 0x8a7a879d + uVar4;
    uVar18 = uVar5 >> 0x17 | uVar5 * 0x200;
    uVar2 = uVar2 >> 0x19 | uVar2 * 0x80;
    uVar5 = ((uVar5 | uVar1) & uVar25 | uVar5 & uVar1) + (uVar10 ^ uVar2) +
            (uVar11 ^ uVar17) + uVar20;
    uVar2 = ((uVar31 ^ uVar7) & uVar4 ^ uVar7) + uVar2 + uVar11 + uVar6;
    uVar6 = uVar5 >> 0x14 | uVar5 * 0x1000;
    uVar11 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar2 = (uVar2 >> 0xf | uVar2 * 0x20000) ^ (uVar2 >> 0x17 | uVar2 * 0x200) ^ uVar2;
    uVar31 = uVar6 + 0x14f50f3b + uVar2;
    uVar10 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar31 = uVar31 >> 0x19 | uVar31 * 0x80;
    uVar1 = ((uVar1 | uVar5) & uVar18 | uVar1 & uVar5) + (uVar6 ^ uVar31) +
            (uVar21 ^ uVar13) + uVar25;
    uVar31 = ((uVar4 ^ uVar11) & uVar2 ^ uVar11) + uVar31 + uVar21 + uVar7;
    uVar6 = uVar4 >> 0xd | uVar4 << 0x13;
    uVar7 = uVar5 >> 0x17 | uVar5 * 0x200;
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar21 = uVar1 >> 0x14 | uVar1 * 0x1000;
    uVar4 = uVar21 + 0x29ea1e76 + uVar31;
    uVar20 = uVar4 >> 0x19 | uVar4 * 0x80;
    uVar4 = ((uVar5 | uVar1) & uVar10 | uVar5 & uVar1) + (uVar21 ^ uVar20) +
            (uVar12 ^ uVar19) + uVar18;
    uVar21 = uVar4 >> 0x14 | uVar4 * 0x1000;
    uVar5 = ((uVar2 ^ uVar6) & uVar31 ^ uVar6) + uVar20 + uVar12 + uVar11;
    uVar11 = uVar2 >> 0xd | uVar2 << 0x13;
    uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) ^ (uVar5 >> 0x17 | uVar5 * 0x200) ^ uVar5;
    uVar2 = uVar21 + 0x53d43cec + uVar5;
    uVar2 = uVar2 >> 0x19 | uVar2 * 0x80;
    uVar12 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar1 = ((uVar1 | uVar4) & uVar7 | uVar1 & uVar4) + (uVar21 ^ uVar2) + (uVar16 ^ uVar9) + uVar10
    ;
    uVar21 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar10 = uVar1 >> 0x14 | uVar1 * 0x1000;
    uVar31 = ((uVar31 ^ uVar11) & uVar5 ^ uVar11) + uVar2 + uVar16 + uVar6;
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar2 = uVar10 + 0xa7a879d8 + uVar31;
    uVar6 = uVar2 >> 0x19 | uVar2 * 0x80;
    uVar2 = ((uVar5 ^ uVar21) & uVar31 ^ uVar21) + uVar6 + uVar17 + uVar11;
    uVar6 = ((uVar4 | uVar1) & uVar12 | uVar4 & uVar1) + (uVar10 ^ uVar6) + (uVar17 ^ uVar3) + uVar7
    ;
    uVar2 = (uVar2 >> 0xf | uVar2 * 0x20000) ^ (uVar2 >> 0x17 | uVar2 * 0x200) ^ uVar2;
    uVar7 = uVar6 >> 0x14 | uVar6 * 0x1000;
    uVar3 = uVar7 + 0x4f50f3b1 + uVar2;
    uVar11 = uVar4 >> 0x17 | uVar4 * 0x200;
    uVar3 = uVar3 >> 0x19 | uVar3 * 0x80;
    uVar10 = uVar5 >> 0xd | uVar5 << 0x13;
    uVar4 = (uVar16 ^ (uVar34 >> 0x19 | uVar34 << 7) ^ uVar32 ^ uVar13 ^
            (uVar32 >> 9 | uVar32 << 0x17) ^ (uVar32 >> 0x11 | uVar32 << 0xf)) + uVar12 +
            ((uVar1 | uVar6) & uVar11 | uVar1 & uVar6) + (uVar7 ^ uVar3);
    uVar5 = ((uVar31 ^ uVar10) & uVar2 ^ uVar10) + uVar3 + uVar13 + uVar21;
    uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) ^ (uVar5 >> 0x17 | uVar5 * 0x200) ^ uVar5;
    uVar32 = uVar4 >> 0x14 | uVar4 * 0x1000;
    uVar3 = uVar32 + 0x9ea1e762 + uVar5;
    uVar34 = uVar1 >> 0x17 | uVar1 * 0x200;
    uVar3 = uVar3 >> 0x19 | uVar3 * 0x80;
    uVar7 = uVar31 >> 0xd | uVar31 << 0x13;
    uVar1 = (uVar17 ^ (uVar24 >> 0x19 | uVar24 << 7) ^ uVar14 ^ uVar19 ^
            (uVar14 >> 9 | uVar14 << 0x17) ^ (uVar14 >> 0x11 | uVar14 << 0xf)) + uVar11 +
            ((uVar6 | uVar4) & uVar34 | uVar6 & uVar4) + (uVar32 ^ uVar3);
    uVar32 = uVar2 >> 0xd | uVar2 << 0x13;
    uVar31 = ((uVar2 ^ uVar7) & uVar5 ^ uVar7) + uVar3 + uVar19 + uVar10;
    uVar31 = (uVar31 >> 0xf | uVar31 * 0x20000) ^ (uVar31 >> 0x17 | uVar31 * 0x200) ^ uVar31;
    uVar3 = uVar1 >> 0x14 | uVar1 * 0x1000;
    uVar2 = uVar3 + 0x3d43cec5 + uVar31;
    uVar6 = uVar6 >> 0x17 | uVar6 * 0x200;
    uVar24 = uVar2 >> 0x19 | uVar2 * 0x80;
    uVar2 = ((uVar5 ^ uVar32) & uVar31 ^ uVar32) + uVar24 + uVar9 + uVar7;
    *param_1 = (uVar8 ^ (uVar15 >> 0x19 | uVar15 << 7) ^ uVar13 ^ uVar9 ^
               (uVar8 >> 9 | uVar8 << 0x17) ^ (uVar8 >> 0x11 | uVar8 << 0xf)) + uVar34 +
               ((uVar4 | uVar1) & uVar6 | uVar4 & uVar1) + (uVar3 ^ uVar24) ^ *param_1;
    param_1[1] = param_1[1] ^ uVar1;
    param_1[2] = param_1[2] ^ (uVar4 >> 0x17 | uVar4 * 0x200);
    param_1[3] = param_1[3] ^ uVar6;
    param_1[4] = (uVar2 >> 0xf | uVar2 * 0x20000) ^ (uVar2 >> 0x17 | uVar2 * 0x200) ^
                 param_1[4] ^ uVar2;
    param_1[5] = param_1[5] ^ uVar31;
    param_1[6] = param_1[6] ^ (uVar5 >> 0xd | uVar5 << 0x13);
    param_1[7] = param_1[7] ^ uVar32;
    param_2 = param_2 + 0x10;
    local_8 = local_8 + -1;
  }
  return;
}

