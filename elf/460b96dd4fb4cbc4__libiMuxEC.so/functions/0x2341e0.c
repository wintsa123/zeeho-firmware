// 功能：功能未能确认；可见对 BN_CTX_new、BN_CTX_start 的调用。
// rea decompile_all
// name: DH_check
// address: 0x2341e0
// body: available
// range: 0x2341e0-0x23449f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int DH_check(DH *dh,int *codes)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *r;
  BIGNUM *pBVar2;
  BIGNUM *b;
  ulong uVar3;
  BIGNUM *a;
  
  *codes = 0;
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return 0;
  }
  BN_CTX_start(ctx);
  r = BN_CTX_get(ctx);
  if ((r == (BIGNUM *)0x0) || (pBVar2 = BN_CTX_get(ctx), pBVar2 == (BIGNUM *)0x0)) {
LAB_002342e8:
    iVar1 = 0;
  }
  else {
    a = dh->g;
    if (dh->q == (BIGNUM *)0x0) {
      pBVar2 = dh->p;
      if (a->top == 1) {
        iVar1 = (int)*a->d;
        if (iVar1 == 2) {
          if (a->neg != 0) goto LAB_0023433c;
          uVar3 = BN_mod_word(pBVar2,0x18);
          if ((int)uVar3 != 0xb) goto LAB_0023444c;
          goto LAB_00234410;
        }
        if ((iVar1 != 5) || (a->neg != 0)) goto LAB_0023433c;
        uVar3 = BN_mod_word(pBVar2,10);
        if (((uint)uVar3 & 0xfffffffb) == 3) goto LAB_00234410;
LAB_0023444c:
        pBVar2 = dh->p;
        *codes = *codes | 8;
      }
      else {
LAB_0023433c:
        *codes = *codes | 4;
      }
    }
    else {
      b = BN_value_one();
      iVar1 = BN_cmp(a,b);
      if ((iVar1 < 1) || (iVar1 = BN_cmp(dh->g,dh->p), -1 < iVar1)) {
LAB_00234258:
        *codes = *codes | 8;
      }
      else {
        iVar1 = BN_mod_exp(r,dh->g,dh->q,dh->p,ctx);
        if (iVar1 == 0) goto LAB_002342e8;
        if (((r->top != 1) || ((int)*r->d != 1)) || (r->neg != 0)) goto LAB_00234258;
      }
      iVar1 = BN_is_prime_ex(dh->q,0,ctx,(BN_GENCB *)0x0);
      if (iVar1 == 0) {
        *codes = *codes | 0x10;
      }
      iVar1 = BN_div(r,pBVar2,dh->p,dh->q,ctx);
      if (iVar1 == 0) goto LAB_002342e8;
      if (((pBVar2->top != 1) || ((int)*pBVar2->d != 1)) || (pBVar2->neg != 0)) {
        *codes = *codes | 0x20;
      }
      if ((dh->j == (BIGNUM *)0x0) || (iVar1 = BN_cmp(dh->j,r), iVar1 == 0)) {
LAB_00234410:
        pBVar2 = dh->p;
      }
      else {
        pBVar2 = dh->p;
        *codes = *codes | 0x40;
      }
    }
    iVar1 = BN_is_prime_ex(pBVar2,0,ctx,(BN_GENCB *)0x0);
    if (iVar1 == 0) {
      iVar1 = 1;
      *codes = *codes | 1;
      goto LAB_002342ec;
    }
    if (dh->q == (BIGNUM *)0x0) {
      iVar1 = BN_rshift1(r,dh->p);
      if (iVar1 == 0) goto LAB_002342e8;
      iVar1 = BN_is_prime_ex(r,0,ctx,(BN_GENCB *)0x0);
      if (iVar1 == 0) {
        iVar1 = 1;
        *codes = *codes | 2;
        goto LAB_002342ec;
      }
    }
    iVar1 = 1;
  }
LAB_002342ec:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return iVar1;
}

