// 功能：功能未能确认；可见对 a64_TBL 的调用。
// rea decompile_all
// name: FUN_00179d90
// address: 0x179d90
// body: available
// range: 0x179d90-0x179dbb inclusive
// range: 0x179dc0-0x179e2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00179d90(undefined1 (*param_1) [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,long param_5,int param_6)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 in_q9 [16];
  byte in_b16;
  byte in_register_00005201;
  byte in_register_00005202;
  byte in_register_00005203;
  byte in_register_00005204;
  byte in_register_00005205;
  byte in_register_00005206;
  byte in_register_00005207;
  byte in_register_00005208;
  byte in_register_00005209;
  byte in_register_0000520a;
  byte in_register_0000520b;
  byte in_register_0000520c;
  byte in_register_0000520d;
  byte in_register_0000520e;
  byte in_register_0000520f;
  byte in_b17;
  byte in_register_00005221;
  byte in_register_00005222;
  byte in_register_00005223;
  byte in_register_00005224;
  byte in_register_00005225;
  byte in_register_00005226;
  byte in_register_00005227;
  byte in_register_00005228;
  byte in_register_00005229;
  byte in_register_0000522a;
  byte in_register_0000522b;
  byte in_register_0000522c;
  byte in_register_0000522d;
  byte in_register_0000522e;
  byte in_register_0000522f;
  undefined1 in_q24 [16];
  undefined1 in_q25 [16];
  undefined1 in_q26 [16];
  undefined1 in_q27 [16];
  undefined1 in_q28 [16];
  undefined1 in_q29 [16];
  undefined1 in_q30 [16];
  undefined1 in_q31 [16];
  
  bVar17 = param_2[0xf];
  bVar16 = param_2[0xe];
  bVar15 = param_2[0xd];
  bVar14 = param_2[0xc];
  bVar13 = param_2[0xb];
  bVar12 = param_2[10];
  bVar11 = param_2[9];
  bVar10 = param_2[8];
  bVar9 = param_2[7];
  bVar8 = param_2[6];
  bVar7 = param_2[5];
  bVar6 = param_2[4];
  bVar5 = param_2[3];
  bVar4 = param_2[2];
  bVar3 = param_2[1];
  bVar2 = param_2[0];
  if (param_6 == 0) {
    auVar18[0] = bVar2 ^ in_b16;
    auVar18[1] = bVar3 ^ in_register_00005201;
    auVar18[2] = bVar4 ^ in_register_00005202;
    auVar18[3] = bVar5 ^ in_register_00005203;
    auVar18[4] = bVar6 ^ in_register_00005204;
    auVar18[5] = bVar7 ^ in_register_00005205;
    auVar18[6] = bVar8 ^ in_register_00005206;
    auVar18[7] = bVar9 ^ in_register_00005207;
    auVar18[8] = bVar10 ^ in_register_00005208;
    auVar18[9] = bVar11 ^ in_register_00005209;
    auVar18[10] = bVar12 ^ in_register_0000520a;
    auVar18[0xb] = bVar13 ^ in_register_0000520b;
    auVar18[0xc] = bVar14 ^ in_register_0000520c;
    auVar18[0xd] = bVar15 ^ in_register_0000520d;
    auVar18[0xe] = bVar16 ^ in_register_0000520e;
    auVar18[0xf] = bVar17 ^ in_register_0000520f;
    puVar1 = (undefined8 *)(param_5 + 0x10);
    auVar24 = a64_TBL(ZEXT816(0),auVar18,in_q9);
    auVar18 = a64_TBL(ZEXT816(0),auVar24,in_q9);
    auVar19 = a64_TBL(ZEXT816(0),auVar18,in_q9);
    auVar23 = *param_1;
    auVar20[0] = auVar19[0] ^ auVar24[0] ^ auVar18[0];
    auVar20[1] = auVar19[1] ^ auVar24[1] ^ auVar18[1];
    auVar20[2] = auVar19[2] ^ auVar24[2] ^ auVar18[2];
    auVar20[3] = auVar19[3] ^ auVar24[3] ^ auVar18[3];
    auVar20[4] = auVar19[4] ^ auVar24[4] ^ auVar18[4];
    auVar20[5] = auVar19[5] ^ auVar24[5] ^ auVar18[5];
    auVar20[6] = auVar19[6] ^ auVar24[6] ^ auVar18[6];
    auVar20[7] = auVar19[7] ^ auVar24[7] ^ auVar18[7];
    auVar20[8] = auVar19[8] ^ auVar24[8] ^ auVar18[8];
    auVar20[9] = auVar19[9] ^ auVar24[9] ^ auVar18[9];
    auVar20[10] = auVar19[10] ^ auVar24[10] ^ auVar18[10];
    auVar20[0xb] = auVar19[0xb] ^ auVar24[0xb] ^ auVar18[0xb];
    auVar20[0xc] = auVar19[0xc] ^ auVar24[0xc] ^ auVar18[0xc];
    auVar20[0xd] = auVar19[0xd] ^ auVar24[0xd] ^ auVar18[0xd];
    auVar20[0xe] = auVar19[0xe] ^ auVar24[0xe] ^ auVar18[0xe];
    auVar20[0xf] = auVar19[0xf] ^ auVar24[0xf] ^ auVar18[0xf];
  }
  else {
    auVar23[0] = bVar2 >> 4;
    auVar23[1] = bVar3 >> 4;
    auVar23[2] = bVar4 >> 4;
    auVar23[3] = bVar5 >> 4;
    auVar23[4] = bVar6 >> 4;
    auVar23[5] = bVar7 >> 4;
    auVar23[6] = bVar8 >> 4;
    auVar23[7] = bVar9 >> 4;
    auVar23[8] = bVar10 >> 4;
    auVar23[9] = bVar11 >> 4;
    auVar23[10] = bVar12 >> 4;
    auVar23[0xb] = bVar13 >> 4;
    auVar23[0xc] = bVar14 >> 4;
    auVar23[0xd] = bVar15 >> 4;
    auVar23[0xe] = bVar16 >> 4;
    auVar23[0xf] = bVar17 >> 4;
    auVar25[0] = bVar2 & in_b17;
    auVar25[1] = bVar3 & in_register_00005221;
    auVar25[2] = bVar4 & in_register_00005222;
    auVar25[3] = bVar5 & in_register_00005223;
    auVar25[4] = bVar6 & in_register_00005224;
    auVar25[5] = bVar7 & in_register_00005225;
    auVar25[6] = bVar8 & in_register_00005226;
    auVar25[7] = bVar9 & in_register_00005227;
    auVar25[8] = bVar10 & in_register_00005228;
    auVar25[9] = bVar11 & in_register_00005229;
    auVar25[10] = bVar12 & in_register_0000522a;
    auVar25[0xb] = bVar13 & in_register_0000522b;
    auVar25[0xc] = bVar14 & in_register_0000522c;
    auVar25[0xd] = bVar15 & in_register_0000522d;
    auVar25[0xe] = bVar16 & in_register_0000522e;
    auVar25[0xf] = bVar17 & in_register_0000522f;
    auVar18 = a64_TBL(ZEXT816(0),in_q24,auVar25);
    auVar19 = a64_TBL(ZEXT816(0),in_q25,auVar23);
    auVar24[0] = auVar19[0] ^ auVar18[0];
    auVar24[1] = auVar19[1] ^ auVar18[1];
    auVar24[2] = auVar19[2] ^ auVar18[2];
    auVar24[3] = auVar19[3] ^ auVar18[3];
    auVar24[4] = auVar19[4] ^ auVar18[4];
    auVar24[5] = auVar19[5] ^ auVar18[5];
    auVar24[6] = auVar19[6] ^ auVar18[6];
    auVar24[7] = auVar19[7] ^ auVar18[7];
    auVar24[8] = auVar19[8] ^ auVar18[8];
    auVar24[9] = auVar19[9] ^ auVar18[9];
    auVar24[10] = auVar19[10] ^ auVar18[10];
    auVar24[0xb] = auVar19[0xb] ^ auVar18[0xb];
    auVar24[0xc] = auVar19[0xc] ^ auVar18[0xc];
    auVar24[0xd] = auVar19[0xd] ^ auVar18[0xd];
    auVar24[0xe] = auVar19[0xe] ^ auVar18[0xe];
    auVar24[0xf] = auVar19[0xf] ^ auVar18[0xf];
    auVar19 = a64_TBL(ZEXT816(0),auVar24,in_q9);
    auVar18 = a64_TBL(ZEXT816(0),in_q26,auVar25);
    auVar24 = a64_TBL(ZEXT816(0),in_q27,auVar23);
    auVar21[0] = auVar24[0] ^ auVar18[0] ^ auVar19[0];
    auVar21[1] = auVar24[1] ^ auVar18[1] ^ auVar19[1];
    auVar21[2] = auVar24[2] ^ auVar18[2] ^ auVar19[2];
    auVar21[3] = auVar24[3] ^ auVar18[3] ^ auVar19[3];
    auVar21[4] = auVar24[4] ^ auVar18[4] ^ auVar19[4];
    auVar21[5] = auVar24[5] ^ auVar18[5] ^ auVar19[5];
    auVar21[6] = auVar24[6] ^ auVar18[6] ^ auVar19[6];
    auVar21[7] = auVar24[7] ^ auVar18[7] ^ auVar19[7];
    auVar21[8] = auVar24[8] ^ auVar18[8] ^ auVar19[8];
    auVar21[9] = auVar24[9] ^ auVar18[9] ^ auVar19[9];
    auVar21[10] = auVar24[10] ^ auVar18[10] ^ auVar19[10];
    auVar21[0xb] = auVar24[0xb] ^ auVar18[0xb] ^ auVar19[0xb];
    auVar21[0xc] = auVar24[0xc] ^ auVar18[0xc] ^ auVar19[0xc];
    auVar21[0xd] = auVar24[0xd] ^ auVar18[0xd] ^ auVar19[0xd];
    auVar21[0xe] = auVar24[0xe] ^ auVar18[0xe] ^ auVar19[0xe];
    auVar21[0xf] = auVar24[0xf] ^ auVar18[0xf] ^ auVar19[0xf];
    auVar19 = a64_TBL(ZEXT816(0),auVar21,in_q9);
    auVar18 = a64_TBL(ZEXT816(0),in_q28,auVar25);
    auVar24 = a64_TBL(ZEXT816(0),in_q29,auVar23);
    auVar22[0] = auVar24[0] ^ auVar18[0] ^ auVar19[0];
    auVar22[1] = auVar24[1] ^ auVar18[1] ^ auVar19[1];
    auVar22[2] = auVar24[2] ^ auVar18[2] ^ auVar19[2];
    auVar22[3] = auVar24[3] ^ auVar18[3] ^ auVar19[3];
    auVar22[4] = auVar24[4] ^ auVar18[4] ^ auVar19[4];
    auVar22[5] = auVar24[5] ^ auVar18[5] ^ auVar19[5];
    auVar22[6] = auVar24[6] ^ auVar18[6] ^ auVar19[6];
    auVar22[7] = auVar24[7] ^ auVar18[7] ^ auVar19[7];
    auVar22[8] = auVar24[8] ^ auVar18[8] ^ auVar19[8];
    auVar22[9] = auVar24[9] ^ auVar18[9] ^ auVar19[9];
    auVar22[10] = auVar24[10] ^ auVar18[10] ^ auVar19[10];
    auVar22[0xb] = auVar24[0xb] ^ auVar18[0xb] ^ auVar19[0xb];
    auVar22[0xc] = auVar24[0xc] ^ auVar18[0xc] ^ auVar19[0xc];
    auVar22[0xd] = auVar24[0xd] ^ auVar18[0xd] ^ auVar19[0xd];
    auVar22[0xe] = auVar24[0xe] ^ auVar18[0xe] ^ auVar19[0xe];
    auVar22[0xf] = auVar24[0xf] ^ auVar18[0xf] ^ auVar19[0xf];
    auVar18 = a64_TBL(ZEXT816(0),in_q30,auVar25);
    auVar19 = a64_TBL(ZEXT816(0),auVar22,in_q9);
    auVar24 = a64_TBL(ZEXT816(0),in_q31,auVar23);
    auVar23 = *param_1;
    auVar20[0] = auVar24[0] ^ auVar18[0] ^ auVar19[0];
    auVar20[1] = auVar24[1] ^ auVar18[1] ^ auVar19[1];
    auVar20[2] = auVar24[2] ^ auVar18[2] ^ auVar19[2];
    auVar20[3] = auVar24[3] ^ auVar18[3] ^ auVar19[3];
    auVar20[4] = auVar24[4] ^ auVar18[4] ^ auVar19[4];
    auVar20[5] = auVar24[5] ^ auVar18[5] ^ auVar19[5];
    auVar20[6] = auVar24[6] ^ auVar18[6] ^ auVar19[6];
    auVar20[7] = auVar24[7] ^ auVar18[7] ^ auVar19[7];
    auVar20[8] = auVar24[8] ^ auVar18[8] ^ auVar19[8];
    auVar20[9] = auVar24[9] ^ auVar18[9] ^ auVar19[9];
    auVar20[10] = auVar24[10] ^ auVar18[10] ^ auVar19[10];
    auVar20[0xb] = auVar24[0xb] ^ auVar18[0xb] ^ auVar19[0xb];
    auVar20[0xc] = auVar24[0xc] ^ auVar18[0xc] ^ auVar19[0xc];
    auVar20[0xd] = auVar24[0xd] ^ auVar18[0xd] ^ auVar19[0xd];
    auVar20[0xe] = auVar24[0xe] ^ auVar18[0xe] ^ auVar19[0xe];
    auVar20[0xf] = auVar24[0xf] ^ auVar18[0xf] ^ auVar19[0xf];
    puVar1 = (undefined8 *)(param_5 + -0x10);
  }
  auVar23 = a64_TBL(ZEXT816(0),auVar20,auVar23);
  *puVar1 = auVar23._0_8_;
  puVar1[1] = auVar23._8_8_;
  return;
}

