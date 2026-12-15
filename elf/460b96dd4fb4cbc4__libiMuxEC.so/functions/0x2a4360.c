// 功能：功能未能确认；可见对 ERR_put_error、EC_KEY_get0_group 的调用。
// rea decompile_all
// name: FUN_002a4360
// address: 0x2a4360
// body: available
// range: 0x2a4360-0x2a45af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_002a4360(long param_1,void *param_2,size_t *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  EC_KEY *pEVar4;
  EC_GROUP *pEVar5;
  void *out;
  EC_POINT *pEVar6;
  long lVar7;
  size_t outlen;
  
  lVar7 = *(long *)(param_1 + 0x28);
  if (*(char *)(lVar7 + 0x19) == '\x01') {
    if ((*(long *)(param_1 + 0x10) == 0) || (*(long *)(param_1 + 0x18) == 0)) {
LAB_002a450c:
      ERR_put_error(0x10,0xd9,0x8c,"ec_pmeth.c",0xd8);
      return false;
    }
    pEVar4 = *(EC_KEY **)(lVar7 + 0x10);
    if (pEVar4 == (EC_KEY *)0x0) {
      pEVar4 = *(EC_KEY **)(*(long *)(param_1 + 0x10) + 0x20);
    }
    if (param_2 == (void *)0x0) {
      pEVar5 = EC_KEY_get0_group(pEVar4);
      iVar2 = EC_GROUP_get_degree(pEVar5);
      iVar3 = iVar2 + 0xe;
      if (-1 < iVar2 + 7) {
        iVar3 = iVar2 + 7;
      }
      *param_3 = (long)(iVar3 >> 3);
      return true;
    }
    pEVar6 = EC_KEY_get0_public_key(*(EC_KEY **)(*(long *)(param_1 + 0x18) + 0x20));
    iVar3 = ECDH_compute_key(param_2,*param_3,pEVar6,pEVar4,(KDF *)0x0);
    if (0 < iVar3) {
      *param_3 = (long)iVar3;
      return true;
    }
  }
  else {
    if (param_2 == (void *)0x0) {
      *param_3 = *(size_t *)(lVar7 + 0x38);
      return true;
    }
    if (*param_3 == *(size_t *)(lVar7 + 0x38)) {
      if ((*(long *)(param_1 + 0x10) == 0) || (*(long *)(param_1 + 0x18) == 0)) goto LAB_002a450c;
      pEVar4 = *(EC_KEY **)(lVar7 + 0x10);
      if (pEVar4 == (EC_KEY *)0x0) {
        pEVar4 = *(EC_KEY **)(*(long *)(param_1 + 0x10) + 0x20);
      }
      pEVar5 = EC_KEY_get0_group(pEVar4);
      iVar2 = EC_GROUP_get_degree(pEVar5);
      iVar3 = iVar2 + 0xe;
      if (-1 < iVar2 + 7) {
        iVar3 = iVar2 + 7;
      }
      out = CRYPTO_malloc(iVar3 >> 3,"ec_pmeth.c",0x105);
      if (out != (void *)0x0) {
        outlen = (size_t)(iVar3 >> 3);
        if ((*(long *)(param_1 + 0x10) == 0) || (*(long *)(param_1 + 0x18) == 0)) {
          bVar1 = false;
          ERR_put_error(0x10,0xd9,0x8c,"ec_pmeth.c",0xd8);
        }
        else {
          pEVar4 = *(EC_KEY **)(*(long *)(param_1 + 0x28) + 0x10);
          if (pEVar4 == (EC_KEY *)0x0) {
            pEVar4 = *(EC_KEY **)(*(long *)(param_1 + 0x10) + 0x20);
          }
          bVar1 = false;
          pEVar6 = EC_KEY_get0_public_key(*(EC_KEY **)(*(long *)(param_1 + 0x18) + 0x20));
          iVar3 = ECDH_compute_key(out,outlen,pEVar6,pEVar4,(KDF *)0x0);
          if (0 < iVar3) {
            outlen = (size_t)iVar3;
            iVar3 = ECDH_KDF_X9_62(param_2,*param_3,out,outlen,*(undefined8 *)(lVar7 + 0x28),
                                   *(undefined8 *)(lVar7 + 0x30),*(undefined8 *)(lVar7 + 0x20));
            bVar1 = iVar3 != 0;
          }
        }
        OPENSSL_cleanse(out,outlen);
        CRYPTO_free(out);
        return bVar1;
      }
    }
  }
  return false;
}

