// 功能：功能未能确认；可见对 CRYPTO_malloc_locked、ERR_put_error 的调用。
// rea decompile_all
// name: RSA_memory_lock
// address: 0x232418
// body: available
// range: 0x232418-0x2325b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_memory_lock(RSA *r)

{
  BIGNUM ***pppBVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *a;
  BIGNUM *pBVar4;
  long lVar5;
  ulong *__dest;
  BIGNUM **local_30 [6];
  
  if (r->d == (BIGNUM *)0x0) {
    return 1;
  }
  local_30[2] = &r->q;
  local_30[0] = &r->d;
  local_30[4] = &r->dmq1;
  local_30[3] = &r->dmp1;
  local_30[1] = &r->p;
  local_30[5] = &r->iqmp;
  pBVar3 = CRYPTO_malloc_locked
                     ((r->d->top + (*local_30[1])->top + (*local_30[2])->top + (*local_30[3])->top +
                       (*local_30[4])->top + (*local_30[5])->top + 0x26) * 4,"rsa_lib.c",0x13b);
  if (pBVar3 == (BIGNUM *)0x0) {
    ERR_put_error(4,0x82,0x41,"rsa_lib.c",0x13c);
    return 0;
  }
  __dest = (ulong *)((long)&pBVar3[1].dmax + 1);
  lVar5 = 0;
  pBVar4 = pBVar3;
  do {
    pppBVar1 = local_30 + lVar5;
    lVar5 = lVar5 + 1;
    a = **pppBVar1;
    **pppBVar1 = pBVar4;
    iVar2 = a->dmax;
    pBVar4->top = a->top;
    pBVar4->dmax = iVar2;
    pBVar4->neg = a->neg;
    pBVar4->flags = 2;
    pBVar4->d = __dest;
    memcpy(__dest,a->d,(long)a->top << 2);
    __dest = (ulong *)((long)__dest + (long)a->top * 4);
    BN_clear_free(a);
    pBVar4 = pBVar4 + 1;
  } while (lVar5 != 6);
  r->flags = r->flags & 0xfffffff9;
  r->bignum_data = (char *)pBVar3;
  return 1;
}

