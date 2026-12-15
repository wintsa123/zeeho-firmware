// 功能：功能未能确认；可见对 ERR_put_error、EC_GROUP_method_of 的调用。
// rea decompile_all
// name: EC_KEY_copy
// address: 0x231290
// body: available
// range: 0x231290-0x2313ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


EC_KEY * EC_KEY_copy(EC_KEY *dst,EC_KEY *src)

{
  undefined4 uVar1;
  int iVar2;
  EC_METHOD *meth;
  EC_GROUP *pEVar3;
  EC_POINT *dst_00;
  BIGNUM *a;
  long lVar4;
  BIGNUM *pBVar5;
  long *plVar6;
  
  if (dst == (EC_KEY *)0x0 || src == (EC_KEY *)0x0) {
    ERR_put_error(0x10,0xb2,0x43,"ec_key.c",0x91);
  }
  else {
    if (*(EC_GROUP **)(src + 8) != (EC_GROUP *)0x0) {
      meth = EC_GROUP_method_of(*(EC_GROUP **)(src + 8));
      if (*(EC_GROUP **)(dst + 8) != (EC_GROUP *)0x0) {
        EC_GROUP_free(*(EC_GROUP **)(dst + 8));
      }
      pEVar3 = EC_GROUP_new(meth);
      *(EC_GROUP **)(dst + 8) = pEVar3;
      if (pEVar3 == (EC_GROUP *)0x0) {
        return (EC_KEY *)0x0;
      }
      iVar2 = EC_GROUP_copy(pEVar3,*(EC_GROUP **)(src + 8));
      if (iVar2 == 0) {
        return (EC_KEY *)0x0;
      }
      if ((*(long *)(src + 0x10) != 0) &&
         (pEVar3 = *(EC_GROUP **)(src + 8), pEVar3 != (EC_GROUP *)0x0)) {
        if (*(EC_POINT **)(dst + 0x10) != (EC_POINT *)0x0) {
          EC_POINT_free(*(EC_POINT **)(dst + 0x10));
          pEVar3 = *(EC_GROUP **)(src + 8);
        }
        dst_00 = EC_POINT_new(pEVar3);
        *(EC_POINT **)(dst + 0x10) = dst_00;
        if (dst_00 == (EC_POINT *)0x0) {
          return (EC_KEY *)0x0;
        }
        iVar2 = EC_POINT_copy(dst_00,*(EC_POINT **)(src + 0x10));
        if (iVar2 == 0) {
          return (EC_KEY *)0x0;
        }
      }
    }
    pBVar5 = *(BIGNUM **)(src + 0x18);
    if (pBVar5 != (BIGNUM *)0x0) {
      a = *(BIGNUM **)(dst + 0x18);
      if (a == (BIGNUM *)0x0) {
        a = BN_new();
        *(BIGNUM **)(dst + 0x18) = a;
        if (a == (BIGNUM *)0x0) {
          return (EC_KEY *)0x0;
        }
        pBVar5 = *(BIGNUM **)(src + 0x18);
      }
      pBVar5 = BN_copy(a,pBVar5);
      if (pBVar5 == (BIGNUM *)0x0) {
        return (EC_KEY *)0x0;
      }
    }
    EC_EX_DATA_free_all_data(dst + 0x30);
    plVar6 = *(long **)(src + 0x30);
    while( true ) {
      if (plVar6 == (long *)0x0) {
        *(undefined8 *)(dst + 0x20) = *(undefined8 *)(src + 0x20);
        uVar1 = *(undefined4 *)(src + 0x2c);
        *(undefined4 *)dst = *(undefined4 *)src;
        *(undefined4 *)(dst + 0x2c) = uVar1;
        return dst;
      }
      lVar4 = (*(code *)plVar6[2])(plVar6[1]);
      if ((lVar4 == 0) ||
         (iVar2 = EC_EX_DATA_set_data(dst + 0x30,lVar4,plVar6[2],plVar6[3],plVar6[4]), iVar2 == 0))
      break;
      plVar6 = (long *)*plVar6;
    }
  }
  return (EC_KEY *)0x0;
}

