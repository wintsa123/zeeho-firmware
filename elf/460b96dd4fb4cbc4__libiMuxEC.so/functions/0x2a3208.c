// 功能：功能未能确认；可见对 EC_KEY_get0_group、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_002a3208
// address: 0x2a3208
// body: available
// range: 0x2a3208-0x2a3483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002a3208(X509_PUBKEY *param_1,long param_2)

{
  int iVar1;
  EC_GROUP *group;
  ASN1_STRING *a;
  ASN1_OBJECT *aobj;
  uchar *penc;
  ASN1_OBJECT *pAVar2;
  EC_KEY *key;
  uchar *local_8;
  
  key = *(EC_KEY **)(param_2 + 0x20);
  if ((key == (EC_KEY *)0x0) || (group = EC_KEY_get0_group(key), group == (EC_GROUP *)0x0)) {
    ERR_put_error(0x10,0xdf,0x7c,"ec_ameth.c",0x51);
  }
  else {
    iVar1 = EC_GROUP_get_asn1_flag(group);
    if ((iVar1 != 0) && (iVar1 = EC_GROUP_get_curve_name(group), iVar1 != 0)) {
      pAVar2 = OBJ_nid2obj(iVar1);
      iVar1 = i2o_ECPublicKey(key,(uchar **)0x0);
      if (iVar1 < 1) {
        ASN1_OBJECT_free(pAVar2);
        return 0;
      }
      penc = CRYPTO_malloc(iVar1,"ec_ameth.c",0x7b);
      if (penc == (uchar *)0x0) {
        ASN1_OBJECT_free(pAVar2);
        return 0;
      }
      local_8 = penc;
      iVar1 = i2o_ECPublicKey(key,&local_8);
      if (0 < iVar1) {
        aobj = OBJ_nid2obj(0x198);
        iVar1 = X509_PUBKEY_set0_param(param_1,aobj,6,pAVar2,penc,iVar1);
        if (iVar1 != 0) {
          return 1;
        }
      }
      ASN1_OBJECT_free(pAVar2);
LAB_002a3390:
      CRYPTO_free(penc);
      return 0;
    }
    a = ASN1_STRING_new();
    if (a != (ASN1_STRING *)0x0) {
      iVar1 = i2d_ECParameters(key,&a->data);
      a->length = iVar1;
      if (0 < iVar1) {
        iVar1 = i2o_ECPublicKey(key,(uchar **)0x0);
        if (iVar1 < 1) {
          ASN1_STRING_free(a);
          return 0;
        }
        penc = CRYPTO_malloc(iVar1,"ec_ameth.c",0x7b);
        if (penc == (uchar *)0x0) {
          ASN1_STRING_free(a);
          return 0;
        }
        local_8 = penc;
        iVar1 = i2o_ECPublicKey(key,&local_8);
        if (0 < iVar1) {
          pAVar2 = OBJ_nid2obj(0x198);
          iVar1 = X509_PUBKEY_set0_param(param_1,pAVar2,0x10,a,penc,iVar1);
          if (iVar1 != 0) {
            return 1;
          }
        }
        ASN1_STRING_free(a);
        goto LAB_002a3390;
      }
      ASN1_STRING_free(a);
      ERR_put_error(0x10,0xdf,0x10,"ec_ameth.c",99);
    }
  }
  ERR_put_error(0x10,0xd8,0x10,"ec_ameth.c",0x75);
  return 0;
}

