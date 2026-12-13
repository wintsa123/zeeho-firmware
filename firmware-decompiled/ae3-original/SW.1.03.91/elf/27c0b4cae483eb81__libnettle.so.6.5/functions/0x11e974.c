// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: nettle_serpent_decrypt
// address: 0x11e974
// body: available
// range: 0x11e974-0x11fab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11e9a0 to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void nettle_serpent_decrypt(long param_1,ulong param_2,undefined1 *param_3,uint *param_4)

{
  long lVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *__assertion;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  
  if ((param_2 & 0xf) == 0) {
    puVar12 = param_3;
    if (((uint)param_2 >> 4 & 1) != 0) {
      uVar20 = *param_4 ^ *(uint *)(param_1 + 0x200);
      uVar3 = param_4[1] ^ *(uint *)(param_1 + 0x204);
      uVar4 = param_4[2] ^ *(uint *)(param_1 + 0x208);
      uVar5 = param_4[3] ^ *(uint *)(param_1 + 0x20c);
      uVar11 = uVar5 & (uVar20 | uVar3);
      uVar15 = (uVar4 | uVar20 & uVar3) ^ uVar11;
      uVar11 = uVar3 ^ uVar11;
      uVar13 = uVar20 ^ (uVar11 | uVar5 ^ uVar15 ^ 0xffffffff);
      uVar11 = uVar4 ^ *(uint *)(param_1 + 0x1f0) ^ (uVar5 | uVar13) ^ uVar11;
      uVar13 = uVar13 ^ *(uint *)(param_1 + 500);
      uVar20 = uVar4 & (uVar20 | uVar5) ^ (uVar20 & uVar3 | uVar3 ^ uVar5) ^
               *(uint *)(param_1 + 0x1f8);
      uVar15 = uVar15 ^ *(uint *)(param_1 + 0x1fc);
      uVar18 = 0x18;
      while( true ) {
        uVar20 = uVar15 ^ (uVar20 >> 0x16 | uVar20 << 10);
        uVar3 = uVar20 ^ uVar13 << 7;
        uVar11 = uVar13 ^ uVar15 ^ (uVar11 >> 5 | uVar11 << 0x1b);
        uVar4 = uVar3 ^ (uVar15 >> 7 | uVar15 << 0x19) ^ uVar11 << 3;
        uVar5 = uVar3 ^ uVar11 ^ (uVar13 >> 1 | uVar13 << 0x1f);
        uVar9 = uVar11 >> 0xd | uVar11 << 0x13;
        uVar10 = uVar3 >> 3 | uVar20 << 0x1d;
        uVar3 = uVar10 ^ uVar9;
        uVar10 = ~uVar10;
        uVar8 = uVar4 | uVar5 & uVar3;
        uVar11 = uVar9 & (uVar5 | uVar10);
        uVar20 = uVar8 ^ uVar11 ^ 0xffffffff;
        iVar16 = (int)uVar18;
        uVar13 = uVar4 ^ uVar5 ^ (uVar9 | uVar10);
        lVar24 = (ulong)(iVar16 + 6) * 0x10;
        lVar1 = param_1 + lVar24;
        uVar15 = uVar20 ^ *(uint *)(param_1 + lVar24);
        uVar6 = uVar13 ^ *(uint *)(lVar1 + 4);
        uVar20 = (uVar4 | uVar10) ^ uVar5 & uVar20 ^ uVar3 ^ *(uint *)(lVar1 + 8);
        uVar11 = uVar9 ^ *(uint *)(lVar1 + 0xc) ^ uVar13 ^ uVar11 ^ uVar3 & uVar8;
        uVar3 = uVar6 ^ uVar11 ^ (uVar15 >> 5 | uVar15 << 0x1b);
        uVar20 = uVar11 ^ uVar6 << 7 ^ (uVar20 >> 0x16 | uVar20 << 10);
        uVar10 = uVar3 >> 0xd | uVar3 << 0x13;
        uVar11 = uVar20 ^ uVar3 << 3 ^ (uVar11 >> 7 | uVar11 << 0x19);
        uVar3 = uVar3 ^ (uVar6 >> 1 | uVar6 << 0x1f) ^ uVar20;
        uVar5 = uVar20 >> 3 | uVar20 << 0x1d;
        uVar20 = uVar5 ^ uVar11 & uVar10;
        uVar4 = uVar11 ^ uVar10 ^ uVar3 & uVar20;
        uVar5 = (uVar3 | uVar5 & uVar10) ^ uVar11 & uVar10;
        lVar24 = (ulong)(iVar16 + 5) * 0x10;
        lVar1 = param_1 + lVar24;
        uVar13 = uVar4 ^ *(uint *)(param_1 + lVar24);
        uVar15 = uVar5 ^ *(uint *)(lVar1 + 4) ^ uVar4;
        uVar11 = uVar3 ^ *(uint *)(lVar1 + 8) ^ uVar11 ^ uVar20 ^ (uVar4 | uVar5);
        uVar20 = (uVar10 & uVar4 | uVar3 ^ 0xffffffff) ^ uVar20 ^ *(uint *)(lVar1 + 0xc);
        uVar3 = uVar15 ^ (uVar13 >> 5 | uVar13 << 0x1b) ^ uVar20;
        uVar11 = uVar20 ^ (uVar11 >> 0x16 | uVar11 << 10);
        uVar4 = uVar11 ^ uVar15 << 7;
        uVar5 = uVar3 ^ (uVar15 >> 1 | uVar15 << 0x1f) ^ uVar4;
        uVar20 = uVar4 ^ uVar3 << 3 ^ (uVar20 >> 7 | uVar20 << 0x19);
        uVar6 = uVar4 >> 3 | uVar11 << 0x1d;
        uVar10 = uVar3 >> 0xd | uVar3 << 0x13;
        uVar3 = uVar5 ^ (uVar20 | uVar6);
        uVar5 = uVar20 | uVar5;
        uVar13 = uVar10 & uVar3 ^ uVar20 ^ uVar6;
        uVar11 = uVar10 & uVar5;
        lVar24 = (ulong)(iVar16 + 4) * 0x10;
        uVar15 = uVar13 | uVar11 ^ 0xffffffff;
        lVar1 = param_1 + lVar24;
        uVar4 = uVar10 ^ *(uint *)(param_1 + lVar24) ^ uVar3 ^ uVar15;
        uVar13 = uVar13 ^ *(uint *)(lVar1 + 4);
        uVar5 = uVar5 ^ *(uint *)(lVar1 + 8) ^ (uVar6 | uVar10 & (uVar3 ^ 0xffffffff)) ^ uVar15;
        uVar11 = uVar20 ^ *(uint *)(lVar1 + 0xc) ^ uVar3 ^ uVar11;
        uVar20 = uVar11 ^ uVar13 << 7 ^ (uVar5 >> 0x16 | uVar5 << 10);
        uVar3 = uVar13 ^ uVar11 ^ (uVar4 >> 5 | uVar4 << 0x1b);
        uVar4 = uVar20 >> 3 | uVar20 << 0x1d;
        uVar11 = uVar20 ^ (uVar11 >> 7 | uVar11 << 0x19) ^ uVar3 << 3;
        uVar10 = uVar3 >> 0xd | uVar3 << 0x13;
        uVar20 = uVar20 ^ uVar3 ^ (uVar13 >> 1 | uVar13 << 0x1f);
        uVar6 = uVar11 | uVar4;
        uVar4 = uVar4 ^ (uVar11 | uVar10);
        uVar3 = uVar11 ^ uVar10;
        uVar5 = uVar20 & uVar6 ^ uVar4;
        uVar11 = uVar3 ^ uVar4 & (uVar20 ^ (uVar11 | uVar10));
        lVar24 = (ulong)(iVar16 + 3) * 0x10;
        lVar1 = param_1 + lVar24;
        uVar13 = uVar5 ^ *(uint *)(param_1 + lVar24);
        uVar15 = uVar11 ^ *(uint *)(lVar1 + 8);
        uVar4 = uVar20 ^ *(uint *)(lVar1 + 4) ^ (uVar5 | uVar3) & (uVar10 ^ uVar4);
        uVar11 = (uVar20 | uVar10 & uVar11) ^ *(uint *)(lVar1 + 0xc) ^ uVar6 ^ uVar3;
        uVar20 = uVar4 ^ (uVar13 >> 5 | uVar13 << 0x1b) ^ uVar11;
        uVar3 = (uVar15 >> 0x16 | uVar15 << 10) ^ uVar4 << 7 ^ uVar11;
        uVar4 = uVar20 ^ (uVar4 >> 1 | uVar4 << 0x1f) ^ uVar3;
        uVar11 = uVar3 ^ uVar20 << 3 ^ (uVar11 >> 7 | uVar11 << 0x19);
        uVar15 = uVar3 >> 3 | uVar3 << 0x1d;
        uVar3 = uVar20 >> 0xd | uVar20 << 0x13;
        uVar20 = (uVar4 | uVar11 ^ uVar15) ^ uVar11 ^ uVar3;
        uVar13 = uVar15 & uVar3 | uVar11 ^ 0xffffffff;
        lVar24 = (ulong)(iVar16 + 2) * 0x10;
        uVar5 = (uVar11 ^ uVar15) & (uVar15 | uVar3) ^ uVar4 & (uVar11 | uVar20);
        lVar1 = param_1 + lVar24;
        uVar4 = uVar4 & (uVar15 | uVar3) ^ uVar13;
        uVar11 = uVar20 ^ *(uint *)(param_1 + lVar24);
        uVar3 = uVar5 ^ *(uint *)(lVar1 + 4);
        uVar5 = uVar13 ^ *(uint *)(lVar1 + 8) ^ uVar15 & uVar4 ^ uVar20 ^ uVar5;
        uVar4 = uVar4 ^ *(uint *)(lVar1 + 0xc);
        uVar11 = uVar3 ^ uVar4 ^ (uVar11 >> 5 | uVar11 << 0x1b);
        uVar20 = (uVar5 >> 0x16 | uVar5 << 10) ^ uVar3 << 7 ^ uVar4;
        uVar4 = uVar20 ^ (uVar4 >> 7 | uVar4 << 0x19) ^ uVar11 << 3;
        uVar3 = uVar11 ^ (uVar3 >> 1 | uVar3 << 0x1f) ^ uVar20;
        uVar15 = uVar20 >> 3 | uVar20 << 0x1d;
        uVar13 = uVar15 ^ (uVar4 | uVar3);
        uVar6 = uVar11 >> 0xd | uVar11 << 0x13;
        uVar11 = (uVar3 ^ uVar6) & (uVar6 | uVar13);
        uVar5 = uVar4 & (uVar3 ^ uVar11) ^ (uVar13 | uVar15 & uVar6);
        uVar20 = uVar11 ^ (uVar4 | uVar15 & uVar6) ^ 0xffffffff;
        lVar24 = (ulong)(iVar16 + 1) * 0x10;
        lVar1 = param_1 + lVar24;
        uVar11 = uVar15 ^ *(uint *)(param_1 + lVar24) ^ (uVar6 | uVar20) ^ uVar5 ^ uVar11;
        uVar5 = uVar5 ^ *(uint *)(lVar1 + 4);
        uVar20 = uVar20 ^ *(uint *)(lVar1 + 8);
        uVar13 = uVar13 ^ uVar3 ^ uVar6 ^ *(uint *)(lVar1 + 0xc);
        uVar20 = uVar13 ^ (uVar20 >> 0x16 | uVar20 << 10);
        uVar11 = uVar5 ^ uVar13 ^ (uVar11 >> 5 | uVar11 << 0x1b);
        uVar3 = uVar20 ^ uVar5 << 7;
        uVar4 = uVar3 ^ (uVar13 >> 7 | uVar13 << 0x19) ^ uVar11 << 3;
        uVar5 = uVar11 ^ uVar3 ^ (uVar5 >> 1 | uVar5 << 0x1f);
        uVar15 = uVar11 >> 0xd | uVar11 << 0x13;
        uVar6 = uVar3 >> 3 | uVar20 << 0x1d;
        uVar11 = (uVar5 | uVar15) ^ uVar4 ^ uVar6;
        uVar13 = (uVar5 | uVar6) & (uVar4 ^ uVar5) ^ (uVar15 | uVar6 & (uVar4 ^ 0xffffffff));
        uVar20 = uVar13 ^ (uVar15 | uVar11);
        uVar3 = (uVar5 | uVar6) ^ (uVar4 | ~uVar11);
        lVar1 = param_1 + uVar18 * 0x10;
        uVar4 = uVar6 ^ *(uint *)(param_1 + uVar18 * 0x10) ^ (uVar11 & uVar20 | uVar3) ^ uVar15;
        uVar20 = uVar20 ^ uVar3 ^ *(uint *)(lVar1 + 0xc);
        uVar13 = uVar13 ^ *(uint *)(lVar1 + 4);
        uVar11 = ~uVar11 ^ *(uint *)(lVar1 + 8);
        if (iVar16 == 0) break;
        uVar3 = uVar13 ^ uVar20 ^ (uVar4 >> 5 | uVar4 << 0x1b);
        uVar11 = uVar20 ^ (uVar11 >> 0x16 | uVar11 << 10) ^ uVar13 << 7;
        uVar20 = uVar11 ^ (uVar20 >> 7 | uVar20 << 0x19) ^ uVar3 << 3;
        uVar4 = uVar3 ^ uVar11 ^ (uVar13 >> 1 | uVar13 << 0x1f);
        uVar3 = uVar3 >> 0xd | uVar3 << 0x13;
        uVar5 = uVar11 >> 3 | uVar11 << 0x1d;
        uVar11 = uVar20 & (uVar4 | uVar3);
        uVar15 = (uVar5 | uVar4 & uVar3) ^ uVar11;
        uVar11 = uVar4 ^ uVar11;
        uVar13 = uVar3 ^ (uVar11 | uVar20 ^ uVar15 ^ 0xffffffff);
        uVar18 = (ulong)(iVar16 - 8);
        lVar24 = (ulong)(iVar16 - 1) * 0x10;
        lVar1 = param_1 + lVar24;
        uVar11 = uVar5 ^ *(uint *)(param_1 + lVar24) ^ (uVar20 | uVar13) ^ uVar11;
        uVar13 = uVar13 ^ *(uint *)(lVar1 + 4);
        uVar20 = uVar5 & (uVar20 | uVar3) ^ (uVar4 & uVar3 | uVar20 ^ uVar4) ^ *(uint *)(lVar1 + 8);
        uVar15 = uVar15 ^ *(uint *)(lVar1 + 0xc);
      }
      param_3[3] = (char)(uVar4 >> 0x18);
      *param_3 = (char)uVar4;
      param_3[2] = (char)(uVar4 >> 0x10);
      param_3[7] = (char)(uVar13 >> 0x18);
      param_3[4] = (char)uVar13;
      param_3[6] = (char)(uVar13 >> 0x10);
      param_3[0xb] = (char)(uVar11 >> 0x18);
      param_3[10] = (char)(uVar11 >> 0x10);
      param_3[9] = (char)(uVar11 >> 8);
      param_3[0xf] = (char)(uVar20 >> 0x18);
      param_3[1] = (char)(uVar4 >> 8);
      param_3[5] = (char)(uVar13 >> 8);
      param_4 = param_4 + 4;
      param_3[8] = (char)uVar11;
      param_2 = param_2 - 0x10;
      param_3[0xc] = (char)uVar20;
      puVar12 = param_3 + 0x10;
      param_3[0xe] = (char)(uVar20 >> 0x10);
      param_3[0xd] = (char)(uVar20 >> 8);
    }
    if ((param_2 & 0x1f) == 0) {
      puVar2 = puVar12 + param_2;
      for (; puVar12 != puVar2; puVar12 = puVar12 + 0x20) {
        uVar21 = CONCAT44(*(undefined4 *)(param_1 + 0x200),*(undefined4 *)(param_1 + 0x200)) ^
                 CONCAT44(*param_4,param_4[4]);
        uVar19 = CONCAT44(*(undefined4 *)(param_1 + 0x204),*(undefined4 *)(param_1 + 0x204)) ^
                 CONCAT44(param_4[1],param_4[5]);
        uVar17 = CONCAT44(*(undefined4 *)(param_1 + 0x20c),*(undefined4 *)(param_1 + 0x20c)) ^
                 CONCAT44(param_4[3],param_4[7]);
        uVar23 = CONCAT44(*(undefined4 *)(param_1 + 0x208),*(undefined4 *)(param_1 + 0x208)) ^
                 CONCAT44(param_4[2],param_4[6]);
        uVar14 = uVar17 & (uVar21 | uVar19);
        uVar18 = (uVar23 | uVar21 & uVar19) ^ uVar14;
        uVar14 = uVar19 ^ uVar14;
        uVar22 = uVar21 ^ (uVar14 | uVar17 ^ uVar18 ^ 0xffffffffffffffff);
        uVar19 = CONCAT44(*(undefined4 *)(param_1 + 0x1f8),*(undefined4 *)(param_1 + 0x1f8)) ^
                 uVar23 & (uVar21 | uVar17) ^ (uVar21 & uVar19 | uVar19 ^ uVar17);
        uVar18 = CONCAT44(*(undefined4 *)(param_1 + 0x1fc),*(undefined4 *)(param_1 + 0x1fc)) ^
                 uVar18;
        uVar17 = CONCAT44(*(undefined4 *)(param_1 + 0x1f0),*(undefined4 *)(param_1 + 0x1f0)) ^
                 uVar23 ^ (uVar17 | uVar22) ^ uVar14;
        uVar14 = 0x18;
        uVar22 = CONCAT44(*(undefined4 *)(param_1 + 500),*(undefined4 *)(param_1 + 500)) ^ uVar22;
        while( true ) {
          uVar21 = uVar22 ^ uVar18 ^
                   ((uVar17 & 0x1f0000001f) << 0x1b | uVar17 >> 5 & 0xffffffff07ffffff);
          uVar19 = (uVar22 & 0x1ffffff01ffffff) << 7 ^ uVar18 ^
                   ((uVar19 & 0x3fffff003fffff) << 10 | uVar19 >> 0x16 & 0xffffffff000003ff);
          uVar23 = (uVar21 & 0x1fffffff1fffffff) << 3 ^
                   ((uVar18 & 0x7f0000007f) << 0x19 | uVar18 >> 7 & 0xffffffff01ffffff) ^ uVar19;
          uVar17 = (uVar19 & 0x700000007) << 0x1d | uVar19 >> 3 & 0xffffffff1fffffff;
          uVar19 = uVar19 ^ uVar21 ^
                   ((uVar22 & 0x100000001) << 0x1f | uVar22 >> 1 & 0xffffffff7fffffff);
          uVar18 = (uVar21 & 0x1fff00001fff) << 0x13 | uVar21 >> 0xd & 0xffffffff0007ffff;
          uVar21 = ~uVar17;
          uVar17 = uVar17 ^ uVar18;
          uVar27 = uVar23 ^ uVar19 ^ (uVar18 | uVar21);
          iVar16 = (int)uVar14;
          lVar24 = (ulong)(iVar16 + 6) * 0x10;
          uVar26 = uVar23 | uVar19 & uVar17;
          lVar1 = param_1 + lVar24;
          uVar28 = uVar18 & (uVar19 | uVar21);
          uVar22 = uVar26 ^ uVar28 ^ 0xffffffffffffffff;
          uVar7 = *(undefined4 *)(param_1 + lVar24);
          uVar25 = CONCAT44(uVar7,uVar7) ^ uVar22;
          uVar19 = (uVar23 | uVar21) ^ uVar19 & uVar22 ^
                   CONCAT44(*(undefined4 *)(lVar1 + 8),*(undefined4 *)(lVar1 + 8)) ^ uVar17;
          uVar22 = CONCAT44(*(undefined4 *)(lVar1 + 4),*(undefined4 *)(lVar1 + 4)) ^ uVar27;
          uVar18 = CONCAT44(*(undefined4 *)(lVar1 + 0xc),*(undefined4 *)(lVar1 + 0xc)) ^ uVar18 ^
                   uVar27 ^ uVar28 ^ uVar17 & uVar26;
          uVar21 = (uVar22 & 0x1ffffff01ffffff) << 7 ^ uVar18 ^
                   ((uVar19 & 0x3fffff003fffff) << 10 | uVar19 >> 0x16 & 0xffffffff000003ff);
          uVar17 = uVar22 ^ uVar18 ^
                   ((uVar25 & 0x1f0000001f) << 0x1b | uVar25 >> 5 & 0xffffffff07ffffff);
          uVar19 = ((uVar22 & 0x100000001) << 0x1f | uVar22 >> 1 & 0xffffffff7fffffff) ^ uVar17 ^
                   uVar21;
          uVar22 = (uVar21 & 0x700000007) << 0x1d | uVar21 >> 3 & 0xffffffff1fffffff;
          uVar26 = (uVar17 & 0x1fffffff1fffffff) << 3 ^ uVar21 ^
                   ((uVar18 & 0x7f0000007f) << 0x19 | uVar18 >> 7 & 0xffffffff01ffffff);
          uVar23 = (uVar17 & 0x1fff00001fff) << 0x13 | uVar17 >> 0xd & 0xffffffff0007ffff;
          uVar27 = uVar22 ^ uVar26 & uVar23;
          uVar18 = (uVar19 | uVar22 & uVar23) ^ uVar26 & uVar23;
          lVar24 = (ulong)(iVar16 + 5) * 0x10;
          uVar22 = uVar26 ^ uVar23 ^ uVar19 & uVar27;
          lVar1 = param_1 + lVar24;
          uVar7 = *(undefined4 *)(param_1 + lVar24);
          uVar21 = CONCAT44(uVar7,uVar7) ^ uVar22;
          uVar25 = CONCAT44(*(undefined4 *)(lVar1 + 4),*(undefined4 *)(lVar1 + 4)) ^ uVar22 ^ uVar18
          ;
          uVar17 = CONCAT44(*(undefined4 *)(lVar1 + 8),*(undefined4 *)(lVar1 + 8)) ^ uVar19 ^
                   uVar26 ^ uVar27 ^ (uVar22 | uVar18);
          uVar18 = (uVar23 & uVar22 | uVar19 ^ 0xffffffffffffffff) ^
                   CONCAT44(*(undefined4 *)(lVar1 + 0xc),*(undefined4 *)(lVar1 + 0xc)) ^ uVar27;
          uVar21 = uVar25 ^ uVar18 ^
                   ((uVar21 & 0x1f0000001f) << 0x1b | uVar21 >> 5 & 0xffffffff07ffffff);
          uVar19 = (uVar25 & 0x1ffffff01ffffff) << 7 ^ uVar18 ^
                   ((uVar17 & 0x3fffff003fffff) << 10 | uVar17 >> 0x16 & 0xffffffff000003ff);
          uVar18 = (uVar21 & 0x1fffffff1fffffff) << 3 ^
                   ((uVar18 & 0x7f0000007f) << 0x19 | uVar18 >> 7 & 0xffffffff01ffffff) ^ uVar19;
          uVar17 = (uVar19 & 0x700000007) << 0x1d | uVar19 >> 3 & 0xffffffff1fffffff;
          uVar19 = uVar19 ^ uVar21 ^
                   ((uVar25 & 0x100000001) << 0x1f | uVar25 >> 1 & 0xffffffff7fffffff);
          uVar26 = uVar19 ^ (uVar18 | uVar17);
          uVar23 = (uVar21 & 0x1fff00001fff) << 0x13 | uVar21 >> 0xd & 0xffffffff0007ffff;
          uVar19 = uVar18 | uVar19;
          uVar22 = uVar23 & uVar26 ^ uVar18 ^ uVar17;
          lVar24 = (ulong)(iVar16 + 4) * 0x10;
          uVar27 = uVar23 & uVar19;
          lVar1 = param_1 + lVar24;
          uVar21 = uVar22 | uVar27 ^ 0xffffffffffffffff;
          uVar7 = *(undefined4 *)(param_1 + lVar24);
          uVar25 = CONCAT44(uVar7,uVar7) ^ uVar23 ^ uVar26 ^ uVar21;
          uVar18 = CONCAT44(*(undefined4 *)(lVar1 + 0xc),*(undefined4 *)(lVar1 + 0xc)) ^ uVar18 ^
                   uVar26 ^ uVar27;
          uVar22 = CONCAT44(*(undefined4 *)(lVar1 + 4),*(undefined4 *)(lVar1 + 4)) ^ uVar22;
          uVar19 = CONCAT44(*(undefined4 *)(lVar1 + 8),*(undefined4 *)(lVar1 + 8)) ^ uVar19 ^
                   (uVar17 | uVar23 & (uVar26 ^ 0xffffffffffffffff)) ^ uVar21;
          uVar19 = (uVar22 & 0x1ffffff01ffffff) << 7 ^ uVar18 ^
                   ((uVar19 & 0x3fffff003fffff) << 10 | uVar19 >> 0x16 & 0xffffffff000003ff);
          uVar17 = uVar22 ^ uVar18 ^
                   ((uVar25 & 0x1f0000001f) << 0x1b | uVar25 >> 5 & 0xffffffff07ffffff);
          uVar21 = (uVar19 & 0x700000007) << 0x1d | uVar19 >> 3 & 0xffffffff1fffffff;
          uVar18 = (uVar17 & 0x1fffffff1fffffff) << 3 ^
                   ((uVar18 & 0x7f0000007f) << 0x19 | uVar18 >> 7 & 0xffffffff01ffffff) ^ uVar19;
          uVar23 = (uVar17 & 0x1fff00001fff) << 0x13 | uVar17 >> 0xd & 0xffffffff0007ffff;
          uVar17 = uVar19 ^ uVar17 ^
                   ((uVar22 & 0x100000001) << 0x1f | uVar22 >> 1 & 0xffffffff7fffffff);
          uVar26 = uVar18 | uVar21;
          uVar21 = uVar21 ^ (uVar18 | uVar23);
          uVar27 = uVar17 & uVar26 ^ uVar21;
          uVar19 = uVar18 ^ uVar23;
          uVar25 = uVar19 ^ uVar21 & (uVar17 ^ (uVar18 | uVar23));
          lVar24 = (ulong)(iVar16 + 3) * 0x10;
          lVar1 = param_1 + lVar24;
          uVar7 = *(undefined4 *)(param_1 + lVar24);
          uVar22 = CONCAT44(uVar7,uVar7) ^ uVar27;
          uVar18 = CONCAT44(*(undefined4 *)(lVar1 + 4),*(undefined4 *)(lVar1 + 4)) ^ uVar17 ^
                   (uVar27 | uVar19) & (uVar23 ^ uVar21);
          uVar21 = CONCAT44(*(undefined4 *)(lVar1 + 8),*(undefined4 *)(lVar1 + 8)) ^ uVar25;
          uVar19 = (uVar17 | uVar23 & uVar25) ^
                   CONCAT44(*(undefined4 *)(lVar1 + 0xc),*(undefined4 *)(lVar1 + 0xc)) ^
                   uVar26 ^ uVar19;
          uVar23 = (uVar18 & 0x1ffffff01ffffff) << 7 ^
                   ((uVar21 & 0x3fffff003fffff) << 10 | uVar21 >> 0x16 & 0xffffffff000003ff) ^
                   uVar19;
          uVar21 = ((uVar22 & 0x1f0000001f) << 0x1b | uVar22 >> 5 & 0xffffffff07ffffff) ^ uVar18 ^
                   uVar19;
          uVar17 = (uVar21 & 0x1fffffff1fffffff) << 3 ^
                   ((uVar19 & 0x7f0000007f) << 0x19 | uVar19 >> 7 & 0xffffffff01ffffff) ^ uVar23;
          uVar19 = (uVar23 & 0x700000007) << 0x1d | uVar23 >> 3 & 0xffffffff1fffffff;
          uVar23 = uVar23 ^ uVar21 ^
                   ((uVar18 & 0x100000001) << 0x1f | uVar18 >> 1 & 0xffffffff7fffffff);
          uVar21 = (uVar21 & 0x1fff00001fff) << 0x13 | uVar21 >> 0xd & 0xffffffff0007ffff;
          uVar25 = (uVar23 | uVar17 ^ uVar19) ^ uVar17 ^ uVar21;
          uVar22 = uVar19 & uVar21 | uVar17 ^ 0xffffffffffffffff;
          lVar24 = (ulong)(iVar16 + 2) * 0x10;
          uVar18 = (uVar17 ^ uVar19) & (uVar19 | uVar21) ^ uVar23 & (uVar17 | uVar25);
          lVar1 = param_1 + lVar24;
          uVar21 = uVar23 & (uVar19 | uVar21) ^ uVar22;
          uVar7 = *(undefined4 *)(param_1 + lVar24);
          uVar17 = CONCAT44(uVar7,uVar7) ^ uVar25;
          uVar23 = CONCAT44(*(undefined4 *)(lVar1 + 4),*(undefined4 *)(lVar1 + 4)) ^ uVar18;
          uVar18 = uVar19 & uVar21 ^ uVar25 ^
                   CONCAT44(*(undefined4 *)(lVar1 + 8),*(undefined4 *)(lVar1 + 8)) ^ uVar22 ^ uVar18
          ;
          uVar21 = CONCAT44(*(undefined4 *)(lVar1 + 0xc),*(undefined4 *)(lVar1 + 0xc)) ^ uVar21;
          uVar19 = ((uVar17 & 0x1f0000001f) << 0x1b | uVar17 >> 5 & 0xffffffff07ffffff) ^ uVar23 ^
                   uVar21;
          uVar18 = (uVar23 & 0x1ffffff01ffffff) << 7 ^ uVar21 ^
                   ((uVar18 & 0x3fffff003fffff) << 10 | uVar18 >> 0x16 & 0xffffffff000003ff);
          uVar17 = ((uVar23 & 0x100000001) << 0x1f | uVar23 >> 1 & 0xffffffff7fffffff) ^ uVar19 ^
                   uVar18;
          uVar21 = (uVar19 & 0x1fffffff1fffffff) << 3 ^ uVar18 ^
                   ((uVar21 & 0x7f0000007f) << 0x19 | uVar21 >> 7 & 0xffffffff01ffffff);
          uVar25 = (uVar18 & 0x700000007) << 0x1d | uVar18 >> 3 & 0xffffffff1fffffff;
          uVar22 = uVar25 ^ (uVar21 | uVar17);
          uVar18 = (uVar19 & 0x1fff00001fff) << 0x13 | uVar19 >> 0xd & 0xffffffff0007ffff;
          uVar19 = (uVar17 ^ uVar18) & (uVar18 | uVar22);
          uVar23 = uVar19 ^ (uVar21 | uVar25 & uVar18) ^ 0xffffffffffffffff;
          uVar21 = uVar21 & (uVar17 ^ uVar19) ^ (uVar22 | uVar25 & uVar18);
          lVar24 = (ulong)(iVar16 + 1) * 0x10;
          lVar1 = param_1 + lVar24;
          uVar7 = *(undefined4 *)(param_1 + lVar24);
          uVar19 = (uVar18 | uVar23) ^ uVar21 ^ CONCAT44(uVar7,uVar7) ^ uVar25 ^ uVar19;
          uVar23 = CONCAT44(*(undefined4 *)(lVar1 + 8),*(undefined4 *)(lVar1 + 8)) ^ uVar23;
          uVar21 = CONCAT44(*(undefined4 *)(lVar1 + 4),*(undefined4 *)(lVar1 + 4)) ^ uVar21;
          uVar22 = CONCAT44(*(undefined4 *)(lVar1 + 0xc),*(undefined4 *)(lVar1 + 0xc)) ^
                   uVar17 ^ uVar18 ^ uVar22;
          uVar18 = uVar21 ^ uVar22 ^
                   ((uVar19 & 0x1f0000001f) << 0x1b | uVar19 >> 5 & 0xffffffff07ffffff);
          uVar17 = (uVar21 & 0x1ffffff01ffffff) << 7 ^
                   ((uVar23 & 0x3fffff003fffff) << 10 | uVar23 >> 0x16 & 0xffffffff000003ff) ^
                   uVar22;
          uVar19 = ((uVar21 & 0x100000001) << 0x1f | uVar21 >> 1 & 0xffffffff7fffffff) ^ uVar17 ^
                   uVar18;
          uVar25 = (uVar18 & 0x1fff00001fff) << 0x13 | uVar18 >> 0xd & 0xffffffff0007ffff;
          uVar21 = (uVar17 & 0x700000007) << 0x1d | uVar17 >> 3 & 0xffffffff1fffffff;
          uVar17 = (uVar18 & 0x1fffffff1fffffff) << 3 ^
                   ((uVar22 & 0x7f0000007f) << 0x19 | uVar22 >> 7 & 0xffffffff01ffffff) ^ uVar17;
          uVar22 = uVar17 ^ uVar21 ^ (uVar19 | uVar25);
          uVar18 = (uVar19 | uVar21) & (uVar17 ^ uVar19) ^
                   (uVar25 | uVar21 & (uVar17 ^ 0xffffffffffffffff));
          uVar23 = uVar18 ^ (uVar25 | uVar22);
          uVar19 = (uVar19 | uVar21) ^ (uVar17 | ~uVar22);
          lVar1 = param_1 + uVar14 * 0x10;
          uVar7 = *(undefined4 *)(param_1 + uVar14 * 0x10);
          uVar14 = CONCAT44(uVar7,uVar7) ^ uVar21 ^ (uVar22 & uVar23 | uVar19) ^ uVar25;
          uVar18 = CONCAT44(*(undefined4 *)(lVar1 + 4),*(undefined4 *)(lVar1 + 4)) ^ uVar18;
          uVar17 = CONCAT44(*(undefined4 *)(lVar1 + 0xc),*(undefined4 *)(lVar1 + 0xc)) ^
                   uVar23 ^ uVar19;
          uVar19 = CONCAT44(*(undefined4 *)(lVar1 + 8),*(undefined4 *)(lVar1 + 8)) ^ ~uVar22;
          if (iVar16 == 0) break;
          uVar21 = (uVar18 & 0x1ffffff01ffffff) << 7 ^
                   ((uVar19 & 0x3fffff003fffff) << 10 | uVar19 >> 0x16 & 0xffffffff000003ff) ^
                   uVar17;
          uVar14 = uVar18 ^ uVar17 ^
                   ((uVar14 & 0x1f0000001f) << 0x1b | uVar14 >> 5 & 0xffffffff07ffffff);
          uVar19 = uVar14 ^ ((uVar18 & 0x100000001) << 0x1f | uVar18 >> 1 & 0xffffffff7fffffff) ^
                            uVar21;
          uVar23 = (uVar21 & 0x700000007) << 0x1d | uVar21 >> 3 & 0xffffffff1fffffff;
          uVar25 = (uVar14 & 0x1fffffff1fffffff) << 3 ^
                   ((uVar17 & 0x7f0000007f) << 0x19 | uVar17 >> 7 & 0xffffffff01ffffff) ^ uVar21;
          uVar21 = (uVar14 & 0x1fff00001fff) << 0x13 | uVar14 >> 0xd & 0xffffffff0007ffff;
          uVar17 = uVar25 & (uVar19 | uVar21);
          uVar18 = (uVar23 | uVar19 & uVar21) ^ uVar17;
          uVar17 = uVar19 ^ uVar17;
          uVar14 = (ulong)(iVar16 - 8);
          lVar24 = (ulong)(iVar16 - 1) * 0x10;
          uVar22 = uVar21 ^ (uVar17 | uVar25 ^ uVar18 ^ 0xffffffffffffffff);
          lVar1 = param_1 + lVar24;
          uVar7 = *(undefined4 *)(param_1 + lVar24);
          uVar17 = CONCAT44(uVar7,uVar7) ^ uVar23 ^ (uVar25 | uVar22) ^ uVar17;
          uVar22 = CONCAT44(*(undefined4 *)(lVar1 + 4),*(undefined4 *)(lVar1 + 4)) ^ uVar22;
          uVar19 = CONCAT44(*(undefined4 *)(lVar1 + 8),*(undefined4 *)(lVar1 + 8)) ^
                   uVar23 & (uVar25 | uVar21) ^ (uVar19 & uVar21 | uVar25 ^ uVar19);
          uVar18 = CONCAT44(*(undefined4 *)(lVar1 + 0xc),*(undefined4 *)(lVar1 + 0xc)) ^ uVar18;
        }
        puVar12[0x13] = (char)(uVar14 >> 0x18);
        puVar12[0x12] = (char)(uVar14 >> 0x10);
        puVar12[0x11] = (char)(uVar14 >> 8);
        puVar12[0x17] = (char)(uVar18 >> 0x18);
        puVar12[0x16] = (char)(uVar18 >> 0x10);
        puVar12[0x15] = (char)(uVar18 >> 8);
        puVar12[0x1b] = (char)(uVar19 >> 0x18);
        puVar12[0x1a] = (char)(uVar19 >> 0x10);
        puVar12[0x19] = (char)(uVar19 >> 8);
        puVar12[0x1f] = (char)(uVar17 >> 0x18);
        puVar12[0x1e] = (char)(uVar17 >> 0x10);
        puVar12[0x1d] = (char)(uVar17 >> 8);
        puVar12[3] = (char)(uVar14 >> 0x38);
        puVar12[2] = (char)(uVar14 >> 0x30);
        puVar12[1] = (char)(uVar14 >> 0x28);
        puVar12[7] = (char)(uVar18 >> 0x38);
        puVar12[6] = (char)(uVar18 >> 0x30);
        puVar12[5] = (char)(uVar18 >> 0x28);
        puVar12[0xb] = (char)(uVar19 >> 0x38);
        puVar12[10] = (char)(uVar19 >> 0x30);
        puVar12[9] = (char)(uVar19 >> 0x28);
        puVar12[0xf] = (char)(uVar17 >> 0x38);
        puVar12[0xe] = (char)(uVar17 >> 0x30);
        puVar12[4] = (char)(uVar18 >> 0x20);
        param_4 = param_4 + 8;
        puVar12[0xd] = (char)(uVar17 >> 0x28);
        puVar12[0x1c] = (char)uVar17;
        puVar12[8] = (char)(uVar19 >> 0x20);
        puVar12[0xc] = (char)(uVar17 >> 0x20);
        puVar12[0x10] = (char)uVar14;
        *puVar12 = (char)(uVar14 >> 0x20);
        puVar12[0x14] = (char)uVar18;
        puVar12[0x18] = (char)uVar19;
      }
      return;
    }
    __assertion = "!((length) % (2*16))";
    uVar11 = 0x209;
  }
  else {
    __assertion = "!(length % SERPENT_BLOCK_SIZE)";
    uVar11 = 0x1da;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"serpent-decrypt.c",uVar11,"nettle_serpent_decrypt");
}

