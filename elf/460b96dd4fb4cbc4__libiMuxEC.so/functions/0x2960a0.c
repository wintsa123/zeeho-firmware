// 功能：功能未能确认；可见对 ERR_put_error、BN_CTX_start 的调用。
// rea decompile_all
// name: BN_exp
// address: 0x2960a0
// body: available
// range: 0x2960a0-0x296267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_exp(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;
  int iVar3;
  BIGNUM *a_00;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  uint uVar6;
  
  if ((((uint)p->flags >> 2 & 1) != 0) || (uVar6 = a->flags & 4, ((uint)a->flags >> 2 & 1) != 0)) {
    ERR_put_error(3,0x7b,0x42,"bn_exp.c",0x97);
    return 0;
  }
  BN_CTX_start(ctx);
  pBVar5 = r;
  if (a == r || p == r) {
    pBVar5 = BN_CTX_get(ctx);
  }
  a_00 = BN_CTX_get(ctx);
  if ((pBVar5 != (BIGNUM *)0x0 && a_00 != (BIGNUM *)0x0) &&
     (pBVar4 = BN_copy(a_00,a), pBVar4 != (BIGNUM *)0x0)) {
    iVar1 = BN_num_bits(p);
    if ((p->top < 1) || ((*p->d & 1) == 0)) {
      iVar2 = BN_set_word(pBVar5,1);
      if (iVar2 == 0) goto LAB_00296144;
    }
    else {
      pBVar4 = BN_copy(pBVar5,a);
      if (pBVar4 == (BIGNUM *)0x0) goto LAB_00296144;
    }
    iVar2 = 1;
    if (1 < iVar1) {
      do {
        iVar3 = BN_sqr(a_00,a_00,ctx);
        if (iVar3 == 0) goto LAB_00296144;
        iVar3 = iVar2 + 1;
        iVar2 = BN_is_bit_set(p,iVar2);
        if ((iVar2 != 0) && (iVar2 = BN_mul(pBVar5,pBVar5,a_00,ctx), iVar2 == 0)) goto LAB_00296144;
        iVar2 = iVar3;
      } while (iVar1 != iVar3);
    }
    if (pBVar5 == r) {
      uVar6 = 1;
    }
    else {
      pBVar5 = BN_copy(r,pBVar5);
      uVar6 = (uint)(pBVar5 != (BIGNUM *)0x0);
    }
  }
LAB_00296144:
  BN_CTX_end(ctx);
  return uVar6;
}

