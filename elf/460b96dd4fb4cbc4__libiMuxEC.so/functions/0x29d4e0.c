// 功能：功能未能确认；可见对 BN_CTX_start、BN_CTX_get 的调用。
// rea decompile_all
// name: BN_MONT_CTX_set
// address: 0x29d4e0
// body: available
// range: 0x29d4e0-0x29d73b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_MONT_CTX_set(BN_MONT_CTX *mont,BIGNUM *mod,BN_CTX *ctx)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  BIGNUM *ret;
  BIGNUM *pBVar5;
  BIGNUM *pBVar6;
  int local_20;
  undefined4 uStack_1c;
  BIGNUM local_18;
  
  if (mod->top == 0) {
    return 0;
  }
  BN_CTX_start(ctx);
  ret = BN_CTX_get(ctx);
  if (ret != (BIGNUM *)0x0) {
    pBVar5 = BN_copy(&mont->N,mod);
    if (pBVar5 != (BIGNUM *)0x0) {
      if (((uint)mod->flags >> 2 & 1) != 0) {
        (mont->N).flags = (mont->N).flags | 4;
      }
      (mont->N).neg = 0;
      BN_init(&local_18);
      local_18.d = (ulong *)&local_20;
      local_18.dmax = 2;
      local_18.neg = 0;
      if (((uint)mod->flags >> 2 & 1) != 0) {
        local_18.flags = local_18.flags | 4;
      }
      iVar3 = BN_num_bits(mod);
      uVar1 = iVar3 + 0x3e;
      if (-1 < (int)(iVar3 + 0x1fU)) {
        uVar1 = iVar3 + 0x1fU;
      }
      pBVar5 = &mont->RR;
      mont->ri = uVar1 & 0xffffffe0;
      BN_set_word(pBVar5,0);
      iVar3 = BN_set_bit(pBVar5,0x20);
      if (iVar3 != 0) {
        local_20 = (int)*mod->d;
        uStack_1c = 0;
        local_18.top = (int)(local_20 != 0);
        pBVar6 = BN_mod_inverse(ret,pBVar5,&local_18,ctx);
        if ((pBVar6 != (BIGNUM *)0x0) && (iVar3 = BN_lshift(ret,ret,0x20), iVar3 != 0)) {
          if (ret->top == 0) {
            iVar3 = BN_set_word(ret,0xffffffff);
          }
          else {
            iVar3 = BN_sub_word(ret,1);
          }
          if ((iVar3 != 0) && (iVar3 = BN_div(ret,(BIGNUM *)0x0,ret,&local_18,ctx), iVar3 != 0)) {
            uVar4 = 0;
            if (0 < ret->top) {
              uVar4 = (undefined4)*ret->d;
            }
            *(undefined4 *)mont->n0 = uVar4;
            *(undefined4 *)((long)mont->n0 + 4) = 0;
            BN_set_word(pBVar5,0);
            iVar3 = BN_set_bit(pBVar5,mont->ri << 1);
            if ((iVar3 != 0) &&
               (iVar3 = BN_div((BIGNUM *)0x0,pBVar5,pBVar5,&mont->N,ctx), iVar3 != 0)) {
              iVar3 = (mont->RR).top;
              iVar2 = (mont->N).top;
              if (iVar3 < iVar2) {
                memset((void *)((long)(mont->RR).d + (long)iVar3 * 4),0,
                       ((ulong)(uint)((iVar2 + -1) - iVar3) + 1) * 4);
              }
              (mont->RR).top = iVar2;
              iVar3 = 1;
              goto LAB_0029d6a4;
            }
            goto LAB_0029d6a0;
          }
        }
      }
      iVar3 = 0;
      goto LAB_0029d6a4;
    }
  }
LAB_0029d6a0:
  iVar3 = 0;
LAB_0029d6a4:
  BN_CTX_end(ctx);
  return iVar3;
}

