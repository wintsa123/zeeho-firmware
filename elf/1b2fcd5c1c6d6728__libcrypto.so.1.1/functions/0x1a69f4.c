// 功能：功能未能确认；可见对 BN_is_zero、BN_CTX_start 的调用。
// rea decompile_all
// name: BN_MONT_CTX_set
// address: 0x1a69f4
// body: available
// range: 0x1a69f4-0x1a6c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int BN_MONT_CTX_set(BN_MONT_CTX *mont,BIGNUM *mod,BN_CTX *ctx)

{
  BIGNUM *a;
  uint uVar1;
  int iVar2;
  int iVar3;
  BIGNUM *ret;
  BIGNUM *pBVar4;
  ulong uVar5;
  ulong uVar6;
  BIGNUM *pBVar7;
  ulong local_28 [2];
  BIGNUM local_18;
  
  iVar2 = BN_is_zero(mod);
  if (iVar2 != 0) {
    return 0;
  }
  BN_CTX_start(ctx);
  ret = BN_CTX_get(ctx);
  iVar2 = 0;
  if (ret != (BIGNUM *)0x0) {
    a = &mont->N;
    pBVar4 = BN_copy(a,mod);
    if (pBVar4 != (BIGNUM *)0x0) {
      iVar3 = BN_get_flags(mod,4);
      if (iVar3 != 0) {
        BN_set_flags(a,4);
      }
      (mont->N).neg = 0;
      FUN_001a4be4(&local_18);
      local_18.d = local_28;
      local_18.dmax = 2;
      local_18.neg = 0;
      iVar3 = BN_get_flags(mod,4);
      if (iVar3 != 0) {
        BN_set_flags(&local_18,4);
      }
      iVar3 = BN_num_bits(mod);
      pBVar4 = &mont->RR;
      mont->ri = (iVar3 + 0x3f) / 0x40 << 6;
      BN_set_word(pBVar4,0);
      iVar3 = BN_set_bit(pBVar4,0x40);
      if (iVar3 != 0) {
        local_28[0] = *mod->d;
        local_28[1] = 0;
        local_18.top = (int)(local_28[0] != 0);
        iVar3 = BN_is_one(&local_18);
        if (iVar3 == 0) {
          pBVar7 = BN_mod_inverse(ret,pBVar4,&local_18,ctx);
          if (pBVar7 == (BIGNUM *)0x0) goto LAB_001a6bf4;
        }
        else {
          BN_set_word(ret,0);
        }
        iVar3 = BN_lshift(ret,ret,0x40);
        if (iVar3 != 0) {
          iVar3 = BN_is_zero(ret);
          if (iVar3 == 0) {
            iVar3 = BN_sub_word(ret,1);
          }
          else {
            iVar3 = BN_set_word(ret,0xffffffffffffffff);
          }
          if ((iVar3 != 0) && (iVar3 = BN_div(ret,(BIGNUM *)0x0,ret,&local_18,ctx), iVar3 != 0)) {
            if (ret->top < 1) {
              uVar5 = 0;
            }
            else {
              uVar5 = *ret->d;
            }
            mont->n0[0] = uVar5;
            mont->n0[1] = 0;
            BN_set_word(pBVar4,0);
            iVar3 = BN_set_bit(pBVar4,mont->ri << 1);
            if ((iVar3 != 0) && (iVar3 = BN_div((BIGNUM *)0x0,pBVar4,pBVar4,a,ctx), iVar3 != 0)) {
              uVar1 = (mont->RR).top;
              uVar6 = (ulong)uVar1;
              iVar3 = (mont->N).top;
              uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar6 << 3;
              for (; (int)uVar6 < iVar3; uVar6 = (ulong)((int)uVar6 + 1)) {
                *(undefined8 *)((long)(mont->RR).d + uVar5) = 0;
                uVar5 = uVar5 + 8;
              }
              iVar2 = 1;
              (mont->RR).top = iVar3;
            }
          }
        }
      }
    }
  }
LAB_001a6bf4:
  BN_CTX_end(ctx);
  return iVar2;
}

