// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: BN_gcd
// address: 0x29ac80
// body: available
// range: 0x29ac80-0x29ae2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_gcd(BIGNUM *r,BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  BIGNUM *a_00;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  uint uVar5;
  
  BN_CTX_start(ctx);
  a_00 = BN_CTX_get(ctx);
  pBVar3 = BN_CTX_get(ctx);
  if (((a_00 != (BIGNUM *)0x0 && pBVar3 != (BIGNUM *)0x0) &&
      (pBVar4 = BN_copy(a_00,a), pBVar4 != (BIGNUM *)0x0)) &&
     (pBVar4 = BN_copy(pBVar3,b), pBVar4 != (BIGNUM *)0x0)) {
    a_00->neg = 0;
    iVar2 = 0;
    pBVar3->neg = 0;
    do {
      iVar1 = BN_cmp(a_00,pBVar3);
      pBVar4 = a_00;
      if (iVar1 < 0) {
        pBVar4 = pBVar3;
        pBVar3 = a_00;
      }
      while( true ) {
        a_00 = pBVar4;
        iVar1 = pBVar3->top;
        if (iVar1 == 0) {
          if ((iVar2 != 0) && (iVar2 = BN_lshift(a_00,a_00,iVar2), iVar2 == 0)) goto LAB_0029acc8;
          pBVar3 = BN_copy(r,a_00);
          uVar5 = (uint)(pBVar3 != (BIGNUM *)0x0);
          goto LAB_0029accc;
        }
        if ((0 < a_00->top) && ((*a_00->d & 1) != 0)) {
          if ((iVar1 < 1) || ((*pBVar3->d & 1) == 0)) {
            iVar1 = BN_rshift1(pBVar3,pBVar3);
          }
          else {
            iVar1 = BN_sub(a_00,a_00,pBVar3);
            if (iVar1 == 0) goto LAB_0029acc8;
            iVar1 = BN_rshift1(a_00,a_00);
          }
          goto joined_r0x0029ad54;
        }
        if ((0 < iVar1) && ((*pBVar3->d & 1) != 0)) break;
        iVar1 = BN_rshift1(a_00,a_00);
        if ((iVar1 == 0) || (iVar1 = BN_rshift1(pBVar3,pBVar3), iVar1 == 0)) goto LAB_0029acc8;
        iVar2 = iVar2 + 1;
        pBVar4 = a_00;
      }
      iVar1 = BN_rshift1(a_00,a_00);
joined_r0x0029ad54:
    } while (iVar1 != 0);
  }
LAB_0029acc8:
  uVar5 = 0;
LAB_0029accc:
  BN_CTX_end(ctx);
  return uVar5;
}

