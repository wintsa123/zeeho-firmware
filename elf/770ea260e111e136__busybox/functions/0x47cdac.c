// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0047cdac
// address: 0x47cdac
// body: available
// range: 0x47cdac-0x47cf2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047cdac(long param_1)

{
  long *plVar1;
  long *plVar2;
  ulong *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong local_280 [80];
  
  uVar5 = *(ulong *)(param_1 + 0x10);
  uVar9 = *(ulong *)(param_1 + 0x18);
  lVar14 = 0;
  uVar6 = *(ulong *)(param_1 + 0x20);
  uVar10 = *(ulong *)(param_1 + 0x28);
  uVar7 = *(ulong *)(param_1 + 0x30);
  uVar11 = *(ulong *)(param_1 + 0x38);
  uVar8 = *(ulong *)(param_1 + 0x40);
  uVar12 = *(ulong *)(param_1 + 0x48);
  do {
    uVar15 = *(ulong *)(param_1 + 0x50 + lVar14);
    uVar15 = (uVar15 & 0xff00ff00ff00ff00) >> 8 | (uVar15 & 0xff00ff00ff00ff) << 8;
    uVar15 = (uVar15 & 0xffff0000ffff0000) >> 0x10 | (uVar15 & 0xffff0000ffff) << 0x10;
    *(ulong *)((long)local_280 + lVar14) = uVar15 >> 0x20 | uVar15 << 0x20;
    lVar14 = lVar14 + 8;
  } while (lVar14 != 0x80);
  puVar18 = local_280;
  do {
    uVar16 = puVar18[0xe];
    puVar3 = puVar18 + 1;
    uVar15 = *puVar3;
    puVar18[0x10] =
         ((uVar16 >> 0x3d | uVar16 << 3) ^ (uVar16 >> 0x13 | uVar16 << 0x2d) ^ uVar16 >> 6) +
         ((uVar15 >> 8 | uVar15 << 0x38) ^ (uVar15 >> 1 | uVar15 << 0x3f) ^ uVar15 >> 7) +
         puVar18[9] + *puVar18;
    puVar18 = puVar3;
  } while (local_280 + 0x40 != puVar3);
  lVar14 = 0;
  uVar15 = uVar7;
  uVar16 = uVar5;
  uVar13 = uVar6;
  uVar21 = uVar9;
  uVar22 = uVar12;
  uVar23 = uVar8;
  uVar24 = uVar11;
  uVar25 = uVar10;
  while( true ) {
    uVar20 = uVar13;
    uVar19 = uVar16;
    uVar17 = uVar15;
    plVar1 = (long *)((long)&DAT_004894c8 + lVar14);
    plVar2 = (long *)((long)local_280 + lVar14);
    lVar14 = lVar14 + 8;
    lVar4 = ((uVar17 >> 0x12 | uVar17 << 0x2e) ^ (uVar17 >> 0xe | uVar17 << 0x32) ^
            (uVar17 >> 0x29 | uVar17 << 0x17)) +
            (uVar23 & (uVar17 ^ 0xffffffffffffffff) ^ uVar17 & uVar24) + *plVar1 + *plVar2 + uVar22;
    uVar15 = lVar4 + uVar25;
    uVar16 = lVar4 + ((uVar19 >> 0x1c | uVar19 << 0x24) ^ (uVar19 >> 0x22 | uVar19 << 0x1e) ^
                     (uVar19 >> 0x27 | uVar19 << 0x19)) +
                     ((uVar21 ^ uVar20) & uVar19 ^ uVar21 & uVar20);
    if (lVar14 == 0x280) break;
    uVar13 = uVar21;
    uVar21 = uVar19;
    uVar22 = uVar23;
    uVar23 = uVar24;
    uVar24 = uVar17;
    uVar25 = uVar20;
  }
  *(ulong *)(param_1 + 0x10) = uVar5 + uVar16;
  *(ulong *)(param_1 + 0x18) = uVar9 + uVar19;
  *(ulong *)(param_1 + 0x20) = uVar6 + uVar21;
  *(ulong *)(param_1 + 0x28) = uVar10 + uVar20;
  *(ulong *)(param_1 + 0x30) = uVar7 + uVar15;
  *(ulong *)(param_1 + 0x38) = uVar11 + uVar17;
  *(ulong *)(param_1 + 0x40) = uVar8 + uVar24;
  *(ulong *)(param_1 + 0x48) = uVar12 + uVar23;
  return;
}

