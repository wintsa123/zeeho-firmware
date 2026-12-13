// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_00104dc8
// address: 0x104dc8
// body: available
// range: 0x104dc8-0x104fab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00104dc8(long param_1,ulong param_2,ulong *param_3)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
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
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  ulong local_280 [80];
  
  uVar15 = param_3[8];
  uVar24 = param_3[9];
  uVar16 = param_2 >> 3;
  param_3[8] = uVar15 + param_2;
  if (CARRY8(uVar15,param_2)) {
    uVar24 = uVar24 + 1;
  }
  param_3[9] = uVar24;
  uVar24 = *param_3;
  uVar15 = param_3[1];
  uVar14 = param_3[2];
  uVar13 = param_3[3];
  uVar12 = param_3[4];
  uVar11 = param_3[5];
  uVar10 = param_3[6];
  uVar9 = param_3[7];
  if (uVar16 != 0) {
    do {
      lVar4 = 0;
      do {
        uVar2 = (*(ulong *)(param_1 + lVar4) & 0xff00ff00ff00ff00) >> 8 |
                (*(ulong *)(param_1 + lVar4) & 0xff00ff00ff00ff) << 8;
        uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
        *(ulong *)((long)local_280 + lVar4) = uVar2 >> 0x20 | uVar2 << 0x20;
        lVar4 = lVar4 + 8;
      } while (lVar4 != 0x80);
      param_1 = param_1 + 0x80;
      puVar6 = local_280;
      do {
        uVar2 = puVar6[1];
        puVar1 = puVar6 + 1;
        uVar5 = puVar6[0xe];
        puVar6[0x10] = ((uVar5 >> 0x3d | uVar5 << 3) ^ (uVar5 >> 0x13 | uVar5 << 0x2d) ^ uVar5 >> 6)
                       + ((uVar2 >> 8 | uVar2 << 0x38) ^ (uVar2 >> 1 | uVar2 << 0x3f) ^ uVar2 >> 7)
                       + puVar6[9] + *puVar6;
        puVar6 = puVar1;
      } while (local_280 + 0x40 != puVar1);
      lVar22 = 0x428a2f98d728ae22;
      uVar2 = uVar12;
      uVar5 = uVar24;
      lVar4 = 0;
      uVar3 = uVar14;
      uVar18 = uVar15;
      uVar8 = uVar10;
      uVar20 = uVar11;
      uVar21 = uVar13;
      uVar23 = uVar9;
      while( true ) {
        uVar19 = uVar8;
        uVar17 = uVar3;
        uVar8 = uVar5;
        uVar7 = uVar2;
        lVar22 = ((uVar7 >> 0x12 | uVar7 << 0x2e) ^ (uVar7 >> 0xe | uVar7 << 0x32) ^
                 (uVar7 >> 0x29 | uVar7 << 0x17)) +
                 (uVar19 & (uVar7 ^ 0xffffffffffffffff) ^ uVar7 & uVar20) + uVar23 + lVar22 +
                 *(long *)((long)local_280 + lVar4);
        uVar2 = lVar22 + uVar21;
        uVar5 = lVar22 + ((uVar8 >> 0x22 | uVar8 << 0x1e) ^ (uVar8 >> 0x1c | uVar8 << 0x24) ^
                         (uVar8 >> 0x27 | uVar8 << 0x19)) +
                         ((uVar18 ^ uVar17) & uVar8 ^ uVar18 & uVar17);
        if (lVar4 + 8 == 0x280) break;
        lVar22 = *(long *)((long)&DAT_00106318 + lVar4);
        lVar4 = lVar4 + 8;
        uVar3 = uVar18;
        uVar18 = uVar8;
        uVar8 = uVar20;
        uVar20 = uVar7;
        uVar21 = uVar17;
        uVar23 = uVar19;
      }
      uVar24 = uVar24 + uVar5;
      uVar15 = uVar15 + uVar8;
      uVar14 = uVar14 + uVar18;
      uVar13 = uVar13 + uVar17;
      uVar12 = uVar12 + uVar2;
      uVar11 = uVar11 + uVar7;
      uVar10 = uVar10 + uVar20;
      uVar9 = uVar9 + uVar19;
      uVar16 = uVar16 - 0x10;
    } while (uVar16 != 0);
  }
  *param_3 = uVar24;
  param_3[1] = uVar15;
  param_3[2] = uVar14;
  param_3[3] = uVar13;
  param_3[4] = uVar12;
  param_3[5] = uVar11;
  param_3[6] = uVar10;
  param_3[7] = uVar9;
  return;
}

