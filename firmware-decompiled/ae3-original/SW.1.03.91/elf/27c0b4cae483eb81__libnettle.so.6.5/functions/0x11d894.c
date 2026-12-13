// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_serpent_encrypt
// address: 0x11d894
// body: available
// range: 0x11d894-0x11e973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11d8c0 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_serpent_encrypt(uint *param_1,ulong param_2,undefined1 *param_3,uint *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char *__assertion;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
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
  
  if ((param_2 & 0xf) == 0) {
    puVar9 = param_3;
    if (((uint)param_2 >> 4 & 1) != 0) {
      uVar8 = *param_4;
      uVar12 = param_4[1];
      uVar10 = param_4[2];
      uVar14 = param_4[3];
      puVar11 = param_1;
      while( true ) {
        uVar8 = uVar8 ^ *puVar11;
        uVar14 = uVar14 ^ puVar11[3];
        uVar12 = uVar12 ^ puVar11[1];
        uVar10 = uVar10 ^ puVar11[2];
        uVar4 = (uVar8 | uVar14) ^ uVar12 ^ uVar10;
        uVar2 = (uVar8 ^ uVar12) & (uVar12 | uVar10);
        uVar3 = uVar14 & (uVar10 | uVar4);
        uVar5 = uVar3 ^ uVar2;
        uVar2 = uVar8 ^ uVar14 ^ (uVar12 | uVar10) ^ uVar2 & (uVar3 ^ 0xffffffff) ^ 0xffffffff;
        uVar5 = uVar5 >> 0x1d | uVar5 << 3;
        uVar3 = uVar2 >> 0x13 | uVar2 << 0xd;
        uVar8 = uVar12 & (uVar8 ^ uVar14) ^ uVar5 ^ uVar10 ^ uVar14 ^ uVar2 ^ uVar3;
        uVar14 = uVar4 ^ uVar5 ^ uVar3 << 3;
        uVar12 = uVar8 >> 0x1f | uVar8 << 1;
        uVar10 = uVar14 >> 0x19 | uVar14 << 7;
        uVar3 = uVar12 ^ uVar10 ^ uVar3;
        uVar8 = uVar5 ^ uVar10 ^ uVar12 << 7;
        uVar14 = puVar11[4] ^ (uVar3 >> 0x1b | uVar3 << 5);
        uVar12 = uVar12 ^ puVar11[5];
        uVar4 = uVar14 | uVar12 ^ 0xffffffff;
        uVar3 = puVar11[6] ^ (uVar8 >> 10 | uVar8 << 0x16);
        uVar10 = uVar10 ^ puVar11[7];
        uVar8 = uVar3 ^ uVar10 ^ uVar4;
        uVar2 = (uVar14 | uVar10) & (uVar3 ^ uVar10) ^ (uVar12 | uVar10 & (uVar14 ^ uVar3));
        uVar14 = uVar8 ^ uVar2 ^ uVar12 & uVar10 ^ (uVar14 | uVar10);
        uVar12 = uVar8 >> 0x1d | uVar8 << 3;
        uVar3 = uVar3 ^ (uVar2 | uVar14) & uVar4;
        uVar3 = uVar3 >> 0x13 | uVar3 << 0xd;
        uVar8 = uVar3 ^ uVar14 ^ uVar12;
        uVar14 = uVar2 ^ uVar12 ^ 0xffffffff ^ uVar3 << 3;
        uVar10 = uVar8 >> 0x1f | uVar8 << 1;
        uVar5 = uVar14 >> 0x19 | uVar14 << 7;
        uVar8 = uVar3 ^ uVar10 ^ uVar5;
        uVar12 = uVar5 ^ uVar10 << 7 ^ uVar12;
        uVar10 = uVar10 ^ puVar11[9];
        uVar8 = puVar11[8] ^ (uVar8 >> 0x1b | uVar8 << 5);
        uVar12 = puVar11[10] ^ (uVar12 >> 10 | uVar12 << 0x16);
        uVar4 = uVar8 | uVar12;
        uVar2 = uVar5 ^ puVar11[0xb] ^ uVar4;
        uVar14 = uVar8 ^ uVar10 ^ uVar2;
        uVar12 = uVar12 ^ uVar14;
        uVar2 = (uVar10 | uVar12) ^ uVar2;
        uVar3 = uVar14 >> 0x13 | uVar14 << 0xd;
        uVar14 = uVar4 & (uVar10 ^ uVar12) ^ (uVar8 ^ uVar10 | uVar2);
        uVar8 = (uVar8 | uVar5 ^ puVar11[0xb]) ^ uVar10 ^ uVar2 ^ uVar14;
        uVar4 = uVar8 >> 0x1d | uVar8 << 3;
        uVar8 = uVar14 ^ uVar3 ^ uVar4;
        uVar14 = uVar4 ^ uVar2 ^ uVar3 << 3 ^ 0xffffffff;
        uVar12 = uVar8 >> 0x1f | uVar8 << 1;
        uVar10 = uVar14 >> 0x19 | uVar14 << 7;
        uVar3 = uVar12 ^ uVar10 ^ uVar3;
        uVar8 = uVar4 ^ uVar10 ^ uVar12 << 7;
        uVar12 = uVar12 ^ puVar11[0xd];
        uVar14 = puVar11[0xc] ^ (uVar3 >> 0x1b | uVar3 << 5);
        uVar8 = puVar11[0xe] ^ (uVar8 >> 10 | uVar8 << 0x16);
        uVar4 = uVar8 | uVar14 & uVar12;
        uVar10 = uVar10 ^ puVar11[0xf];
        uVar5 = uVar12 | uVar14 & uVar10;
        uVar8 = (uVar14 ^ uVar8) & (uVar14 | uVar10);
        uVar2 = uVar10 ^ uVar8;
        uVar3 = uVar12 ^ uVar4 ^ uVar2;
        uVar4 = uVar10 & uVar5 ^ (uVar14 | uVar10) ^ uVar4;
        uVar14 = (uVar10 | uVar3) & uVar12 ^ (uVar14 | uVar2);
        uVar4 = uVar4 >> 0x1d | uVar4 << 3;
        uVar12 = uVar14 >> 0x13 | uVar14 << 0xd;
        uVar14 = uVar3 ^ uVar4 ^ uVar12 << 3;
        uVar8 = uVar12 ^ uVar4 ^ uVar8 ^ uVar5;
        uVar2 = uVar14 >> 0x19 | uVar14 << 7;
        uVar10 = uVar8 >> 0x1f | uVar8 << 1;
        uVar12 = uVar10 ^ uVar2 ^ uVar12;
        uVar8 = uVar4 ^ uVar2 ^ uVar10 << 7;
        uVar14 = puVar11[0x12] ^ (uVar8 >> 10 | uVar8 << 0x16);
        uVar10 = uVar10 ^ puVar11[0x11];
        uVar12 = puVar11[0x10] ^ (uVar12 >> 0x1b | uVar12 << 5);
        uVar2 = uVar2 ^ puVar11[0x13];
        uVar8 = uVar2 & (uVar12 | uVar10);
        uVar3 = uVar12 ^ (uVar10 | uVar14);
        uVar4 = uVar10 ^ uVar2;
        uVar5 = uVar3 ^ uVar8;
        uVar6 = uVar4 & uVar5 ^ (uVar3 | uVar10 & uVar14);
        uVar8 = uVar14 ^ uVar8 ^ uVar4 & (uVar2 | uVar3) ^ 0xffffffff;
        uVar7 = uVar6 >> 0x1d | uVar6 << 3;
        uVar6 = uVar8 >> 0x13 | uVar8 << 0xd;
        uVar8 = uVar5 ^ uVar7 ^ uVar6 << 3;
        uVar14 = uVar12 & (uVar2 | uVar3) ^ uVar6 ^
                 (uVar10 & uVar14 | uVar4 & (uVar5 ^ 0xffffffff)) ^ uVar7;
        uVar10 = uVar8 >> 0x19 | uVar8 << 7;
        uVar12 = uVar14 >> 0x1f | uVar14 << 1;
        uVar6 = uVar12 ^ uVar10 ^ uVar6;
        uVar14 = uVar7 ^ uVar10 ^ uVar12 << 7;
        uVar12 = uVar12 ^ puVar11[0x15];
        uVar8 = puVar11[0x14] ^ (uVar6 >> 0x1b | uVar6 << 5);
        uVar10 = uVar10 ^ puVar11[0x17];
        uVar2 = uVar12 ^ uVar10;
        uVar3 = uVar8 ^ uVar2;
        uVar8 = uVar8 & uVar2;
        uVar14 = uVar8 ^ (uVar14 >> 10 | uVar14 << 0x16) ^ (uVar12 | uVar10) ^ puVar11[0x16];
        uVar4 = ~uVar14;
        uVar5 = uVar4 >> 0x13 | uVar4 << 0xd;
        uVar14 = (uVar12 | uVar14) ^ (uVar3 | (uVar10 | uVar14) ^ 0xffffffff);
        uVar6 = uVar14 >> 0x1d | uVar14 << 3;
        uVar8 = (uVar8 | uVar4) ^ uVar5 << 3 ^ (uVar12 | uVar3) ^ uVar2 ^ uVar6;
        uVar14 = uVar3 ^ uVar6 ^ (uVar10 | uVar4) ^ uVar5;
        uVar4 = uVar8 >> 0x19 | uVar8 << 7;
        uVar2 = uVar14 >> 0x1f | uVar14 << 1;
        uVar8 = uVar5 ^ uVar4 ^ uVar2;
        uVar14 = uVar6 ^ uVar4 ^ uVar2 << 7;
        uVar10 = puVar11[0x18] ^ (uVar8 >> 0x1b | uVar8 << 5);
        uVar2 = uVar2 ^ puVar11[0x19];
        uVar3 = puVar11[0x1a] ^ (uVar14 >> 10 | uVar14 << 0x16);
        uVar4 = uVar4 ^ puVar11[0x1b];
        uVar8 = (uVar10 ^ uVar4) & (uVar2 | uVar3);
        uVar14 = uVar2 ^ uVar10 & uVar4 ^ uVar3 ^ 0xffffffff;
        uVar12 = uVar2 & uVar14 ^ (uVar10 | uVar3) ^ uVar8 ^ 0xffffffff;
        uVar10 = uVar10 ^ uVar2 ^ (uVar10 ^ uVar4) & uVar14 ^ uVar12;
        uVar12 = uVar12 >> 0x1d | uVar12 << 3;
        uVar5 = uVar10 >> 0x13 | uVar10 << 0xd;
        uVar14 = uVar5 ^ uVar14 ^ uVar12;
        uVar8 = (uVar2 | uVar4) ^ uVar3 ^ uVar8 ^ uVar12 ^ uVar5 << 3;
        uVar10 = uVar14 >> 0x1f | uVar14 << 1;
        uVar2 = uVar8 >> 0x19 | uVar8 << 7;
        uVar8 = uVar5 ^ uVar10 ^ uVar2;
        uVar12 = uVar2 ^ uVar10 << 7 ^ uVar12;
        uVar8 = uVar8 >> 0x1b | uVar8 << 5;
        uVar14 = uVar12 >> 10 | uVar12 << 0x16;
        if (puVar11 + 0x20 == param_1 + 0x80) break;
        uVar8 = uVar8 ^ puVar11[0x1c];
        uVar10 = uVar10 ^ puVar11[0x1d];
        uVar14 = uVar14 ^ puVar11[0x1e];
        uVar5 = uVar10 | uVar8 & uVar14;
        uVar4 = ~(uVar2 ^ puVar11[0x1f]);
        uVar12 = uVar8 & uVar4 ^ uVar14;
        uVar3 = uVar5 ^ uVar12;
        uVar2 = (uVar2 ^ puVar11[0x1f] | uVar8 & uVar10) ^ uVar8 ^ (uVar14 | uVar3);
        uVar12 = uVar8 ^ (uVar10 ^ uVar2 | uVar5 & (uVar12 ^ 0xffffffff));
        uVar8 = uVar14 ^ uVar8 & uVar10 ^ (uVar4 | uVar8 & uVar14 ^ uVar2);
        uVar4 = uVar12 >> 0x1d | uVar12 << 3;
        uVar10 = uVar8 >> 0x13 | uVar8 << 0xd;
        uVar2 = uVar10 ^ uVar4 ^ uVar2;
        uVar8 = uVar3 ^ uVar4 ^ uVar10 << 3;
        uVar12 = uVar2 >> 0x1f | uVar2 << 1;
        uVar14 = uVar8 >> 0x19 | uVar8 << 7;
        uVar10 = uVar12 ^ uVar14 ^ uVar10;
        uVar2 = uVar4 ^ uVar14 ^ uVar12 << 7;
        uVar8 = uVar10 >> 0x1b | uVar10 << 5;
        uVar10 = uVar2 >> 10 | uVar2 << 0x16;
        puVar11 = puVar11 + 0x20;
      }
      param_4 = param_4 + 4;
      param_2 = param_2 - 0x10;
      uVar8 = uVar8 ^ param_1[0x7c];
      uVar14 = uVar14 ^ param_1[0x7e];
      puVar9 = param_3 + 0x10;
      uVar10 = uVar10 ^ param_1[0x7d];
      uVar5 = uVar10 | uVar8 & uVar14;
      uVar3 = ~(uVar2 ^ param_1[0x7f]);
      uVar12 = uVar8 & uVar3 ^ uVar14;
      uVar4 = uVar5 ^ uVar12;
      uVar2 = (uVar2 ^ param_1[0x7f] | uVar8 & uVar10) ^ uVar8 ^ (uVar14 | uVar4);
      uVar14 = uVar14 ^ param_1[0x80] ^ (uVar3 | uVar8 & uVar14 ^ uVar2) ^ uVar8 & uVar10;
      uVar3 = uVar2 ^ param_1[0x81];
      uVar8 = uVar8 ^ param_1[0x82] ^ (uVar10 ^ uVar2 | uVar5 & (uVar12 ^ 0xffffffff));
      uVar12 = param_1[0x83];
      param_3[3] = (char)(uVar14 >> 0x18);
      *param_3 = (char)uVar14;
      uVar4 = uVar4 ^ uVar12;
      param_3[2] = (char)(uVar14 >> 0x10);
      param_3[7] = (char)(uVar3 >> 0x18);
      param_3[4] = (char)uVar3;
      param_3[6] = (char)(uVar3 >> 0x10);
      param_3[0xb] = (char)(uVar8 >> 0x18);
      param_3[10] = (char)(uVar8 >> 0x10);
      param_3[9] = (char)(uVar8 >> 8);
      param_3[0xf] = (char)(uVar4 >> 0x18);
      param_3[1] = (char)(uVar14 >> 8);
      param_3[5] = (char)(uVar3 >> 8);
      param_3[8] = (char)uVar8;
      param_3[0xc] = (char)uVar4;
      param_3[0xe] = (char)(uVar4 >> 0x10);
      param_3[0xd] = (char)(uVar4 >> 8);
    }
    if ((param_2 & 0x1f) == 0) {
      puVar1 = puVar9 + param_2;
      for (; puVar9 != puVar1; puVar9 = puVar9 + 0x20) {
        uVar19 = CONCAT44(param_4[1],param_4[5]);
        uVar16 = CONCAT44(*param_4,param_4[4]);
        uVar13 = CONCAT44(param_4[2],param_4[6]);
        uVar20 = CONCAT44(param_4[3],param_4[7]);
        puVar11 = param_1;
        while( true ) {
          uVar16 = CONCAT44(*puVar11,*puVar11) ^ uVar16;
          uVar19 = CONCAT44(puVar11[1],puVar11[1]) ^ uVar19;
          uVar13 = CONCAT44(puVar11[2],puVar11[2]) ^ uVar13;
          uVar20 = CONCAT44(puVar11[3],puVar11[3]) ^ uVar20;
          uVar24 = (uVar16 | uVar20) ^ uVar19 ^ uVar13;
          uVar17 = uVar20 & (uVar13 | uVar24);
          uVar15 = (uVar16 ^ uVar19) & (uVar19 | uVar13);
          uVar21 = uVar17 ^ uVar15;
          uVar15 = uVar16 ^ uVar20 ^ (uVar19 | uVar13) ^
                   uVar15 & (uVar17 ^ 0xffffffffffffffff) ^ 0xffffffffffffffff;
          uVar17 = uVar15 >> 0x13 & 0xffffffff00001fff;
          uVar22 = (uVar21 & 0x1fffffff1fffffff) << 3 | uVar21 >> 0x1d & 0xffffffff00000007;
          uVar21 = (uVar15 & 0x7ffff0007ffff) << 0xd;
          uVar18 = uVar21 | uVar17;
          uVar13 = uVar13 ^ uVar20 ^ uVar15 ^ uVar22 ^ uVar19 & (uVar16 ^ uVar20) ^ uVar18;
          uVar19 = (uVar21 & 0x1fffffff1fffffff | uVar17) << 3 ^ uVar24 ^ uVar22;
          uVar20 = (uVar13 & 0x7fffffff7fffffff) << 1;
          uVar13 = uVar13 >> 0x1f & 0xffffffff00000001;
          uVar16 = uVar20 | uVar13;
          uVar15 = (uVar19 & 0x1ffffff01ffffff) << 7 | uVar19 >> 0x19 & 0xffffffff0000007f;
          uVar19 = uVar18 ^ uVar16 ^ uVar15;
          uVar20 = (uVar20 & 0x1ffffff01ffffff | uVar13) << 7 ^ uVar22 ^ uVar15;
          uVar13 = CONCAT44(puVar11[4],puVar11[4]) ^
                   ((uVar19 & 0x7ffffff07ffffff) << 5 | uVar19 >> 0x1b & 0xffffffff0000001f);
          uVar16 = CONCAT44(puVar11[5],puVar11[5]) ^ uVar16;
          uVar19 = CONCAT44(puVar11[6],puVar11[6]) ^
                   ((uVar20 & 0x3ff000003ff) << 0x16 | uVar20 >> 10 & 0xffffffff003fffff);
          uVar15 = CONCAT44(puVar11[7],puVar11[7]) ^ uVar15;
          uVar17 = uVar13 | uVar16 ^ 0xffffffffffffffff;
          uVar18 = uVar19 ^ uVar15 ^ uVar17;
          uVar21 = (uVar13 | uVar15) & (uVar19 ^ uVar15) ^ (uVar16 | uVar15 & (uVar13 ^ uVar19));
          uVar20 = uVar18 ^ uVar21 ^ uVar16 & uVar15 ^ (uVar13 | uVar15);
          uVar19 = uVar19 ^ (uVar21 | uVar20) & uVar17;
          uVar15 = (uVar18 & 0x1fffffff1fffffff) << 3 | uVar18 >> 0x1d & 0xffffffff00000007;
          uVar13 = (uVar19 & 0x7ffff0007ffff) << 0xd;
          uVar16 = uVar19 >> 0x13 & 0xffffffff00001fff;
          uVar19 = uVar13 | uVar16;
          uVar20 = uVar19 ^ uVar20 ^ uVar15;
          uVar13 = (uVar13 & 0x1fffffff1fffffff | uVar16) << 3 ^
                   uVar21 ^ uVar15 ^ 0xffffffffffffffff;
          uVar21 = (uVar20 & 0x7fffffff7fffffff) << 1;
          uVar16 = uVar20 >> 0x1f & 0xffffffff00000001;
          uVar20 = uVar21 | uVar16;
          uVar17 = (uVar13 & 0x1ffffff01ffffff) << 7 | uVar13 >> 0x19 & 0xffffffff0000007f;
          uVar13 = uVar19 ^ uVar20 ^ uVar17;
          uVar15 = (uVar21 & 0x1ffffff01ffffff | uVar16) << 7 ^ uVar17 ^ uVar15;
          uVar19 = CONCAT44(puVar11[10],puVar11[10]) ^
                   ((uVar15 & 0x3ff000003ff) << 0x16 | uVar15 >> 10 & 0xffffffff003fffff);
          uVar13 = CONCAT44(puVar11[8],puVar11[8]) ^
                   ((uVar13 & 0x7ffffff07ffffff) << 5 | uVar13 >> 0x1b & 0xffffffff0000001f);
          uVar20 = CONCAT44(puVar11[9],puVar11[9]) ^ uVar20;
          uVar17 = CONCAT44(puVar11[0xb],puVar11[0xb]) ^ uVar17;
          uVar16 = uVar13 | uVar19;
          uVar15 = uVar17 ^ uVar16;
          uVar21 = uVar13 ^ uVar20 ^ uVar15;
          uVar19 = uVar19 ^ uVar21;
          uVar15 = (uVar20 | uVar19) ^ uVar15;
          uVar16 = uVar16 & (uVar20 ^ uVar19) ^ (uVar13 ^ uVar20 | uVar15);
          uVar19 = (uVar21 & 0x7ffff0007ffff) << 0xd;
          uVar13 = (uVar13 | uVar17) ^ uVar20 ^ uVar15 ^ uVar16;
          uVar20 = uVar21 >> 0x13 & 0xffffffff00001fff;
          uVar17 = uVar19 | uVar20;
          uVar13 = (uVar13 & 0x1fffffff1fffffff) << 3 | uVar13 >> 0x1d & 0xffffffff00000007;
          uVar16 = uVar16 ^ uVar17 ^ uVar13;
          uVar20 = uVar13 ^ uVar15 ^ (uVar19 & 0x1fffffff1fffffff | uVar20) << 3 ^
                                     0xffffffffffffffff;
          uVar19 = uVar16 >> 0x1f & 0xffffffff00000001;
          uVar15 = (uVar16 & 0x7fffffff7fffffff) << 1;
          uVar22 = uVar15 | uVar19;
          uVar16 = (uVar20 & 0x1ffffff01ffffff) << 7 | uVar20 >> 0x19 & 0xffffffff0000007f;
          uVar17 = uVar22 ^ uVar16 ^ uVar17;
          uVar13 = (uVar15 & 0x1ffffff01ffffff | uVar19) << 7 ^ uVar13 ^ uVar16;
          uVar19 = CONCAT44(puVar11[0xc],puVar11[0xc]) ^
                   ((uVar17 & 0x7ffffff07ffffff) << 5 | uVar17 >> 0x1b & 0xffffffff0000001f);
          uVar22 = CONCAT44(puVar11[0xd],puVar11[0xd]) ^ uVar22;
          uVar16 = CONCAT44(puVar11[0xf],puVar11[0xf]) ^ uVar16;
          uVar13 = CONCAT44(puVar11[0xe],puVar11[0xe]) ^
                   ((uVar13 & 0x3ff000003ff) << 0x16 | uVar13 >> 10 & 0xffffffff003fffff);
          uVar18 = (uVar19 ^ uVar13) & (uVar19 | uVar16);
          uVar17 = uVar22 | uVar19 & uVar16;
          uVar13 = uVar13 | uVar19 & uVar22;
          uVar15 = uVar16 ^ uVar18;
          uVar21 = uVar22 ^ uVar13 ^ uVar15;
          uVar20 = uVar16 & uVar17 ^ (uVar19 | uVar16) ^ uVar13;
          uVar13 = (uVar16 | uVar21) & uVar22 ^ (uVar19 | uVar15);
          uVar19 = (uVar13 & 0x7ffff0007ffff) << 0xd;
          uVar13 = uVar13 >> 0x13 & 0xffffffff00001fff;
          uVar16 = uVar19 | uVar13;
          uVar15 = (uVar20 & 0x1fffffff1fffffff) << 3 | uVar20 >> 0x1d & 0xffffffff00000007;
          uVar20 = uVar16 ^ uVar15 ^ uVar18 ^ uVar17;
          uVar13 = (uVar19 & 0x1fffffff1fffffff | uVar13) << 3 ^ uVar21 ^ uVar15;
          uVar19 = (uVar20 & 0x7fffffff7fffffff) << 1;
          uVar17 = uVar20 >> 0x1f & 0xffffffff00000001;
          uVar20 = uVar19 | uVar17;
          uVar21 = (uVar13 & 0x1ffffff01ffffff) << 7 | uVar13 >> 0x19 & 0xffffffff0000007f;
          uVar13 = uVar16 ^ uVar20 ^ uVar21;
          uVar16 = (uVar19 & 0x1ffffff01ffffff | uVar17) << 7 ^ uVar15 ^ uVar21;
          uVar17 = CONCAT44(puVar11[0x10],puVar11[0x10]) ^
                   ((uVar13 & 0x7ffffff07ffffff) << 5 | uVar13 >> 0x1b & 0xffffffff0000001f);
          uVar13 = CONCAT44(puVar11[0x12],puVar11[0x12]) ^
                   ((uVar16 & 0x3ff000003ff) << 0x16 | uVar16 >> 10 & 0xffffffff003fffff);
          uVar20 = CONCAT44(puVar11[0x11],puVar11[0x11]) ^ uVar20;
          uVar21 = CONCAT44(puVar11[0x13],puVar11[0x13]) ^ uVar21;
          uVar24 = uVar17 ^ (uVar20 | uVar13);
          uVar16 = uVar21 & (uVar17 | uVar20);
          uVar23 = uVar20 ^ uVar21;
          uVar22 = uVar24 ^ uVar16;
          uVar15 = uVar23 & uVar22 ^ (uVar24 | uVar20 & uVar13);
          uVar16 = uVar13 ^ uVar16 ^ uVar23 & (uVar21 | uVar24) ^ 0xffffffffffffffff;
          uVar19 = uVar16 >> 0x13 & 0xffffffff00001fff;
          uVar16 = (uVar16 & 0x7ffff0007ffff) << 0xd;
          uVar18 = (uVar15 & 0x1fffffff1fffffff) << 3 | uVar15 >> 0x1d & 0xffffffff00000007;
          uVar15 = uVar16 | uVar19;
          uVar20 = uVar15 ^ uVar18 ^
                   uVar17 & (uVar21 | uVar24) ^
                   (uVar20 & uVar13 | uVar23 & (uVar22 ^ 0xffffffffffffffff));
          uVar13 = (uVar16 & 0x1fffffff1fffffff | uVar19) << 3 ^ uVar22 ^ uVar18;
          uVar17 = (uVar20 & 0x7fffffff7fffffff) << 1;
          uVar19 = uVar20 >> 0x1f & 0xffffffff00000001;
          uVar21 = uVar17 | uVar19;
          uVar16 = (uVar13 & 0x1ffffff01ffffff) << 7 | uVar13 >> 0x19 & 0xffffffff0000007f;
          uVar13 = uVar15 ^ uVar21 ^ uVar16;
          uVar19 = (uVar17 & 0x1ffffff01ffffff | uVar19) << 7 ^ uVar18 ^ uVar16;
          uVar16 = CONCAT44(puVar11[0x17],puVar11[0x17]) ^ uVar16;
          uVar21 = CONCAT44(puVar11[0x15],puVar11[0x15]) ^ uVar21;
          uVar22 = uVar21 ^ uVar16;
          uVar18 = CONCAT44(puVar11[0x14],puVar11[0x14]) ^
                   ((uVar13 & 0x7ffffff07ffffff) << 5 | uVar13 >> 0x1b & 0xffffffff0000001f);
          uVar24 = uVar18 ^ uVar22;
          uVar18 = uVar18 & uVar22;
          uVar13 = ((uVar19 & 0x3ff000003ff) << 0x16 | uVar19 >> 10 & 0xffffffff003fffff) ^ uVar18 ^
                   CONCAT44(puVar11[0x16],puVar11[0x16]) ^ (uVar21 | uVar16);
          uVar23 = ~uVar13;
          uVar13 = (uVar21 | uVar13) ^ (uVar24 | (uVar16 | uVar13) ^ 0xffffffffffffffff);
          uVar20 = (uVar23 & 0x7ffff0007ffff) << 0xd;
          uVar19 = uVar23 >> 0x13 & 0xffffffff00001fff;
          uVar17 = uVar20 | uVar19;
          uVar13 = (uVar13 & 0x1fffffff1fffffff) << 3 | uVar13 >> 0x1d & 0xffffffff00000007;
          uVar15 = uVar17 ^ uVar13 ^ (uVar16 | uVar23) ^ uVar24;
          uVar16 = (uVar20 & 0x1fffffff1fffffff | uVar19) << 3 ^ (uVar18 | uVar23) ^
                   (uVar21 | uVar24) ^ uVar22 ^ uVar13;
          uVar20 = (uVar15 & 0x7fffffff7fffffff) << 1;
          uVar21 = uVar15 >> 0x1f & 0xffffffff00000001;
          uVar15 = uVar20 | uVar21;
          uVar19 = (uVar16 & 0x1ffffff01ffffff) << 7 | uVar16 >> 0x19 & 0xffffffff0000007f;
          uVar17 = uVar15 ^ uVar19 ^ uVar17;
          uVar13 = (uVar20 & 0x1ffffff01ffffff | uVar21) << 7 ^ uVar13 ^ uVar19;
          uVar20 = CONCAT44(puVar11[0x1a],puVar11[0x1a]) ^
                   ((uVar13 & 0x3ff000003ff) << 0x16 | uVar13 >> 10 & 0xffffffff003fffff);
          uVar13 = CONCAT44(puVar11[0x18],puVar11[0x18]) ^
                   ((uVar17 & 0x7ffffff07ffffff) << 5 | uVar17 >> 0x1b & 0xffffffff0000001f);
          uVar15 = CONCAT44(puVar11[0x19],puVar11[0x19]) ^ uVar15;
          uVar19 = CONCAT44(puVar11[0x1b],puVar11[0x1b]) ^ uVar19;
          uVar22 = (uVar13 ^ uVar19) & (uVar15 | uVar20);
          uVar18 = uVar15 ^ uVar13 & uVar19 ^ uVar20 ^ 0xffffffffffffffff;
          uVar21 = uVar15 & uVar18 ^ (uVar13 | uVar20) ^ uVar22 ^ 0xffffffffffffffff;
          uVar13 = uVar13 ^ uVar15 ^ (uVar13 ^ uVar19) & uVar18 ^ uVar21;
          uVar17 = (uVar13 & 0x7ffff0007ffff) << 0xd;
          uVar13 = uVar13 >> 0x13 & 0xffffffff00001fff;
          uVar16 = uVar17 | uVar13;
          uVar21 = (uVar21 & 0x1fffffff1fffffff) << 3 | uVar21 >> 0x1d & 0xffffffff00000007;
          uVar18 = uVar16 ^ uVar18 ^ uVar21;
          uVar13 = (uVar17 & 0x1fffffff1fffffff | uVar13) << 3 ^
                   (uVar15 | uVar19) ^ uVar20 ^ uVar22 ^ uVar21;
          uVar20 = (uVar18 & 0x7fffffff7fffffff) << 1;
          uVar17 = uVar18 >> 0x1f & 0xffffffff00000001;
          uVar15 = uVar20 | uVar17;
          uVar19 = (uVar13 & 0x1ffffff01ffffff) << 7 | uVar13 >> 0x19 & 0xffffffff0000007f;
          uVar13 = uVar16 ^ uVar15 ^ uVar19;
          uVar21 = (uVar20 & 0x1ffffff01ffffff | uVar17) << 7 ^ uVar19 ^ uVar21;
          uVar13 = (uVar13 & 0x7ffffff07ffffff) << 5 | uVar13 >> 0x1b & 0xffffffff0000001f;
          uVar16 = (uVar21 & 0x3ff000003ff) << 0x16 | uVar21 >> 10 & 0xffffffff003fffff;
          if (puVar11 + 0x20 == param_1 + 0x80) break;
          uVar13 = CONCAT44(puVar11[0x1c],puVar11[0x1c]) ^ uVar13;
          uVar15 = CONCAT44(puVar11[0x1d],puVar11[0x1d]) ^ uVar15;
          uVar19 = CONCAT44(puVar11[0x1f],puVar11[0x1f]) ^ uVar19;
          uVar18 = ~uVar19;
          uVar16 = CONCAT44(puVar11[0x1e],puVar11[0x1e]) ^ uVar16;
          uVar20 = uVar13 & uVar18 ^ uVar16;
          uVar22 = uVar15 | uVar13 & uVar16;
          uVar21 = uVar22 ^ uVar20;
          uVar17 = (uVar19 | uVar13 & uVar15) ^ uVar13 ^ (uVar16 | uVar21);
          uVar19 = uVar13 ^ (uVar15 ^ uVar17 | uVar22 & (uVar20 ^ 0xffffffffffffffff));
          uVar13 = uVar16 ^ uVar13 & uVar15 ^ (uVar18 | uVar13 & uVar16 ^ uVar17);
          uVar16 = uVar13 >> 0x13 & 0xffffffff00001fff;
          uVar20 = (uVar13 & 0x7ffff0007ffff) << 0xd;
          uVar15 = uVar20 | uVar16;
          uVar13 = (uVar19 & 0x1fffffff1fffffff) << 3 | uVar19 >> 0x1d & 0xffffffff00000007;
          uVar17 = uVar15 ^ uVar13 ^ uVar17;
          uVar16 = (uVar20 & 0x1fffffff1fffffff | uVar16) << 3 ^ uVar21 ^ uVar13;
          uVar21 = (uVar17 & 0x7fffffff7fffffff) << 1;
          uVar17 = uVar17 >> 0x1f & 0xffffffff00000001;
          uVar19 = uVar21 | uVar17;
          uVar20 = (uVar16 & 0x1ffffff01ffffff) << 7 | uVar16 >> 0x19 & 0xffffffff0000007f;
          uVar16 = uVar15 ^ uVar19 ^ uVar20;
          uVar13 = (uVar21 & 0x1ffffff01ffffff | uVar17) << 7 ^ uVar13 ^ uVar20;
          uVar16 = (uVar16 & 0x7ffffff07ffffff) << 5 | uVar16 >> 0x1b & 0xffffffff0000001f;
          uVar13 = (uVar13 & 0x3ff000003ff) << 0x16 | uVar13 >> 10 & 0xffffffff003fffff;
          puVar11 = puVar11 + 0x20;
        }
        param_4 = param_4 + 8;
        uVar16 = CONCAT44(param_1[0x7e],param_1[0x7e]) ^ uVar16;
        uVar13 = CONCAT44(param_1[0x7c],param_1[0x7c]) ^ uVar13;
        uVar15 = CONCAT44(param_1[0x7d],param_1[0x7d]) ^ uVar15;
        uVar19 = CONCAT44(param_1[0x7f],param_1[0x7f]) ^ uVar19;
        uVar18 = uVar15 | uVar13 & uVar16;
        uVar21 = ~uVar19;
        uVar17 = uVar13 & uVar21 ^ uVar16;
        uVar22 = uVar17 ^ uVar18;
        uVar19 = (uVar19 | uVar13 & uVar15) ^ uVar13 ^ (uVar16 | uVar22);
        uVar8 = param_1[0x82];
        uVar14 = param_1[0x83];
        uVar20 = CONCAT44(param_1[0x81],param_1[0x81]) ^ uVar19;
        uVar16 = CONCAT44(param_1[0x80],param_1[0x80]) ^ uVar16 ^
                 (uVar21 | uVar13 & uVar16 ^ uVar19) ^ uVar13 & uVar15;
        puVar9[0x13] = (char)(uVar16 >> 0x18);
        puVar9[0x12] = (char)(uVar16 >> 0x10);
        puVar9[0x11] = (char)(uVar16 >> 8);
        uVar13 = CONCAT44(uVar8,uVar8) ^ uVar13 ^
                 (uVar15 ^ uVar19 | uVar18 & (uVar17 ^ 0xffffffffffffffff));
        puVar9[0x17] = (char)(uVar20 >> 0x18);
        puVar9[0x16] = (char)(uVar20 >> 0x10);
        puVar9[0x15] = (char)(uVar20 >> 8);
        uVar22 = CONCAT44(uVar14,uVar14) ^ uVar22;
        puVar9[0x1b] = (char)(uVar13 >> 0x18);
        puVar9[0x1a] = (char)(uVar13 >> 0x10);
        puVar9[0x19] = (char)(uVar13 >> 8);
        puVar9[0x1f] = (char)(uVar22 >> 0x18);
        puVar9[0x1e] = (char)(uVar22 >> 0x10);
        puVar9[0x1d] = (char)(uVar22 >> 8);
        puVar9[3] = (char)(uVar16 >> 0x38);
        puVar9[2] = (char)(uVar16 >> 0x30);
        puVar9[1] = (char)(uVar16 >> 0x28);
        puVar9[7] = (char)(uVar20 >> 0x38);
        puVar9[6] = (char)(uVar20 >> 0x30);
        puVar9[5] = (char)(uVar20 >> 0x28);
        puVar9[0x10] = (char)uVar16;
        puVar9[0x14] = (char)uVar20;
        *puVar9 = (char)(uVar16 >> 0x20);
        puVar9[4] = (char)(uVar20 >> 0x20);
        puVar9[0x18] = (char)uVar13;
        puVar9[0x1c] = (char)uVar22;
        puVar9[0xb] = (char)(uVar13 >> 0x38);
        puVar9[10] = (char)(uVar13 >> 0x30);
        puVar9[9] = (char)(uVar13 >> 0x28);
        puVar9[0xf] = (char)(uVar22 >> 0x38);
        puVar9[0xe] = (char)(uVar22 >> 0x30);
        puVar9[8] = (char)(uVar13 >> 0x20);
        puVar9[0xd] = (char)(uVar22 >> 0x28);
        puVar9[0xc] = (char)(uVar22 >> 0x20);
      }
      return;
    }
    __assertion = "!((length) % (2*16))";
    uVar8 = 0x1ec;
  }
  else {
    __assertion = "!(length % SERPENT_BLOCK_SIZE)";
    uVar8 = 0x1bf;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"serpent-encrypt.c",uVar8,"nettle_serpent_encrypt");
}

