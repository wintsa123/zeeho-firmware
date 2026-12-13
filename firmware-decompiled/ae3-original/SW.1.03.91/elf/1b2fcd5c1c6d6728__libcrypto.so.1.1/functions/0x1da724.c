// 功能：功能未能确认；可见对 ERR_put_error、ENGINE_finish 的调用。
// rea decompile_all
// name: EC_KEY_copy
// address: 0x1da724
// body: available
// range: 0x1da724-0x1da903 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EC_KEY * EC_KEY_copy(EC_KEY *dst,EC_KEY *src)

{
  int iVar1;
  EC_METHOD *meth;
  EC_GROUP *dst_00;
  BIGNUM *pBVar2;
  EC_POINT *dst_01;
  code *pcVar3;
  
  if (dst == (EC_KEY *)0x0 || src == (EC_KEY *)0x0) {
    ERR_put_error(0x10,0xb2,0x43,"crypto/ec/ec_key.c",0x4c);
  }
  else {
    if (*(long *)src != *(long *)dst) {
      pcVar3 = *(code **)(*(long *)dst + 0x18);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)();
      }
      if ((*(long **)(dst + 0x18) != (long *)0x0) &&
         (pcVar3 = *(code **)(**(long **)(dst + 0x18) + 0x170), pcVar3 != (code *)0x0)) {
        (*pcVar3)(dst);
      }
      iVar1 = ENGINE_finish(*(ENGINE **)(dst + 8));
      if (iVar1 == 0) {
        return (EC_KEY *)0x0;
      }
      *(undefined8 *)(dst + 8) = 0;
    }
    if (*(EC_GROUP **)(src + 0x18) != (EC_GROUP *)0x0) {
      meth = EC_GROUP_method_of(*(EC_GROUP **)(src + 0x18));
      EC_GROUP_free(*(EC_GROUP **)(dst + 0x18));
      dst_00 = EC_GROUP_new(meth);
      *(EC_GROUP **)(dst + 0x18) = dst_00;
      if (dst_00 == (EC_GROUP *)0x0) {
        return (EC_KEY *)0x0;
      }
      iVar1 = EC_GROUP_copy(dst_00,*(EC_GROUP **)(src + 0x18));
      if (iVar1 == 0) {
        return (EC_KEY *)0x0;
      }
      if (*(long *)(src + 0x20) != 0) {
        EC_POINT_free(*(EC_POINT **)(dst + 0x20));
        dst_01 = EC_POINT_new(*(EC_GROUP **)(src + 0x18));
        *(EC_POINT **)(dst + 0x20) = dst_01;
        if (dst_01 == (EC_POINT *)0x0) {
          return (EC_KEY *)0x0;
        }
        iVar1 = EC_POINT_copy(dst_01,*(EC_POINT **)(src + 0x20));
        if (iVar1 == 0) {
          return (EC_KEY *)0x0;
        }
      }
      if (*(long *)(src + 0x28) != 0) {
        if (*(long *)(dst + 0x28) == 0) {
          pBVar2 = BN_new();
          *(BIGNUM **)(dst + 0x28) = pBVar2;
          if (pBVar2 == (BIGNUM *)0x0) {
            return (EC_KEY *)0x0;
          }
        }
        pBVar2 = BN_copy(*(BIGNUM **)(dst + 0x28),*(BIGNUM **)(src + 0x28));
        if (pBVar2 == (BIGNUM *)0x0) {
          return (EC_KEY *)0x0;
        }
        if ((*(code **)(**(long **)(src + 0x18) + 0x168) != (code *)0x0) &&
           (iVar1 = (**(code **)(**(long **)(src + 0x18) + 0x168))(dst,src), iVar1 == 0)) {
          return (EC_KEY *)0x0;
        }
      }
    }
    *(undefined4 *)(dst + 0x30) = *(undefined4 *)(src + 0x30);
    *(undefined4 *)(dst + 0x34) = *(undefined4 *)(src + 0x34);
    *(undefined4 *)(dst + 0x10) = *(undefined4 *)(src + 0x10);
    *(undefined4 *)(dst + 0x3c) = *(undefined4 *)(src + 0x3c);
    iVar1 = CRYPTO_dup_ex_data(8,(CRYPTO_EX_DATA *)(dst + 0x40),(CRYPTO_EX_DATA *)(src + 0x40));
    if (iVar1 != 0) {
      if (*(long *)src != *(long *)dst) {
        if ((*(ENGINE **)(src + 8) != (ENGINE *)0x0) &&
           (iVar1 = ENGINE_init(*(ENGINE **)(src + 8)), iVar1 == 0)) {
          return (EC_KEY *)0x0;
        }
        *(undefined8 *)(dst + 8) = *(undefined8 *)(src + 8);
        *(undefined8 *)dst = *(undefined8 *)src;
      }
      if (*(code **)(*(long *)src + 0x20) == (code *)0x0) {
        return dst;
      }
      iVar1 = (**(code **)(*(long *)src + 0x20))(dst,src);
      if (iVar1 != 0) {
        return dst;
      }
    }
  }
  return (EC_KEY *)0x0;
}

