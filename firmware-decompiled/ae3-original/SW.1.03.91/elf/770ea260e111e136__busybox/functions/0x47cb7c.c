// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0047cb7c
// address: 0x47cb7c
// body: available
// range: 0x47cb7c-0x47cd27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0047cb7c(ulong *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  ushort *puVar3;
  long lVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  long lVar15;
  ulong local_50 [10];
  
  lVar15 = 0;
  do {
    uVar9 = (uint)lVar15;
    puVar10 = param_1;
    lVar12 = 0;
    do {
      uVar11 = puVar10[10] ^ puVar10[0xf] ^ *puVar10 ^ puVar10[5] ^ puVar10[0x14];
      *(ulong *)((long)local_50 + lVar12) = uVar11;
      lVar4 = lVar12 + 8;
      *(ulong *)((long)local_50 + lVar12 + 0x28) = uVar11;
      puVar10 = puVar10 + 1;
      lVar12 = lVar4;
    } while (lVar4 != 0x28);
    puVar10 = param_1;
    puVar14 = local_50 + 1;
    do {
      puVar5 = puVar14 + 1;
      uVar11 = puVar14[3] ^ (*puVar14 >> 0x3f | *puVar14 << 1);
      *puVar10 = *puVar10 ^ uVar11;
      puVar10[5] = puVar10[5] ^ uVar11;
      puVar10[10] = puVar10[10] ^ uVar11;
      puVar10[0xf] = puVar10[0xf] ^ uVar11;
      puVar10[0x14] = puVar10[0x14] ^ uVar11;
      puVar10 = puVar10 + 1;
      puVar14 = puVar5;
    } while (local_50 + 6 != puVar5);
    uVar11 = param_1[1];
    lVar12 = 0;
    do {
      pbVar1 = &DAT_004abf1f + lVar12;
      pbVar2 = &DAT_004abf67 + lVar12;
      lVar12 = lVar12 + 1;
      uVar7 = uVar11 >> ((ulong)-(uint)*pbVar2 & 0x3f);
      uVar8 = uVar11 << 0x40 - ((ulong)-(uint)*pbVar2 & 0x3f);
      uVar11 = param_1[*pbVar1];
      param_1[*pbVar1] = uVar7 | uVar8;
      puVar10 = param_1;
    } while (lVar12 != 0x18);
    do {
      uVar11 = *puVar10;
      uVar8 = puVar10[1];
      uVar7 = puVar10[2];
      uVar6 = puVar10[3];
      *puVar10 = uVar7 & (uVar8 ^ 0xffffffffffffffff) ^ uVar11;
      puVar10[1] = uVar6 & (uVar7 ^ 0xffffffffffffffff) ^ uVar8;
      uVar13 = puVar10[4];
      puVar10[2] = uVar13 & (uVar6 ^ 0xffffffffffffffff) ^ uVar7;
      puVar10[3] = uVar11 & (uVar13 ^ 0xffffffffffffffff) ^ uVar6;
      puVar10[4] = uVar8 & (uVar11 ^ 0xffffffffffffffff) ^ uVar13;
      puVar10 = puVar10 + 5;
    } while (param_1 + 0x19 != puVar10);
    puVar3 = &DAT_0048a99a + lVar15;
    lVar15 = lVar15 + 1;
    *param_1 = *param_1 ^
               ((ulong)((uint)*puVar3 | 0x16381b00 << (ulong)(uVar9 & 0x1f) & 0x80000000U) |
               ((ulong)(uint)(0x3307dd00 << (ulong)(uVar9 & 0x1f)) & 0x80000000) << 0x20);
  } while (lVar15 != 0x18);
  return;
}

