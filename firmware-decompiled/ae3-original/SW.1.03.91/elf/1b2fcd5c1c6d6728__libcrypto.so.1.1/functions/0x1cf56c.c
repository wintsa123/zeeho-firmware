// 功能：功能未能确认；函数体调用了 FUN_001ce498、FUN_001ce4b4。
// rea decompile_all
// name: FUN_001cf56c
// address: 0x1cf56c
// body: available
// range: 0x1cf56c-0x1cfbfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001cf56c(undefined1 *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long extraout_x8;
  long lVar16;
  long extraout_x9;
  long extraout_x10;
  long lVar17;
  long lVar18;
  long extraout_x11;
  long lVar19;
  long extraout_x12;
  long extraout_x13;
  long extraout_x14;
  long lVar20;
  long lVar21;
  long extraout_x15;
  long lVar22;
  long lVar23;
  long extraout_x18;
  long lVar24;
  long lVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  ulong uVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  ulong uVar36;
  long lVar37;
  long lVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  
  uVar2 = FUN_001ce498();
  FUN_001ce4b4(param_1 + 2);
  FUN_001ce498(param_1 + 5);
  uVar3 = FUN_001ce4b4(param_1 + 7);
  FUN_001ce4b4(uVar3 >> 7 & 0x1fffff,param_1 + 10);
  FUN_001ce498(param_1 + 0xd);
  uVar3 = FUN_001ce4b4(param_1 + 0xf);
  uVar4 = FUN_001ce498(param_1 + 0x12);
  uVar5 = FUN_001ce498(param_1 + 0x15);
  FUN_001ce4b4(param_1 + 0x17);
  FUN_001ce498(param_1 + 0x1a);
  uVar6 = FUN_001ce4b4(param_1 + 0x1c);
  uVar14 = uVar6 >> 7 & 0x1fffff;
  uVar6 = FUN_001ce4b4(param_1 + 0x1f);
  uVar13 = uVar6 >> 4 & 0x1fffff;
  uVar6 = FUN_001ce498(param_1 + 0x22);
  uVar7 = FUN_001ce4b4(param_1 + 0x24);
  uVar8 = FUN_001ce498(param_1 + 0x27);
  uVar9 = FUN_001ce498(param_1 + 0x2a);
  FUN_001ce4b4(param_1 + 0x2c);
  uVar10 = FUN_001ce498(param_1 + 0x2f);
  uVar27 = uVar10 >> 2 & 0x1fffff;
  uVar10 = FUN_001ce4b4(param_1 + 0x31);
  uVar30 = uVar10 >> 7 & 0x1fffff;
  uVar10 = FUN_001ce4b4(param_1 + 0x34);
  uVar32 = uVar10 >> 4 & 0x1fffff;
  uVar10 = FUN_001ce498(param_1 + 0x37);
  uVar36 = uVar10 >> 1 & 0x1fffff;
  FUN_001ce4b4(param_1 + 0x39);
  uVar10 = FUN_001ce4b4(param_1 + 0x3c);
  uVar10 = uVar10 >> 3;
  lVar11 = (uVar9 & 0x1fffff) + uVar10 * -0xa6f7d;
  lVar43 = extraout_x11 + extraout_x14 * 0xa2c13 + uVar36 * 0x72d18 + uVar32 * 0x9fb67 +
           uVar30 * -0xf39ad + uVar27 * 0x215d1;
  lVar31 = uVar13 + uVar10 * 0x72d18 + extraout_x14 * 0x9fb67 + uVar36 * -0xf39ad + uVar32 * 0x215d1
           + uVar30 * -0xa6f7d;
  lVar42 = (uVar3 >> 6 & 0x1fffff) + uVar27 * 0xa2c13;
  lVar22 = lVar43 + 0x100000 >> 0x15;
  lVar45 = (uVar7 >> 6 & 0x1fffff) + uVar10 * -0xf39ad + extraout_x14 * 0x215d1 + uVar36 * -0xa6f7d;
  lVar37 = (uVar5 & 0x1fffff) + uVar32 * 0xa2c13 + uVar30 * 0x72d18 + uVar27 * 0x9fb67;
  lVar1 = uVar14 + uVar10 * 0xa2c13 + extraout_x14 * 0x72d18 + uVar36 * 0x9fb67 + uVar32 * -0xf39ad
          + uVar30 * 0x215d1 + uVar27 * -0xa6f7d + lVar22;
  lVar19 = lVar37 + 0x100000 >> 0x15;
  lVar28 = lVar31 + 0x100000 >> 0x15;
  lVar16 = extraout_x10 + uVar36 * 0xa2c13 + uVar32 * 0x72d18 + uVar30 * 0x9fb67 + uVar27 * -0xf39ad
           + lVar19;
  lVar18 = (uVar6 >> 1 & 0x1fffff) + uVar10 * 0x9fb67 + extraout_x14 * -0xf39ad + uVar36 * 0x215d1 +
           uVar32 * -0xa6f7d + lVar28;
  lVar33 = lVar42 + 0x100000 >> 0x15;
  lVar38 = lVar45 + 0x100000 >> 0x15;
  lVar29 = lVar1 + 0x100000 >> 0x15;
  lVar20 = (uVar8 >> 3 & 0x1fffff) + uVar10 * 0x215d1 + extraout_x14 * -0xa6f7d + lVar38;
  lVar28 = lVar31 + lVar28 * -0x200000 + lVar29;
  lVar31 = (uVar4 >> 3 & 0x1fffff) + uVar30 * 0xa2c13 + uVar27 * 0x72d18 + lVar33;
  lVar44 = lVar11 + 0x100000 >> 0x15;
  lVar12 = extraout_x12 + lVar44;
  lVar17 = lVar16 + 0x100000 >> 0x15;
  lVar34 = lVar18 + 0x100000 >> 0x15;
  lVar15 = lVar20 + 0x100000 >> 0x15;
  lVar38 = lVar45 + lVar38 * -0x200000 + lVar34;
  lVar11 = lVar11 + lVar44 * -0x200000 + lVar15;
  lVar20 = lVar20 + lVar15 * -0x200000;
  lVar18 = lVar18 + lVar34 * -0x200000;
  lVar39 = lVar31 + 0x100000 >> 0x15;
  lVar24 = extraout_x18 + lVar38 * 0xa2c13 + lVar18 * 0x72d18 + lVar28 * 0x9fb67;
  lVar35 = lVar42 + lVar33 * -0x200000 + lVar12 * 0x72d18 + lVar11 * 0x9fb67 + lVar20 * -0xf39ad +
           lVar38 * 0x215d1 + lVar18 * -0xa6f7d;
  lVar44 = extraout_x9 + lVar11 * 0xa2c13 + lVar20 * 0x72d18 + lVar38 * 0x9fb67 + lVar18 * -0xf39ad
           + lVar28 * 0x215d1;
  lVar34 = (uVar2 & 0x1fffff) + lVar28 * 0xa2c13;
  lVar45 = lVar44 + 0x100000 >> 0x15;
  lVar33 = lVar24 + 0x100000 >> 0x15;
  lVar15 = extraout_x8 + lVar20 * 0xa2c13 + lVar38 * 0x72d18 + lVar18 * 0x9fb67 + lVar28 * -0xf39ad
           + lVar33;
  lVar40 = lVar34 + 0x100000 >> 0x15;
  lVar42 = lVar35 + 0x100000 >> 0x15;
  lVar31 = lVar31 + lVar39 * -0x200000 + lVar12 * 0x9fb67 + lVar11 * -0xf39ad + lVar20 * 0x215d1 +
           lVar38 * -0xa6f7d + lVar42;
  lVar43 = lVar43 + lVar22 * -0x200000 + lVar17 + lVar12 * -0xa6f7d;
  lVar38 = extraout_x13 + lVar12 * 0xa2c13 + lVar11 * 0x72d18 + lVar20 * 0x9fb67 + lVar38 * -0xf39ad
           + lVar18 * 0x215d1 + lVar28 * -0xa6f7d + lVar45;
  lVar22 = lVar15 + 0x100000 >> 0x15;
  lVar18 = extraout_x15 + lVar18 * 0xa2c13 + lVar28 * 0x72d18 + lVar40;
  lVar21 = lVar37 + lVar19 * -0x200000 + lVar39 + lVar12 * -0xf39ad + lVar11 * 0x215d1 +
           lVar20 * -0xa6f7d;
  lVar37 = lVar43 + 0x100000 >> 0x15;
  lVar19 = lVar38 + 0x100000 >> 0x15;
  lVar1 = lVar1 + lVar29 * -0x200000 + lVar37;
  lVar39 = lVar21 + 0x100000 >> 0x15;
  lVar29 = lVar1 + 0x100000 >> 0x15;
  lVar20 = lVar18 + 0x100000 >> 0x15;
  lVar16 = lVar16 + lVar17 * -0x200000 + lVar12 * 0x215d1 + lVar11 * -0xa6f7d + lVar39;
  lVar41 = lVar34 + lVar40 * -0x200000 + lVar29 * 0xa2c13;
  lVar40 = lVar16 + 0x100000 >> 0x15;
  lVar17 = lVar41 >> 0x15;
  lVar18 = lVar18 + lVar20 * -0x200000 + lVar29 * 0x72d18 + lVar17;
  lVar26 = lVar18 >> 0x15;
  lVar20 = lVar24 + lVar33 * -0x200000 + lVar20 + lVar29 * 0x9fb67 + lVar26;
  lVar33 = lVar31 + 0x100000 >> 0x15;
  lVar34 = lVar20 >> 0x15;
  lVar28 = lVar15 + lVar22 * -0x200000 + lVar29 * -0xf39ad + lVar34;
  lVar25 = lVar28 >> 0x15;
  lVar12 = lVar44 + lVar45 * -0x200000 + lVar22 + lVar29 * 0x215d1 + lVar25;
  lVar22 = lVar12 >> 0x15;
  lVar38 = lVar38 + lVar19 * -0x200000 + lVar29 * -0xa6f7d + lVar22;
  lVar23 = lVar38 >> 0x15;
  lVar11 = lVar35 + lVar42 * -0x200000 + lVar19 + lVar23;
  lVar45 = lVar11 >> 0x15;
  lVar31 = lVar31 + lVar33 * -0x200000 + lVar45;
  lVar24 = lVar31 >> 0x15;
  lVar15 = lVar21 + lVar39 * -0x200000 + lVar33 + lVar24;
  lVar39 = lVar15 >> 0x15;
  lVar16 = lVar16 + lVar40 * -0x200000 + lVar39;
  lVar44 = lVar16 >> 0x15;
  lVar33 = lVar43 + lVar37 * -0x200000 + lVar40 + lVar44;
  lVar37 = lVar33 >> 0x15;
  lVar1 = lVar1 + lVar29 * -0x200000 + lVar37;
  lVar42 = lVar1 >> 0x15;
  lVar19 = lVar41 + lVar17 * -0x200000 + lVar42 * 0xa2c13;
  lVar17 = lVar19 >> 0x15;
  lVar18 = lVar18 + lVar26 * -0x200000 + lVar42 * 0x72d18 + lVar17;
  lVar19 = lVar19 + lVar17 * -0x200000;
  *param_1 = (char)lVar19;
  lVar17 = lVar18 >> 0x15;
  lVar20 = lVar20 + lVar34 * -0x200000 + lVar42 * 0x9fb67 + lVar17;
  lVar18 = lVar18 + lVar17 * -0x200000;
  lVar17 = lVar20 >> 0x15;
  lVar28 = lVar28 + lVar25 * -0x200000 + lVar42 * -0xf39ad + lVar17;
  lVar20 = lVar20 + lVar17 * -0x200000;
  lVar17 = lVar28 >> 0x15;
  lVar12 = lVar12 + lVar22 * -0x200000 + lVar42 * 0x215d1 + lVar17;
  lVar28 = lVar28 + lVar17 * -0x200000;
  lVar17 = lVar12 >> 0x15;
  lVar38 = lVar38 + lVar23 * -0x200000 + lVar42 * -0xa6f7d + lVar17;
  lVar12 = lVar12 + lVar17 * -0x200000;
  lVar17 = lVar38 >> 0x15;
  lVar11 = lVar11 + lVar45 * -0x200000 + lVar17;
  lVar38 = lVar38 + lVar17 * -0x200000;
  lVar17 = lVar11 >> 0x15;
  lVar31 = lVar31 + lVar24 * -0x200000 + lVar17;
  lVar11 = lVar11 + lVar17 * -0x200000;
  lVar17 = lVar31 >> 0x15;
  lVar15 = lVar15 + lVar39 * -0x200000 + lVar17;
  lVar31 = lVar31 + lVar17 * -0x200000;
  lVar17 = lVar15 >> 0x15;
  lVar16 = lVar16 + lVar44 * -0x200000 + lVar17;
  lVar15 = lVar15 + lVar17 * -0x200000;
  lVar17 = lVar16 >> 0x15;
  lVar33 = lVar33 + lVar37 * -0x200000 + lVar17;
  lVar16 = lVar16 + lVar17 * -0x200000;
  lVar17 = lVar33 >> 0x15;
  lVar1 = lVar1 + lVar42 * -0x200000 + lVar17;
  lVar33 = lVar33 + lVar17 * -0x200000;
  param_1[1] = (char)((ulong)lVar19 >> 8);
  param_1[2] = (byte)((ulong)lVar19 >> 0x10) | (byte)((int)lVar18 << 5);
  param_1[3] = (char)(lVar18 >> 3);
  param_1[4] = (char)(lVar18 >> 0xb);
  param_1[6] = (char)(lVar20 >> 6);
  param_1[8] = (char)(lVar28 >> 1);
  param_1[9] = (char)(lVar28 >> 9);
  param_1[0xb] = (char)(lVar12 >> 4);
  param_1[0xc] = (char)(lVar12 >> 0xc);
  param_1[0xe] = (char)(lVar38 >> 7);
  param_1[0x10] = (char)(lVar11 >> 2);
  param_1[0x11] = (char)(lVar11 >> 10);
  param_1[0x13] = (char)(lVar31 >> 5);
  param_1[0x16] = (char)((ulong)lVar15 >> 8);
  param_1[0x18] = (char)(lVar16 >> 3);
  param_1[0x19] = (char)(lVar16 >> 0xb);
  param_1[5] = (byte)(lVar18 >> 0x13) | (byte)((int)lVar20 << 2);
  param_1[0x1a] = (byte)(lVar16 >> 0x13) | (byte)((int)lVar33 << 2);
  param_1[0x1b] = (char)(lVar33 >> 6);
  param_1[0x12] = (byte)(lVar11 >> 0x12) | (byte)((int)lVar31 << 3);
  param_1[0x1c] = (byte)(lVar33 >> 0xe) | (byte)((int)lVar1 << 7);
  param_1[7] = (byte)(lVar20 >> 0xe) | (byte)((int)lVar28 << 7);
  param_1[10] = (byte)(lVar28 >> 0x11) | (byte)((int)lVar12 << 4);
  param_1[0xd] = (byte)(lVar12 >> 0x14) | (byte)((int)lVar38 << 1);
  param_1[0xf] = (byte)(lVar38 >> 0xf) | (byte)((int)lVar11 << 6);
  param_1[0x14] = (char)(lVar31 >> 0xd);
  param_1[0x15] = (char)lVar15;
  param_1[0x17] = (byte)((ulong)lVar15 >> 0x10) | (byte)((int)lVar16 << 5);
  param_1[0x1d] = (char)(lVar1 >> 1);
  param_1[0x1e] = (char)(lVar1 >> 9);
  param_1[0x1f] = (char)(lVar1 >> 0x11);
  return;
}

