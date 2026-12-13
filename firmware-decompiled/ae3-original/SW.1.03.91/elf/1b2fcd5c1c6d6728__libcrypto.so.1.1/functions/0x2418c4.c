// 功能：功能未能确认；可见对 OPENSSL_sk_num、OPENSSL_sk_value 的调用。
// rea decompile_all
// name: FUN_002418c4
// address: 0x2418c4
// body: available
// range: 0x2418c4-0x241acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002418c4(undefined8 param_1,char *param_2,long *param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 uVar2;
  PKCS12_SAFEBAG *bag;
  long lVar3;
  PKCS8_PRIV_KEY_INFO *pPVar4;
  EVP_PKEY *pEVar5;
  X509 *x;
  undefined8 uVar6;
  int iVar7;
  int *piVar8;
  ASN1_STRING *in;
  uchar *local_8;
  
  iVar7 = 0;
  do {
    iVar1 = OPENSSL_sk_num(param_1);
    if (iVar1 <= iVar7) {
      return 1;
    }
    bag = (PKCS12_SAFEBAG *)OPENSSL_sk_value(param_1,iVar7);
    lVar3 = PKCS12_SAFEBAG_get0_attr(bag,0x9c);
    if (lVar3 == 0) {
      in = (ASN1_STRING *)0x0;
    }
    else {
      in = *(ASN1_STRING **)(lVar3 + 8);
    }
    lVar3 = PKCS12_SAFEBAG_get0_attr(bag,0x9d);
    if (lVar3 == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = *(int **)(lVar3 + 8);
    }
    uVar2 = PKCS12_SAFEBAG_get_nid(bag);
    switch(uVar2) {
    case 0x96:
      if ((param_3 != (long *)0x0) && (*param_3 == 0)) {
        pPVar4 = (PKCS8_PRIV_KEY_INFO *)PKCS12_SAFEBAG_get0_p8inf(bag);
        pEVar5 = EVP_PKCS82PKEY(pPVar4);
        *param_3 = (long)pEVar5;
LAB_002419ac:
        if (pEVar5 == (EVP_PKEY *)0x0) {
          return 0;
        }
      }
      break;
    case 0x97:
      if ((param_3 != (long *)0x0) && (*param_3 == 0)) {
        pPVar4 = PKCS12_decrypt_skey(bag,param_2,-1);
        if (pPVar4 == (PKCS8_PRIV_KEY_INFO *)0x0) {
          return 0;
        }
        pEVar5 = EVP_PKCS82PKEY(pPVar4);
        *param_3 = (long)pEVar5;
        PKCS8_PRIV_KEY_INFO_free(pPVar4);
        pEVar5 = (EVP_PKEY *)*param_3;
        goto LAB_002419ac;
      }
      break;
    case 0x98:
      iVar1 = PKCS12_SAFEBAG_get_bag_nid(bag);
      if (iVar1 == 0x9e) {
        x = (X509 *)PKCS12_SAFEBAG_get1_cert(bag);
        if (x == (X509 *)0x0) {
          return 0;
        }
        if ((piVar8 != (int *)0x0) &&
           (iVar1 = X509_keyid_set1(x,*(uchar **)(piVar8 + 2),*piVar8), iVar1 == 0)) {
LAB_00241a48:
          X509_free(x);
          return 0;
        }
        if ((in != (ASN1_STRING *)0x0) && (iVar1 = ASN1_STRING_to_UTF8(&local_8,in), -1 < iVar1)) {
          iVar1 = X509_alias_set1(x,local_8,iVar1);
          CRYPTO_free(local_8);
          if (iVar1 == 0) goto LAB_00241a48;
        }
        iVar1 = OPENSSL_sk_push(param_4,x);
        if (iVar1 == 0) goto LAB_00241a48;
      }
      break;
    case 0x9b:
      uVar6 = PKCS12_SAFEBAG_get0_safes(bag);
      iVar1 = FUN_002418c4(uVar6,param_2,param_3,param_4);
      if (iVar1 == 0) {
        return 0;
      }
    }
    iVar7 = iVar7 + 1;
  } while( true );
}

