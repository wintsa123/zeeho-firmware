// 功能：功能未能确认；可见对 EC_POINT_set_to_infinity、ERR_put_error 的调用。
// rea decompile_all
// name: EC_POINTs_mul
// address: 0x1dce00
// body: available
// range: 0x1dce00-0x1dcf3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1dce0c to 0x1dc3e8 EC_POINT_set_to_infinity (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EC_POINTs_mul(EC_GROUP *group,EC_POINT *r,BIGNUM *n,size_t num,EC_POINT **p,BIGNUM **m,
                 BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  BN_CTX *c;
  size_t sVar3;
  
  if (n == (BIGNUM *)0x0 && num == 0) {
    iVar1 = EC_POINT_set_to_infinity(group,r);
    return iVar1;
  }
  iVar1 = FUN_001db88c(r,group);
  if (iVar1 == 0) {
    iVar1 = 0x39e;
LAB_001dcec4:
    iVar2 = 0;
    ERR_put_error(0x10,0x122,0x65,"crypto/ec/ec_lib.c",iVar1);
  }
  else {
    for (sVar3 = 0; num != sVar3; sVar3 = sVar3 + 1) {
      iVar1 = FUN_001db88c(p[sVar3],group);
      if (iVar1 == 0) {
        iVar1 = 0x3a3;
        goto LAB_001dcec4;
      }
    }
    if (ctx == (BN_CTX *)0x0) {
      c = (BN_CTX *)BN_CTX_secure_new();
      if (c == (BN_CTX *)0x0) {
        ERR_put_error(0x10,0x122,0x44,"crypto/ec/ec_lib.c",0x3a9);
        return 0;
      }
    }
    else {
      c = (BN_CTX *)0x0;
    }
    if (*(code **)(*(long *)group + 0xf0) == (code *)0x0) {
      iVar2 = FUN_001dd808(group,r,n,sVar3,p,m);
    }
    else {
      iVar2 = (**(code **)(*(long *)group + 0xf0))();
    }
    BN_CTX_free(c);
  }
  return iVar2;
}

