// 功能：功能未能确认；可见对 ERR_put_error、BN_mod_mul 的调用。
// rea decompile_all
// name: BN_BLINDING_invert_ex
// address: 0x19edfc
// body: available
// range: 0x19edfc-0x19eebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x19ee58 to 0x1a6800 BN_mod_mul_montgomery (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x19ee88 to 0x1a6210 BN_mod_mul (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_BLINDING_invert_ex(BIGNUM *n,BIGNUM *r,BN_BLINDING *b,BN_CTX *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  BN_MONT_CTX *mont;
  ulong uVar4;
  
  if ((r == (BIGNUM *)0x0) && (r = *(BIGNUM **)(b + 8), r == (BIGNUM *)0x0)) {
    ERR_put_error(3,0x65,0x6b,"crypto/bn/bn_blind.c",0xaf);
    return 0;
  }
  mont = *(BN_MONT_CTX **)(b + 0x38);
  if (mont == (BN_MONT_CTX *)0x0) {
    iVar3 = BN_mod_mul(n,n,r,*(BIGNUM **)(b + 0x18),param_4);
    return iVar3;
  }
  uVar1 = r->top;
  if ((int)uVar1 <= n->dmax) {
    uVar2 = n->top;
    for (uVar4 = 0; uVar4 < (ulong)(long)(int)uVar1; uVar4 = uVar4 + 1) {
      n->d[uVar4] = n->d[uVar4] & (long)(uVar4 - (long)(int)uVar2) >> 0x3f;
    }
    n->top = (uVar1 ^ uVar2) & (uint)((long)(int)uVar1 - (long)(int)uVar2 >> 0x3f) ^ uVar1;
  }
  iVar3 = BN_mod_mul_montgomery(n,n,r,mont,param_4);
  return iVar3;
}

