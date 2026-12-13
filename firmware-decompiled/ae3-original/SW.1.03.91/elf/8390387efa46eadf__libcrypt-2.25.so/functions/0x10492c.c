// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0010492c
// address: 0x10492c
// body: available
// range: 0x10492c-0x10492f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010492c(long param_1,ulong param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  uint auStack_100 [64];
  
  uVar14 = param_2 >> 2;
  *(ulong *)(param_3 + 8) = *(long *)(param_3 + 8) + param_2;
  uVar22 = *param_3;
  uVar13 = param_3[1];
  uVar12 = param_3[2];
  uVar11 = param_3[3];
  uVar10 = param_3[4];
  uVar9 = param_3[5];
  uVar8 = param_3[6];
  uVar7 = param_3[7];
  if (uVar14 != 0) {
    do {
      lVar3 = 0;
      do {
        uVar19 = (*(uint *)(param_1 + lVar3) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_1 + lVar3) & 0xff00ff) << 8;
        *(uint *)((long)auStack_100 + lVar3) = uVar19 >> 0x10 | uVar19 << 0x10;
        lVar3 = lVar3 + 4;
      } while (lVar3 != 0x40);
      param_1 = param_1 + 0x40;
      puVar4 = auStack_100;
      do {
        uVar19 = puVar4[1];
        puVar1 = puVar4 + 1;
        uVar21 = puVar4[0xe];
        puVar4[0x10] = ((uVar21 >> 0x13 | uVar21 << 0xd) ^ (uVar21 >> 0x11 | uVar21 << 0xf) ^
                       uVar21 >> 10) +
                       ((uVar19 >> 0x12 | uVar19 << 0xe) ^ (uVar19 >> 7 | uVar19 << 0x19) ^
                       uVar19 >> 3) + puVar4[9] + *puVar4;
        puVar4 = puVar1;
      } while (auStack_100 + 0x30 != puVar1);
      lVar3 = 0;
      uVar21 = uVar7;
      uVar17 = uVar8;
      uVar18 = uVar9;
      uVar5 = uVar10;
      uVar19 = uVar11;
      uVar15 = uVar12;
      uVar16 = uVar13;
      uVar6 = uVar22;
      iVar20 = 0x428a2f98;
      while( true ) {
        iVar20 = ((uVar5 >> 0xb | uVar5 << 0x15) ^ (uVar5 >> 6 | uVar5 << 0x1a) ^
                 (uVar5 >> 0x19 | uVar5 << 7)) + (uVar17 & (uVar5 ^ 0xffffffff) ^ uVar5 & uVar18) +
                 uVar21 + iVar20 + *(int *)((long)auStack_100 + lVar3);
        uVar19 = iVar20 + uVar19;
        uVar2 = iVar20 + ((uVar6 >> 0xd | uVar6 << 0x13) ^ (uVar6 >> 2 | uVar6 << 0x1e) ^
                         (uVar6 >> 0x16 | uVar6 << 10)) +
                         ((uVar16 ^ uVar15) & uVar6 ^ uVar16 & uVar15);
        if (lVar3 + 4 == 0x100) break;
        iVar20 = *(int *)((long)&DAT_001061d4 + lVar3);
        lVar3 = lVar3 + 4;
        uVar21 = uVar17;
        uVar17 = uVar18;
        uVar18 = uVar5;
        uVar5 = uVar19;
        uVar19 = uVar15;
        uVar15 = uVar16;
        uVar16 = uVar6;
        uVar6 = uVar2;
      }
      uVar22 = uVar22 + uVar2;
      uVar13 = uVar13 + uVar6;
      uVar12 = uVar12 + uVar16;
      uVar11 = uVar11 + uVar15;
      uVar10 = uVar10 + uVar19;
      uVar9 = uVar9 + uVar5;
      uVar8 = uVar8 + uVar18;
      uVar7 = uVar7 + uVar17;
      uVar14 = uVar14 - 0x10;
    } while (uVar14 != 0);
  }
  *param_3 = uVar22;
  param_3[1] = uVar13;
  param_3[2] = uVar12;
  param_3[3] = uVar11;
  param_3[4] = uVar10;
  param_3[5] = uVar9;
  param_3[6] = uVar8;
  param_3[7] = uVar7;
  return;
}

