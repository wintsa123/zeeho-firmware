// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: BN_GF2m_mod_sqr_arr
// address: 0x1a2dc8
// body: available
// range: 0x1a2dc8-0x1a31bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool BN_GF2m_mod_sqr_arr(undefined8 param_1,long *param_2,undefined8 param_3,BN_CTX *param_4)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  BIGNUM *pBVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong *puVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  
  BN_CTX_start(param_4);
  pBVar4 = BN_CTX_get(param_4);
  if ((pBVar4 == (BIGNUM *)0x0) || (lVar5 = FUN_001a57d8(pBVar4,(int)param_2[1] << 1), lVar5 == 0))
  {
    bVar2 = false;
  }
  else {
    uVar1 = (int)param_2[1] - 1;
    uVar9 = (ulong)uVar1;
    uVar10 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
    lVar5 = ((long)(int)(uVar1 * 2) + 1) * 8;
    for (; -1 < (int)uVar9; uVar9 = (ulong)((int)uVar9 - 1)) {
      lVar12 = *param_2;
      puVar11 = pBVar4->d;
      uVar8 = *(ulong *)(lVar12 + uVar10);
      uVar6 = uVar8 >> 0x3c;
      uVar17 = uVar8 >> 0x38;
      uVar14 = uVar8 >> 0x34;
      uVar16 = uVar8 >> 0x30;
      uVar7 = uVar8 >> 0x2c;
      uVar15 = uVar8 >> 0x28;
      uVar13 = uVar8 >> 0x24;
      uVar8 = uVar8 >> 0x20;
      *(ulong *)((long)puVar11 + lVar5) =
           ((uVar17 & 8) << 3 | (uVar17 & 4) << 2 | (uVar17 & 2) << 1 | uVar17 & 1) << 0x30 |
           ((uVar6 & 8) << 3 | (uVar6 & 4) << 2 | (uVar6 & 2) << 1 | uVar6 & 1) << 0x38 |
           (uVar8 & 8) << 3 | (uVar8 & 4) << 2 | (uVar8 & 2) << 1 | uVar8 & 1 |
           ((uVar16 & 8) << 3 | (uVar16 & 4) << 2 | (uVar16 & 2) << 1 | uVar16 & 1) << 0x20 |
           ((uVar14 & 8) << 3 | (uVar14 & 4) << 2 | (uVar14 & 2) << 1 | uVar14 & 1) << 0x28 |
           ((uVar15 & 8) << 3 | (uVar15 & 4) << 2 | (uVar15 & 2) << 1 | uVar15 & 1) << 0x10 |
           ((uVar7 & 8) << 3 | (uVar7 & 4) << 2 | (uVar7 & 2) << 1 | uVar7 & 1) << 0x18 |
           ((uVar13 & 8) << 3 | (uVar13 & 4) << 2 | (uVar13 & 2) << 1 | uVar13 & 1) << 8;
      uVar7 = *(ulong *)(lVar12 + uVar10);
      uVar10 = uVar10 - 8;
      uVar6 = uVar7 >> 0x1c;
      uVar8 = uVar7 >> 0x18;
      uVar14 = uVar7 >> 0x14;
      uVar17 = uVar7 >> 0x10;
      uVar16 = uVar7 >> 0xc;
      uVar15 = uVar7 >> 8;
      uVar13 = uVar7 >> 4;
      *(ulong *)((long)puVar11 + lVar5 + -8) =
           ((uVar8 & 8) << 3 | (uVar8 & 4) << 2 | (uVar8 & 2) << 1 | uVar8 & 1) << 0x30 |
           ((uVar6 & 8) << 3 | (uVar6 & 4) << 2 | (uVar6 & 2) << 1 | uVar6 & 1) << 0x38 |
           (uVar7 & 8) << 3 | (uVar7 & 4) << 2 | (uVar7 & 2) << 1 | uVar7 & 1 |
           ((uVar17 & 8) << 3 | (uVar17 & 4) << 2 | (uVar17 & 2) << 1 | uVar17 & 1) << 0x20 |
           ((uVar14 & 8) << 3 | (uVar14 & 4) << 2 | (uVar14 & 2) << 1 | uVar14 & 1) << 0x28 |
           ((uVar15 & 8) << 3 | (uVar15 & 4) << 2 | (uVar15 & 2) << 1 | uVar15 & 1) << 0x10 |
           ((uVar16 & 8) << 3 | (uVar16 & 4) << 2 | (uVar16 & 2) << 1 | uVar16 & 1) << 0x18 |
           ((uVar13 & 8) << 3 | (uVar13 & 4) << 2 | (uVar13 & 2) << 1 | uVar13 & 1) << 8;
      lVar5 = lVar5 + -0x10;
    }
    pBVar4->top = uVar1 * 2 + 2;
    FUN_001a5950(pBVar4);
    iVar3 = BN_GF2m_mod_arr(param_1,pBVar4,param_3);
    bVar2 = iVar3 != 0;
  }
  BN_CTX_end(param_4);
  return bVar2;
}

