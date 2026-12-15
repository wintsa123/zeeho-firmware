// 功能：功能未能确认；可见对 BN_CTX_new、BN_new 的调用。
// rea decompile_all
// name: DSA_generate_key
// address: 0x2daab0
// body: available
// range: 0x2daab0-0x2dac0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int DSA_generate_key(DSA *a)

{
  int iVar1;
  BN_CTX *ctx;
  _func_1741 *p_Var2;
  BIGNUM *p;
  BIGNUM *rnd;
  BIGNUM *r;
  BIGNUM local_18;
  
  p_Var2 = a->meth->dsa_keygen;
  if (p_Var2 == (_func_1741 *)0x0) {
    iVar1 = 0;
    ctx = BN_CTX_new();
    if (ctx != (BN_CTX *)0x0) {
      rnd = a->priv_key;
      if ((rnd != (BIGNUM *)0x0) || (rnd = BN_new(), rnd != (BIGNUM *)0x0)) {
        do {
          iVar1 = BN_rand_range(rnd,a->q);
          if (iVar1 == 0) goto LAB_002dab1c;
        } while (rnd->top == 0);
        r = a->pub_key;
        if ((r == (BIGNUM *)0x0) && (r = BN_new(), r == (BIGNUM *)0x0)) {
LAB_002dab1c:
          iVar1 = 0;
        }
        else {
          p = rnd;
          if (((uint)a->flags >> 1 & 1) == 0) {
            p = &local_18;
            BN_init(p);
            local_18.neg = rnd->neg;
            local_18.d = rnd->d;
            local_18.top = rnd->top;
            local_18.dmax = rnd->dmax;
            local_18.flags = local_18.flags & 1U | 6 | rnd->flags & 0xfffffffeU;
          }
          iVar1 = BN_mod_exp(r,a->g,p,a->p,ctx);
          if (iVar1 == 0) {
            iVar1 = 0;
            if (a->pub_key == (BIGNUM *)0x0) {
              BN_free(r);
            }
          }
          else {
            a->pub_key = r;
            a->priv_key = rnd;
            iVar1 = 1;
          }
        }
        if (a->priv_key == (BIGNUM *)0x0) {
          BN_free(rnd);
        }
      }
      BN_CTX_free(ctx);
    }
  }
  else {
    iVar1 = (*p_Var2)(a);
  }
  return iVar1;
}

