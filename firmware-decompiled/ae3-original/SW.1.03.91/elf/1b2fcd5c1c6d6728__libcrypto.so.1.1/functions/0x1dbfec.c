// 功能：功能未能确认；可见对 BN_MONT_CTX_free、BN_MONT_CTX_new 的调用。
// rea decompile_all
// name: EC_GROUP_copy
// address: 0x1dbfec
// body: available
// range: 0x1dbfec-0x1dc1ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int EC_GROUP_copy(EC_GROUP *dst,EC_GROUP *src)

{
  int iVar1;
  BN_MONT_CTX *pBVar2;
  undefined8 uVar3;
  EC_POINT *pEVar4;
  BIGNUM *pBVar5;
  void *__dest;
  long lVar6;
  int line;
  
  if (*(long *)(*(long *)dst + 0x20) == 0) {
    line = 0x85;
    iVar1 = 0x42;
    goto LAB_001dc020;
  }
  if (*(long *)dst != *(long *)src) {
    line = 0x89;
    iVar1 = 0x65;
    goto LAB_001dc020;
  }
  if (dst == src) {
    return 1;
  }
  *(undefined4 *)(dst + 0x20) = *(undefined4 *)(src + 0x20);
  *(undefined4 *)(dst + 0x98) = *(undefined4 *)(src + 0x98);
  iVar1 = *(int *)(src + 0x98);
  if (iVar1 == 4) {
    uVar3 = FUN_00209db8(*(undefined8 *)(src + 0xa0));
LAB_001dc0c0:
    *(undefined8 *)(dst + 0xa0) = uVar3;
  }
  else {
    if (iVar1 == 5) {
      uVar3 = FUN_001dd0e4(*(undefined8 *)(src + 0xa0));
      goto LAB_001dc0c0;
    }
    if (iVar1 == 0) {
      *(undefined8 *)(dst + 0xa0) = 0;
    }
  }
  if (*(long *)(src + 0x90) == 0) {
    BN_MONT_CTX_free(*(BN_MONT_CTX **)(dst + 0x90));
    *(undefined8 *)(dst + 0x90) = 0;
  }
  else {
    if (*(BN_MONT_CTX **)(dst + 0x90) == (BN_MONT_CTX *)0x0) {
      pBVar2 = BN_MONT_CTX_new();
      *(BN_MONT_CTX **)(dst + 0x90) = pBVar2;
      if (pBVar2 == (BN_MONT_CTX *)0x0) {
        return 0;
      }
    }
    pBVar2 = BN_MONT_CTX_copy(*(BN_MONT_CTX **)(dst + 0x90),*(BN_MONT_CTX **)(src + 0x90));
    if (pBVar2 == (BN_MONT_CTX *)0x0) {
      return 0;
    }
  }
  if (*(long *)(src + 8) == 0) {
    EC_POINT_clear_free(*(EC_POINT **)(dst + 8));
    *(undefined8 *)(dst + 8) = 0;
  }
  else {
    if (*(EC_POINT **)(dst + 8) == (EC_POINT *)0x0) {
      pEVar4 = EC_POINT_new(dst);
      *(EC_POINT **)(dst + 8) = pEVar4;
      if (pEVar4 == (EC_POINT *)0x0) {
        return 0;
      }
    }
    iVar1 = EC_POINT_copy(*(EC_POINT **)(dst + 8),*(EC_POINT **)(src + 8));
    if (iVar1 == 0) {
      return 0;
    }
  }
  if ((**(uint **)src >> 1 & 1) == 0) {
    pBVar5 = BN_copy(*(BIGNUM **)(dst + 0x10),*(BIGNUM **)(src + 0x10));
    if (pBVar5 == (BIGNUM *)0x0) {
      return 0;
    }
    pBVar5 = BN_copy(*(BIGNUM **)(dst + 0x18),*(BIGNUM **)(src + 0x18));
    if (pBVar5 == (BIGNUM *)0x0) {
      return 0;
    }
  }
  lVar6 = *(long *)(src + 0x30);
  *(undefined4 *)(dst + 0x24) = *(undefined4 *)(src + 0x24);
  *(undefined4 *)(dst + 0x28) = *(undefined4 *)(src + 0x28);
  if (lVar6 == 0) {
    CRYPTO_free(*(void **)(dst + 0x30));
    *(undefined8 *)(dst + 0x30) = 0;
    *(undefined8 *)(dst + 0x38) = 0;
  }
  else {
    CRYPTO_free(*(void **)(dst + 0x30));
    __dest = CRYPTO_malloc((int)*(undefined8 *)(src + 0x38),"crypto/ec/ec_lib.c",0xd9);
    *(void **)(dst + 0x30) = __dest;
    if (__dest == (void *)0x0) {
      line = 0xda;
      iVar1 = 0x41;
LAB_001dc020:
      ERR_put_error(0x10,0x6a,iVar1,"crypto/ec/ec_lib.c",line);
      return 0;
    }
    memcpy(__dest,*(void **)(src + 0x30),*(size_t *)(src + 0x38));
    *(undefined8 *)(dst + 0x38) = *(undefined8 *)(src + 0x38);
  }
                    /* WARNING: Could not recover jumptable at 0x001dc1f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*(long *)dst + 0x20))(dst,src);
  return iVar1;
}

