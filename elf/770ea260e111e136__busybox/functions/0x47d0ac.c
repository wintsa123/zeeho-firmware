// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0047d0ac
// address: 0x47d0ac
// body: available
// range: 0x47d0ac-0x47d227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047d0ac(long param_1)

{
  undefined8 *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint local_100 [64];
  
  lVar7 = 0;
  do {
    uVar5 = (*(uint *)(param_1 + lVar7) & 0xff00ff00) >> 8 |
            (*(uint *)(param_1 + lVar7) & 0xff00ff) << 8;
    *(uint *)((long)local_100 + lVar7) = uVar5 >> 0x10 | uVar5 << 0x10;
    lVar7 = lVar7 + 4;
  } while (lVar7 != 0x40);
  puVar8 = local_100;
  do {
    uVar5 = puVar8[0xe];
    puVar2 = puVar8 + 1;
    uVar16 = *puVar2;
    puVar8[0x10] = ((uVar5 >> 0x13 | uVar5 << 0xd) ^ (uVar5 >> 0x11 | uVar5 << 0xf) ^ uVar5 >> 10) +
                   ((uVar16 >> 0x12 | uVar16 << 0xe) ^ (uVar16 >> 7 | uVar16 << 0x19) ^ uVar16 >> 3)
                   + puVar8[9] + *puVar8;
    puVar8 = puVar2;
  } while (local_100 + 0x30 != puVar2);
  lVar7 = 0;
  uVar5 = *(uint *)(param_1 + 0x54);
  uVar16 = *(uint *)(param_1 + 0x5c);
  uVar6 = *(uint *)(param_1 + 100);
  uVar9 = *(uint *)(param_1 + 0x60);
  uVar11 = *(uint *)(param_1 + 0x58);
  uVar13 = *(uint *)(param_1 + 0x6c);
  uVar14 = *(uint *)(param_1 + 0x68);
  uVar10 = *(uint *)(param_1 + 0x50);
  while( true ) {
    uVar15 = uVar6;
    uVar12 = uVar5;
    puVar1 = &DAT_004894c8 + lVar7;
    puVar8 = local_100 + lVar7;
    lVar7 = lVar7 + 1;
    iVar3 = ((uVar9 >> 0xb | uVar9 << 0x15) ^ (uVar9 >> 6 | uVar9 << 0x1a) ^
            (uVar9 >> 0x19 | uVar9 << 7)) + (uVar14 & (uVar9 ^ 0xffffffff) ^ uVar9 & uVar15) +
            *puVar8 + (int)((ulong)*puVar1 >> 0x20) + uVar13;
    uVar13 = iVar3 + uVar16;
    uVar4 = iVar3 + ((uVar10 >> 2 | uVar10 << 0x1e) ^ (uVar10 >> 0xd | uVar10 << 0x13) ^
                    (uVar10 >> 0x16 | uVar10 << 10)) +
                    ((uVar12 ^ uVar11) & uVar10 ^ uVar12 & uVar11);
    if (lVar7 == 0x40) break;
    uVar5 = uVar10;
    uVar16 = uVar11;
    uVar6 = uVar9;
    uVar9 = uVar13;
    uVar11 = uVar12;
    uVar13 = uVar14;
    uVar14 = uVar15;
    uVar10 = uVar4;
  }
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) + uVar4;
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) + uVar10;
  *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) + uVar12;
  *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) + uVar11;
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) + uVar13;
  *(uint *)(param_1 + 100) = *(uint *)(param_1 + 100) + uVar9;
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) + uVar15;
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) + uVar14;
  return;
}

