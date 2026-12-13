// 功能：功能未能确认；可见对 BN_set_word、BN_CTX_start 的调用。
// rea decompile_all
// name: bn_mul_fixed_top
// address: 0x298c88
// body: available
// range: 0x298c88-0x298f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool bn_mul_fixed_top(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BN_CTX *param_4)

{
  int words;
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  BIGNUM *pBVar6;
  BIGNUM *pBVar7;
  BIGNUM *pBVar8;
  ulong *puVar9;
  ulong *puVar10;
  
  uVar1 = param_2->top;
  uVar2 = param_3->top;
  if (uVar1 == 0 || uVar2 == 0) {
    BN_set_word(param_1,0);
    return true;
  }
  BN_CTX_start(param_4);
  pBVar6 = param_1;
  if ((param_2 == param_1 || param_3 == param_1) &&
     (pBVar6 = BN_CTX_get(param_4), pBVar6 == (BIGNUM *)0x0)) {
    bVar4 = false;
    goto LAB_00298d60;
  }
  iVar5 = uVar1 - uVar2;
  pBVar6->neg = param_2->neg ^ param_3->neg;
  if (iVar5 == 0 && uVar1 == 8) {
    if ((pBVar6->dmax < 0x10) && (pBVar7 = bn_expand2(pBVar6,0x10), pBVar7 == (BIGNUM *)0x0)) {
      bVar4 = false;
      goto LAB_00298d60;
    }
    puVar9 = param_2->d;
    puVar10 = param_3->d;
    pBVar6->top = 0x10;
    bn_mul_comba8(pBVar6->d,puVar9,puVar10);
  }
  else {
    words = uVar1 + uVar2;
    if (((int)uVar1 < 0x10 || (int)uVar2 < 0x10) || (2 < iVar5 + 1U)) {
      if ((pBVar6->dmax < words) && (pBVar7 = bn_expand2(pBVar6,words), pBVar7 == (BIGNUM *)0x0)) {
        bVar4 = false;
        goto LAB_00298d60;
      }
      puVar9 = param_2->d;
      puVar10 = param_3->d;
      pBVar6->top = words;
      bn_mul_normal(pBVar6->d,puVar9,uVar1,puVar10,uVar2);
    }
    else {
      if (iVar5 == -1) {
        iVar5 = BN_num_bits_word((ulong)uVar2);
      }
      else {
        iVar5 = BN_num_bits_word((ulong)uVar1);
      }
      pBVar7 = BN_CTX_get(param_4);
      if (pBVar7 == (BIGNUM *)0x0) {
        bVar4 = false;
        goto LAB_00298d60;
      }
      iVar3 = 1 << (ulong)(iVar5 - 1U & 0x1f);
      iVar5 = 2 << (ulong)(iVar5 - 1U & 0x1f);
      if (iVar3 < (int)uVar1 || iVar3 < (int)uVar2) {
        iVar5 = iVar5 * 4;
        if (((pBVar7->dmax < iVar5) && (pBVar8 = bn_expand2(pBVar7,iVar5), pBVar8 == (BIGNUM *)0x0))
           || ((pBVar6->dmax < iVar5 && (pBVar8 = bn_expand2(pBVar6,iVar5), pBVar8 == (BIGNUM *)0x0)
               ))) goto LAB_00298f18;
        bn_mul_part_recursive
                  (pBVar6->d,param_2->d,param_3->d,iVar3,uVar1 - iVar3,uVar2 - iVar3,pBVar7->d);
      }
      else {
        iVar5 = iVar5 * 2;
        if (((pBVar7->dmax < iVar5) && (pBVar8 = bn_expand2(pBVar7,iVar5), pBVar8 == (BIGNUM *)0x0))
           || ((pBVar6->dmax < iVar5 && (pBVar8 = bn_expand2(pBVar6,iVar5), pBVar8 == (BIGNUM *)0x0)
               ))) {
LAB_00298f18:
          bVar4 = false;
          goto LAB_00298d60;
        }
        bn_mul_recursive(pBVar6->d,param_2->d,param_3->d,iVar3,uVar1 - iVar3,uVar2 - iVar3,pBVar7->d
                        );
      }
      pBVar6->top = words;
    }
  }
  bVar4 = true;
  if (pBVar6 != param_1) {
    pBVar6 = BN_copy(param_1,pBVar6);
    bVar4 = pBVar6 != (BIGNUM *)0x0;
  }
LAB_00298d60:
  BN_CTX_end(param_4);
  return bVar4;
}

