// 功能：功能未能确认；可见对 __gmp_invalid_operation、__gmp_extract_double 的调用。
// rea decompile_all
// name: __gmpq_set_d
// address: 0x120330
// body: available
// range: 0x120330-0x12054b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpq_set_d(double param_1,int *param_2)

{
  int iVar1;
  ulong uVar2;
  int iVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar7;
  ulong *puVar6;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  double dVar12;
  ulong local_10;
  ulong local_8;
  
  if (((ushort)((ulong)param_1 >> 0x30) & 0x7ff0) == 0x7ff0) {
    param_1 = (double)__gmp_invalid_operation();
  }
  dVar12 = -param_1;
  if (0.0 <= param_1) {
    dVar12 = param_1;
  }
  iVar3 = __gmp_extract_double(dVar12,&local_10);
  lVar9 = (long)iVar3;
  if (lVar9 < 2) {
    if (dVar12 == 0.0) {
      param_2[5] = 1;
      param_2[1] = 0;
      **(undefined8 **)(param_2 + 6) = 1;
      return;
    }
    if (*param_2 < 2) {
      puVar4 = (ulong *)__gmpz_realloc(param_2,2);
    }
    else {
      puVar4 = *(ulong **)(param_2 + 2);
    }
    if (local_10 == 0) {
      lVar10 = 1;
      *puVar4 = local_8;
    }
    else {
      lVar10 = 2;
      *puVar4 = local_10;
      puVar4[1] = local_8;
    }
    lVar9 = (lVar10 + 1) - lVar9;
    if (param_2[4] < lVar9) {
      puVar5 = (ulong *)__gmpz_realloc(param_2 + 4,lVar9);
    }
    else {
      puVar5 = *(ulong **)(param_2 + 6);
    }
    if (lVar9 != 1) {
      puVar6 = puVar5;
      do {
        puVar7 = puVar6 + 1;
        *puVar6 = 0;
        puVar6 = puVar7;
      } while (puVar5 + lVar9 + -1 != puVar7);
    }
    puVar5[lVar9 + -1] = 1;
    uVar2 = ((*puVar4 | *puVar5) & 0xaaaaaaaaaaaaaaaa) >> 1 |
            ((*puVar4 | *puVar5) & 0x5555555555555555) << 1;
    uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
    uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
    lVar11 = LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20);
    lVar8 = lVar9;
    if (lVar11 != 0) {
      __gmpn_rshift(puVar4,puVar4,lVar10,lVar11);
      lVar8 = lVar9 + -1;
      lVar10 = lVar10 - (ulong)(puVar4[lVar10 + -1] == 0);
      puVar5[lVar9 + -2] = 1L << ((ulong)(0x40 - (int)lVar11) & 0x3f);
    }
    iVar3 = (int)lVar10;
    param_2[5] = (int)lVar8;
  }
  else {
    if (*param_2 < iVar3) {
      puVar4 = (ulong *)__gmpz_realloc(param_2,lVar9);
    }
    else {
      puVar4 = *(ulong **)(param_2 + 2);
    }
    if (iVar3 != 2) {
      lVar10 = 0;
      do {
        puVar4[lVar10] = 0;
        lVar10 = lVar10 + 1;
      } while (lVar9 + -2 != lVar10);
      puVar4 = puVar4 + (long)iVar3 + -2;
    }
    puVar4[1] = local_8;
    *puVar4 = local_10;
    **(undefined8 **)(param_2 + 6) = 1;
    param_2[5] = 1;
  }
  iVar1 = -iVar3;
  if (0.0 <= param_1) {
    iVar1 = iVar3;
  }
  param_2[1] = iVar1;
  return;
}

