// 功能：功能未能确认；可见对 LZCOUNT、fwrite 的调用。
// rea decompile_all
// name: __gmpz_out_raw
// address: 0x119edc
// body: available
// range: 0x119edc-0x11a033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

size_t __gmpz_out_raw(FILE *param_1,long param_2)

{
  long lVar1;
  size_t __size;
  long lVar2;
  long *plVar3;
  long lVar4;
  size_t sVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  lVar10 = (long)*(int *)(param_2 + 4);
  lVar9 = -lVar10;
  if (-1 < lVar10) {
    lVar9 = lVar10;
  }
  lVar8 = lVar9 * 8;
  lVar1 = lVar8 + 8;
  lVar2 = (*(code *)__gmp_allocate_func)(lVar1);
  lVar4 = lVar2 + 8;
  if (lVar8 != 0) {
    plVar3 = (long *)(lVar4 + lVar8);
    puVar7 = *(ulong **)(param_2 + 8);
    do {
      uVar6 = *puVar7;
      lVar9 = lVar9 + -1;
      plVar3 = plVar3 + -1;
      *plVar3 = ((uVar6 & 0xff000000) << 8 | uVar6 >> 8 & 0xff000000) +
                ((uVar6 & 0xff00) << 0x28 | (uVar6 & 0xff0000) << 0x18) +
                (uVar6 >> 0x38) + (uVar6 << 0x38) +
                (uVar6 >> 0x18 & 0xff0000 | uVar6 >> 0x28 & 0xff00);
      puVar7 = puVar7 + 1;
    } while (0 < lVar9);
    lVar4 = (long)plVar3 + ((ulong)LZCOUNT(uVar6) >> 3);
    lVar8 = lVar8 - ((ulong)LZCOUNT(uVar6) >> 3);
  }
  __size = lVar8 + 4;
  if (lVar10 < 0) {
    lVar8 = -lVar8;
  }
  *(char *)(lVar4 + -4) = (char)((ulong)lVar8 >> 0x18);
  *(char *)(lVar4 + -3) = (char)((ulong)lVar8 >> 0x10);
  *(char *)(lVar4 + -1) = (char)lVar8;
  *(char *)(lVar4 + -2) = (char)((ulong)lVar8 >> 8);
  if (param_1 == (FILE *)0x0) {
    param_1 = _stdout;
  }
  sVar5 = fwrite((void *)(lVar4 + -4),__size,1,param_1);
  if (sVar5 != 1) {
    __size = 0;
  }
  (*(code *)__gmp_free_func)(lVar2,lVar1);
  return __size;
}

