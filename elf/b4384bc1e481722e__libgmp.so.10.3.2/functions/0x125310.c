// 功能：功能未能确认；可见对 __gmpn_fft_next_size、__gmp_assert_fail 的调用。
// rea decompile_all
// name: __gmpn_mul_fft
// address: 0x125310
// body: available
// range: 0x125310-0x12561b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
__gmpn_mul_fft(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
              ulong param_7)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  char *pcVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long local_8;
  
  bVar1 = param_3 == param_5;
  bVar2 = param_4 == param_6;
  lVar3 = __gmpn_fft_next_size(param_2,param_7 & 0xffffffff);
  if (lVar3 == param_2) goto LAB_00125380;
  pcVar13 = "__gmpn_fft_next_size (pl, k) == pl";
  uVar10 = 0x349;
  while( true ) {
    __gmp_assert_fail("mul_fft.c",uVar10,pcVar13);
LAB_00125380:
    iVar14 = (int)param_7;
    local_8 = 0;
    lVar4 = __gmp_tmp_reentrant_alloc
                      (&local_8,-(ulong)(iVar14 + 1U >> 0x1f) & 0xfffffff800000000 |
                                (ulong)(iVar14 + 1U) << 3);
    lVar3 = __gmp_tmp_reentrant_alloc(&local_8,8L << (param_7 & 0x3f));
    for (uVar11 = 0; (int)uVar11 <= iVar14; uVar11 = uVar11 + 1) {
      *(long *)(lVar4 + uVar11 * 8) = lVar3;
      lVar3 = lVar3 + (4L << (uVar11 & 0x3f));
    }
    uVar11 = 0x40;
    lVar15 = 1L << (param_7 & 0x3f);
    FUN_00123c0c(lVar4,param_7 & 0xffffffff);
    lVar5 = (param_2 << 6) >> (param_7 & 0x3f);
    lVar3 = (lVar5 + -1) / 0x40 + 1;
    for (lVar12 = 0; (lVar12 != 6 && (0 < iVar14 - (int)lVar12)); lVar12 = lVar12 + 1) {
      uVar11 = uVar11 >> 1;
    }
    lVar16 = uVar11 << (param_7 & 0x3f);
    lVar12 = 0;
    if (lVar16 != 0) {
      lVar12 = ((long)iVar14 + lVar5 * 2 + 2) / lVar16;
    }
    lVar16 = lVar16 + lVar12 * lVar16;
    lVar12 = 0x110;
    if (!bVar2 || !bVar1) {
      lVar12 = 0x134;
    }
    uVar11 = lVar16 / 0x40;
    if (lVar12 <= (long)uVar11) {
      while( true ) {
        uVar6 = __gmpn_fft_best_k(uVar11,bVar2 && bVar1);
        lVar12 = 1L << (uVar6 & 0x3f);
        if ((lVar12 - 1U & uVar11) == 0) break;
        uVar11 = -lVar12 & (uVar11 + lVar12) - 1;
        lVar16 = uVar11 << 6;
      }
    }
    if ((long)uVar11 < param_2) break;
    pcVar13 = "nprime < pl";
    uVar10 = 0x36f;
  }
  uVar10 = __gmp_tmp_reentrant_alloc(&local_8,(uVar11 + 1) * 0x10);
  lVar16 = lVar16 >> (param_7 & 0x3f);
  lVar12 = (uVar11 + 1 << (param_7 & 0x3f)) << 3;
  lVar5 = 8L << (param_7 & 0x3f);
  uVar7 = __gmp_tmp_reentrant_alloc(&local_8,lVar12);
  uVar8 = __gmp_tmp_reentrant_alloc(&local_8,lVar5);
  FUN_00123fc0(uVar7,uVar8,lVar15,uVar11,param_3,param_4,lVar3,lVar16,uVar10);
  if (bVar2 && bVar1) {
    uVar7 = __gmp_tmp_reentrant_alloc(&local_8,(uVar11 + (lVar15 + -1) * lVar3 + 1) * 8);
    uVar9 = __gmp_tmp_reentrant_alloc(&local_8,lVar5);
  }
  else {
    uVar7 = __gmp_tmp_reentrant_alloc(&local_8,lVar12);
    uVar9 = __gmp_tmp_reentrant_alloc(&local_8,lVar5);
    FUN_00123fc0(uVar7,uVar9,lVar15,uVar11,param_5,param_6,lVar3,lVar16,uVar10);
  }
  uVar10 = FUN_00124868(param_1,param_2,param_7 & 0xffffffff,uVar8,uVar9,uVar7,uVar11,lVar3,lVar16,
                        lVar4,uVar10,bVar2 && bVar1);
  if (local_8 != 0) {
    __gmp_tmp_reentrant_free();
  }
  return uVar10;
}

