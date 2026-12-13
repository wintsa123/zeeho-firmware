// 功能：功能未能确认；可见对 BN_CTX_new、BN_CTX_start 的调用。
// rea decompile_all
// name: RSA_X931_generate_key_ex
// address: 0x256dc8
// body: available
// range: 0x256dc8-0x256f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int RSA_X931_generate_key_ex(RSA *rsa,int bits,BIGNUM *e,BN_GENCB *cb)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *Xp;
  BIGNUM *Xq;
  BIGNUM *pBVar2;
  uint uVar3;
  
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    uVar3 = 0;
    goto LAB_00256ef4;
  }
  BN_CTX_start(ctx);
  Xp = BN_CTX_get(ctx);
  Xq = BN_CTX_get(ctx);
  if ((Xq == (BIGNUM *)0x0) || (iVar1 = BN_X931_generate_Xpq(Xp,Xq,bits,ctx), iVar1 == 0)) {
LAB_00256f1c:
    uVar3 = 0;
  }
  else {
    pBVar2 = BN_new();
    rsa->d = pBVar2;
    pBVar2 = BN_new();
    rsa->p = pBVar2;
    if ((rsa->d == (BIGNUM *)0x0) || (pBVar2 == (BIGNUM *)0x0)) goto LAB_00256f1c;
    iVar1 = BN_X931_generate_prime_ex
                      (rsa->d,(BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,Xp,e,ctx,cb);
    if (iVar1 == 0) goto LAB_00256f1c;
    iVar1 = BN_X931_generate_prime_ex
                      (rsa->p,(BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,Xq,e,ctx,cb);
    if (iVar1 == 0) goto LAB_00256f1c;
    iVar1 = RSA_X931_derive_ex(rsa,(BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,
                               (BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0,(BIGNUM *)0x0
                               ,(BIGNUM *)0x0,e,cb);
    uVar3 = (uint)(iVar1 != 0);
  }
  BN_CTX_end(ctx);
LAB_00256ef4:
  BN_CTX_free(ctx);
  return uVar3;
}

