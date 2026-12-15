// 功能：功能未能确认；可见对 ERR_put_error、PKCS12_verify_mac 的调用。
// rea decompile_all
// name: PKCS12_newpass
// address: 0x2424e4
// body: available
// range: 0x2424e4-0x242853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int PKCS12_newpass(PKCS12 *p12,char *oldpass,char *newpass)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  stack_st_PKCS7 *psVar5;
  stack_st_PKCS7 *safes;
  ASN1_OCTET_STRING *pAVar6;
  long lVar7;
  PKCS8_PRIV_KEY_INFO *p8;
  X509_SIG *pXVar8;
  ASN1_STRING *a;
  stack_st_PKCS12_SAFEBAG *bags;
  PKCS7 *pPVar9;
  int local_60;
  int iStack_5c;
  int local_58;
  int local_54;
  int iStack_50;
  uint local_4c;
  ASN1_STRING *local_48;
  undefined8 local_40 [8];
  
  if (p12 == (PKCS12 *)0x0) {
    ERR_put_error(0x23,0x80,0x69,"crypto/pkcs12/p12_npas.c",0x26);
    return 0;
  }
  iVar1 = PKCS12_verify_mac(p12,oldpass,-1);
  if (iVar1 == 0) {
    iVar2 = 0x2d;
    iVar1 = 0x71;
    goto LAB_00242570;
  }
  local_60 = 0;
  iStack_5c = 0;
  local_58 = 0;
  local_48 = (ASN1_STRING *)0x0;
  psVar5 = PKCS12_unpack_authsafes(p12);
  if ((psVar5 == (stack_st_PKCS7 *)0x0) ||
     (safes = (stack_st_PKCS7 *)OPENSSL_sk_new_null(), safes == (stack_st_PKCS7 *)0x0)) {
    safes = (stack_st_PKCS7 *)0x0;
LAB_00242844:
    bags = (stack_st_PKCS12_SAFEBAG *)0x0;
LAB_00242760:
    iVar1 = 0;
  }
  else {
    for (iVar1 = 0; iVar2 = OPENSSL_sk_num(psVar5), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      pPVar9 = (PKCS7 *)OPENSSL_sk_value(psVar5,iVar1);
      iVar2 = OBJ_obj2nid(pPVar9->type);
      if (iVar2 == 0x15) {
        bags = PKCS12_unpack_p7data(pPVar9);
LAB_002426c8:
        if (bags == (stack_st_PKCS12_SAFEBAG *)0x0) goto LAB_00242760;
        for (iVar4 = 0; iVar3 = OPENSSL_sk_num(bags), iVar4 < iVar3; iVar4 = iVar4 + 1) {
          lVar7 = OPENSSL_sk_value(bags,iVar4);
          iVar3 = PKCS12_SAFEBAG_get_nid();
          if (iVar3 == 0x97) {
            p8 = PKCS8_decrypt(*(X509_SIG **)(lVar7 + 8),oldpass,-1);
            if (p8 == (PKCS8_PRIV_KEY_INFO *)0x0) goto LAB_00242760;
            X509_SIG_get0(*(undefined8 *)(lVar7 + 8),local_40,0);
            iVar3 = FUN_0024245c(local_40[0],&local_54,&local_4c,&iStack_50);
            if (iVar3 == 0) goto LAB_00242760;
            pXVar8 = PKCS8_encrypt(local_54,(EVP_CIPHER *)0x0,newpass,-1,(uchar *)0x0,iStack_50,
                                   local_4c,p8);
            PKCS8_PRIV_KEY_INFO_free(p8);
            if (pXVar8 == (X509_SIG *)0x0) goto LAB_00242760;
            X509_SIG_free(*(X509_SIG **)(lVar7 + 8));
            *(X509_SIG **)(lVar7 + 8) = pXVar8;
          }
        }
        if (iVar2 == 0x15) {
          pPVar9 = PKCS12_pack_p7data(bags);
        }
        else {
          pPVar9 = PKCS12_pack_p7encdata(local_60,newpass,-1,(uchar *)0x0,local_58,iStack_5c,bags);
        }
        if ((pPVar9 == (PKCS7 *)0x0) || (iVar2 = OPENSSL_sk_push(safes,pPVar9), iVar2 == 0))
        goto LAB_00242760;
        OPENSSL_sk_pop_free(bags,PKCS12_SAFEBAG_free);
      }
      else if (iVar2 == 0x1a) {
        bags = PKCS12_unpack_p7encdata(pPVar9,oldpass,-1);
        iVar4 = FUN_0024245c((((pPVar9->d).sign)->md_algs->stack).data,&local_60,&iStack_5c,
                             &local_58);
        if (iVar4 != 0) goto LAB_002426c8;
        goto LAB_00242760;
      }
    }
    pPVar9 = p12->authsafes;
    a = (pPVar9->d).data;
    pAVar6 = ASN1_OCTET_STRING_new();
    (pPVar9->d).data = pAVar6;
    if ((pAVar6 == (ASN1_OCTET_STRING *)0x0) ||
       (iVar1 = PKCS12_pack_authsafes(p12,safes), iVar1 == 0)) {
LAB_0024282c:
      if (a != (ASN1_STRING *)0x0) {
        ASN1_OCTET_STRING_free((p12->authsafes->d).data);
        (p12->authsafes->d).data = a;
      }
      goto LAB_00242844;
    }
    iVar1 = PKCS12_gen_mac(p12,newpass,-1,(uchar *)local_40,&local_4c);
    if (iVar1 == 0) goto LAB_0024282c;
    X509_SIG_getm(p12->mac->dinfo,0,&local_48);
    iVar1 = ASN1_OCTET_STRING_set(local_48,local_40,local_4c);
    if (iVar1 == 0) goto LAB_0024282c;
    iVar1 = 1;
    bags = (stack_st_PKCS12_SAFEBAG *)0x0;
    ASN1_OCTET_STRING_free(a);
  }
  OPENSSL_sk_pop_free(bags,PKCS12_SAFEBAG_free);
  OPENSSL_sk_pop_free(psVar5,PKCS7_free);
  OPENSSL_sk_pop_free(safes,PKCS7_free);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar2 = 0x32;
  iVar1 = 0x72;
LAB_00242570:
  ERR_put_error(0x23,0x80,iVar1,"crypto/pkcs12/p12_npas.c",iVar2);
  return 0;
}

