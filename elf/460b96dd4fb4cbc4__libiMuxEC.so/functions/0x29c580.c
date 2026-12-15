// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: bn_sqr_fixed_top
// address: 0x29c580
// body: available
// range: 0x29c580-0x29c76b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool bn_sqr_fixed_top(BIGNUM *param_1,BIGNUM *param_2,BN_CTX *param_3)

{
  uint uVar1;
  int words;
  bool bVar2;
  int iVar3;
  BIGNUM *a;
  BIGNUM *pBVar4;
  BIGNUM *pBVar5;
  undefined1 auStack_80 [128];
  
  uVar1 = param_2->top;
  if ((int)uVar1 < 1) {
    param_1->top = 0;
    param_1->neg = 0;
    return true;
  }
  BN_CTX_start(param_3);
  pBVar4 = param_1;
  if (param_2 == param_1) {
    pBVar4 = BN_CTX_get(param_3);
  }
  a = BN_CTX_get(param_3);
  if ((pBVar4 == (BIGNUM *)0x0 || a == (BIGNUM *)0x0) ||
     ((words = uVar1 * 2, pBVar4->dmax < words &&
      (pBVar5 = bn_expand2(pBVar4,words), pBVar5 == (BIGNUM *)0x0)))) goto LAB_0029c5d4;
  if (uVar1 == 4) {
    bn_sqr_comba4(pBVar4->d,param_2->d);
  }
  else if (uVar1 == 8) {
    bn_sqr_comba8(pBVar4->d,param_2->d);
  }
  else if ((int)uVar1 < 0x10) {
    bn_sqr_normal(pBVar4->d,param_2->d,uVar1,auStack_80);
  }
  else {
    iVar3 = BN_num_bits_word((ulong)uVar1);
    if (uVar1 == 1 << (ulong)(iVar3 - 1U & 0x1f)) {
      iVar3 = 4 << (ulong)(iVar3 - 1U & 0x1f);
      if ((a->dmax < iVar3) && (pBVar5 = bn_expand2(a,iVar3), pBVar5 == (BIGNUM *)0x0))
      goto LAB_0029c5d4;
      bn_sqr_recursive(pBVar4->d,param_2->d,uVar1,a->d);
    }
    else {
      if ((a->dmax < words) && (pBVar5 = bn_expand2(a,words), pBVar5 == (BIGNUM *)0x0)) {
LAB_0029c5d4:
        bVar2 = false;
        goto LAB_0029c5d8;
      }
      bn_sqr_normal(pBVar4->d,param_2->d,uVar1,a->d);
    }
  }
  pBVar4->top = words;
  bVar2 = true;
  pBVar4->neg = 0;
  if (pBVar4 != param_1) {
    pBVar4 = BN_copy(param_1,pBVar4);
    bVar2 = pBVar4 != (BIGNUM *)0x0;
  }
LAB_0029c5d8:
  BN_CTX_end(param_3);
  return bVar2;
}

