// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: BN_gcd
// address: 0x1a1f08
// body: available
// range: 0x1a1f08-0x1a2093 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_gcd(BIGNUM *r,BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  BIGNUM *r_00;
  uint uVar6;
  
  BN_CTX_start(ctx);
  pBVar3 = BN_CTX_get(ctx);
  pBVar4 = BN_CTX_get(ctx);
  if (((pBVar4 != (BIGNUM *)0x0) && (pBVar5 = BN_copy(pBVar3,a), pBVar5 != (BIGNUM *)0x0)) &&
     (pBVar5 = BN_copy(pBVar4,b), pBVar5 != (BIGNUM *)0x0)) {
    pBVar3->neg = 0;
    pBVar4->neg = 0;
    iVar1 = BN_cmp(pBVar3,pBVar4);
    pBVar5 = pBVar3;
    if (iVar1 < 0) {
      pBVar5 = pBVar4;
      pBVar4 = pBVar3;
    }
    iVar1 = 0;
    while (pBVar3 = pBVar5, iVar2 = BN_is_zero(pBVar4), iVar2 == 0) {
      iVar2 = BN_is_odd(pBVar3);
      pBVar5 = pBVar3;
      if (iVar2 == 0) {
        iVar2 = BN_is_odd(pBVar4);
        if (iVar2 != 0) goto LAB_001a1ff0;
        iVar2 = BN_rshift1(pBVar3,pBVar3);
        if ((iVar2 == 0) || (iVar2 = BN_rshift1(pBVar4,pBVar4), iVar2 == 0)) goto LAB_001a1f4c;
        iVar1 = iVar1 + 1;
      }
      else {
        iVar2 = BN_is_odd(pBVar4);
        if (iVar2 == 0) {
          r_00 = pBVar4;
        }
        else {
          iVar2 = BN_sub(pBVar3,pBVar3,pBVar4);
          if (iVar2 == 0) goto LAB_001a1f4c;
LAB_001a1ff0:
          r_00 = pBVar3;
        }
        iVar2 = BN_rshift1(r_00,r_00);
        if (iVar2 == 0) goto LAB_001a1f4c;
        iVar2 = BN_cmp(pBVar3,pBVar4);
        if (iVar2 < 0) {
          pBVar5 = pBVar4;
          pBVar4 = pBVar3;
        }
      }
    }
    if ((iVar1 == 0) || (iVar1 = BN_lshift(pBVar3,pBVar3,iVar1), iVar1 != 0)) {
      pBVar4 = BN_copy(r,pBVar3);
      uVar6 = (uint)(pBVar4 != (BIGNUM *)0x0);
      goto LAB_001a1f50;
    }
  }
LAB_001a1f4c:
  uVar6 = 0;
LAB_001a1f50:
  BN_CTX_end(ctx);
  return uVar6;
}

