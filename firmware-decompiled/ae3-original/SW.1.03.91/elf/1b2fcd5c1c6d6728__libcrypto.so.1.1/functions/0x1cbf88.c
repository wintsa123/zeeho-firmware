// 功能：功能未能确认；可见对 ERR_put_error、BN_num_bits 的调用。
// rea decompile_all
// name: FUN_001cbf88
// address: 0x1cbf88
// body: available
// range: 0x1cbf88-0x1cc273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001cbf88(uchar *param_1,int param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  int iVar2;
  BIGNUM *ret;
  BIGNUM *ret_00;
  BIGNUM *r;
  BN_CTX *ctx;
  BIGNUM *pBVar3;
  BN_MONT_CTX *m_ctx;
  int line;
  code *pcVar4;
  ulong uVar5;
  BIGNUM *local_10;
  BIGNUM *local_8;
  
  if (((*(long *)(param_4 + 8) == 0) || (*(BIGNUM **)(param_4 + 0x10) == (BIGNUM *)0x0)) ||
     (*(long *)(param_4 + 0x18) == 0)) {
    line = 0x126;
    iVar2 = 0x65;
LAB_001cbfdc:
    ERR_put_error(10,0x71,iVar2,"crypto/dsa/dsa_ossl.c",line);
    return 0xffffffff;
  }
  uVar1 = BN_num_bits(*(BIGNUM **)(param_4 + 0x10));
  if (((uVar1 & 0xffffffbf) != 0xa0) && (uVar1 != 0x100)) {
    line = 0x12d;
    iVar2 = 0x66;
    goto LAB_001cbfdc;
  }
  iVar2 = BN_num_bits(*(BIGNUM **)(param_4 + 8));
  if (10000 < iVar2) {
    line = 0x132;
    iVar2 = 0x67;
    goto LAB_001cbfdc;
  }
  ret = BN_new();
  ret_00 = BN_new();
  r = BN_new();
  ctx = BN_CTX_new();
  if ((ret != (BIGNUM *)0x0 && ret_00 != (BIGNUM *)0x0) &&
     (r != (BIGNUM *)0x0 && ctx != (BN_CTX *)0x0)) {
    DSA_SIG_get0(param_3,&local_10,&local_8);
    iVar2 = BN_is_zero(local_10);
    if ((iVar2 != 0) ||
       ((((iVar2 = BN_is_negative(local_10), iVar2 != 0 ||
          (iVar2 = BN_ucmp(local_10,*(BIGNUM **)(param_4 + 0x10)), -1 < iVar2)) ||
         (iVar2 = BN_is_zero(local_8), iVar2 != 0)) ||
        ((iVar2 = BN_is_negative(local_8), iVar2 != 0 ||
         (iVar2 = BN_ucmp(local_8,*(BIGNUM **)(param_4 + 0x10)), -1 < iVar2)))))) {
      uVar5 = 0;
      goto LAB_001cc0c4;
    }
    pBVar3 = BN_mod_inverse(ret_00,local_8,*(BIGNUM **)(param_4 + 0x10),ctx);
    if (pBVar3 != (BIGNUM *)0x0) {
      iVar2 = (int)uVar1 >> 3;
      if (param_2 < (int)uVar1 >> 3) {
        iVar2 = param_2;
      }
      pBVar3 = BN_bin2bn(param_1,iVar2,ret);
      if (((pBVar3 != (BIGNUM *)0x0) &&
          (iVar2 = BN_mod_mul(ret,ret,ret_00,*(BIGNUM **)(param_4 + 0x10),ctx), iVar2 != 0)) &&
         (iVar2 = BN_mod_mul(ret_00,local_10,ret_00,*(BIGNUM **)(param_4 + 0x10),ctx), iVar2 != 0))
      {
        if ((*(uint *)(param_4 + 0x30) & 1) == 0) {
          m_ctx = (BN_MONT_CTX *)0x0;
        }
        else {
          m_ctx = BN_MONT_CTX_set_locked
                            ((BN_MONT_CTX **)(param_4 + 0x38),(int)*(undefined8 *)(param_4 + 0x60),
                             *(BIGNUM **)(param_4 + 8),ctx);
          if (m_ctx == (BN_MONT_CTX *)0x0) goto LAB_001cc1b8;
        }
        pcVar4 = *(code **)(*(long *)(param_4 + 0x50) + 0x20);
        if (pcVar4 == (code *)0x0) {
          iVar2 = BN_mod_exp2_mont(r,*(BIGNUM **)(param_4 + 0x18),ret,*(BIGNUM **)(param_4 + 0x20),
                                   ret_00,*(BIGNUM **)(param_4 + 8),ctx,m_ctx);
        }
        else {
          iVar2 = (*pcVar4)(param_4,r,*(BIGNUM **)(param_4 + 0x18),ret,*(BIGNUM **)(param_4 + 0x20),
                            ret_00,*(BIGNUM **)(param_4 + 8),ctx,m_ctx);
        }
        if ((iVar2 != 0) &&
           (iVar2 = BN_div((BIGNUM *)0x0,ret,r,*(BIGNUM **)(param_4 + 0x10),ctx), iVar2 != 0)) {
          iVar2 = BN_ucmp(ret,local_10);
          uVar5 = (ulong)(iVar2 == 0);
          goto LAB_001cc0c4;
        }
      }
    }
  }
LAB_001cc1b8:
  uVar5 = 0xffffffff;
  ERR_put_error(10,0x71,3,"crypto/dsa/dsa_ossl.c",0x17e);
LAB_001cc0c4:
  BN_CTX_free(ctx);
  BN_free(ret);
  BN_free(ret_00);
  BN_free(r);
  return uVar5;
}

