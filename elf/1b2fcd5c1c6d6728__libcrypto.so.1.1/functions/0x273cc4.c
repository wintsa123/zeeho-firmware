// 功能：功能未能确认；可见对 BIO_write、X509_REQ_get_version 的调用。
// rea decompile_all
// name: X509_REQ_print_ex
// address: 0x273cc4
// body: available
// range: 0x273cc4-0x274273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_REQ_print_ex(BIO *bp,X509_REQ *x,ulong nmflag,ulong cflag)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  X509_NAME *nm;
  X509_PUBKEY *pub;
  EVP_PKEY *pkey;
  stack_st_X509_EXTENSION *psVar6;
  X509_ATTRIBUTE *attr;
  ASN1_TYPE *pAVar7;
  X509_EXTENSION *ex;
  ASN1_OBJECT *pAVar8;
  ASN1_OCTET_STRING *v;
  char *pcVar9;
  uint uVar10;
  uchar param2;
  ASN1_STRING *pAVar11;
  int idx;
  X509_ALGOR *local_10;
  ASN1_OBJECT *local_8;
  
  if ((nmflag & 0xf0000) == 0x40000) {
    param2 = '\n';
    iVar2 = 0xc;
  }
  else {
    iVar2 = 0;
    if (nmflag == 0) {
      iVar2 = 0x10;
    }
    param2 = ' ';
  }
  uVar10 = (uint)cflag;
  if (((cflag & 1) == 0) &&
     ((iVar1 = BIO_write(bp,"Certificate Request:\n",0x15), iVar1 < 1 ||
      (iVar1 = BIO_write(bp,"    Data:\n",10), iVar1 < 1)))) goto LAB_00273f48;
  if ((uVar10 >> 1 & 1) == 0) {
    uVar5 = X509_REQ_get_version(x);
    if (uVar5 < 3) {
      iVar1 = BIO_printf(bp,"%8sVersion: %ld (0x%lx)\n","",uVar5 + 1,uVar5);
    }
    else {
      iVar1 = BIO_printf(bp,"%8sVersion: Unknown (%ld)\n","",uVar5);
    }
    if (iVar1 < 1) goto LAB_00273f48;
  }
  if ((uVar10 >> 6 & 1) == 0) {
    iVar1 = BIO_printf(bp,"        Subject:%c",param2);
    if (iVar1 < 1) goto LAB_00273f48;
    nm = (X509_NAME *)X509_REQ_get_subject_name(x);
    iVar2 = X509_NAME_print_ex(bp,nm,iVar2,nmflag);
    if ((iVar2 < 0) || (iVar2 = BIO_write(bp,&DAT_002c779c,1), iVar2 < 1)) goto LAB_00273f48;
  }
  if ((uVar10 >> 7 & 1) == 0) {
    iVar2 = BIO_write(bp,"        Subject Public Key Info:\n",0x21);
    if ((iVar2 < 1) || (iVar2 = BIO_printf(bp,"%12sPublic Key Algorithm: ",""), iVar2 < 1))
    goto LAB_00273f48;
    pub = (X509_PUBKEY *)X509_REQ_get_X509_PUBKEY(x);
    X509_PUBKEY_get0_param(&local_8,(uchar **)0x0,(int *)0x0,(X509_ALGOR **)0x0,pub);
    iVar2 = i2a_ASN1_OBJECT(bp,local_8);
    if ((iVar2 < 1) || (iVar2 = BIO_puts(bp,"\n"), iVar2 < 1)) goto LAB_00273f48;
    pkey = (EVP_PKEY *)X509_REQ_get0_pubkey(x);
    if (pkey == (EVP_PKEY *)0x0) {
      iVar2 = BIO_printf(bp,"%12sUnable to load Public Key\n","");
      if (iVar2 < 1) goto LAB_00273f48;
      ERR_print_errors(bp);
    }
    else {
      iVar2 = EVP_PKEY_print_public(bp,pkey,0x10,(ASN1_PCTX *)0x0);
      if (iVar2 < 1) goto LAB_00273f48;
    }
  }
  if ((uVar10 >> 0xb & 1) == 0) {
    iVar2 = BIO_printf(bp,"%8sAttributes:\n","");
    if (iVar2 < 1) goto LAB_00273f48;
    iVar2 = X509_REQ_get_attr_count(x);
    if (iVar2 == 0) {
      iVar2 = BIO_printf(bp,"%12sa0:00\n","");
      if (iVar2 < 1) goto LAB_00273f48;
    }
    else {
      for (iVar2 = 0; iVar1 = X509_REQ_get_attr_count(x), iVar2 < iVar1; iVar2 = iVar2 + 1) {
        attr = X509_REQ_get_attr(x,iVar2);
        pAVar8 = X509_ATTRIBUTE_get0_object(attr);
        iVar1 = OBJ_obj2nid(pAVar8);
        iVar1 = X509_REQ_extension_nid(iVar1);
        if (iVar1 == 0) {
          iVar1 = BIO_printf(bp,"%12s","");
          if (iVar1 < 1) goto LAB_00273f48;
          iVar1 = i2a_ASN1_OBJECT(bp,pAVar8);
          if (iVar1 < 1) {
            idx = 0;
            iVar3 = 1;
            pAVar11 = (ASN1_STRING *)0x0;
            uVar5 = 0;
            goto LAB_002740a8;
          }
          iVar3 = X509_ATTRIBUTE_count(attr);
          idx = 0;
          do {
            pAVar7 = X509_ATTRIBUTE_get0_type(attr,idx);
            uVar5 = (ulong)(uint)pAVar7->type;
            pAVar11 = (pAVar7->value).asn1_string;
LAB_002740a8:
            for (iVar1 = 0x19 - iVar1; 0 < iVar1; iVar1 = iVar1 + -1) {
              iVar4 = BIO_write(bp,&DAT_00295fe7,1);
              if (iVar4 != 1) goto LAB_00273f48;
            }
            iVar4 = BIO_puts(bp,":");
            if (iVar4 < 1) goto LAB_00273f48;
            if (((uint)uVar5 < 0x17) && ((1L << (uVar5 & 0x3f) & 0x5c1000U) != 0)) {
              iVar4 = BIO_write(bp,pAVar11->data,pAVar11->length);
              if (iVar4 != pAVar11->length) goto LAB_00273f48;
              pcVar9 = "\n";
            }
            else {
              pcVar9 = "unable to print attribute\n";
            }
            iVar4 = BIO_puts(bp,pcVar9);
            if (iVar4 < 1) goto LAB_00273f48;
            idx = idx + 1;
          } while (idx < iVar3);
        }
      }
    }
  }
  if (((uVar10 >> 8 & 1) == 0) &&
     (psVar6 = X509_REQ_get_extensions(x), psVar6 != (stack_st_X509_EXTENSION *)0x0)) {
    iVar2 = BIO_printf(bp,"%8sRequested Extensions:\n","");
    if (iVar2 < 1) goto LAB_00273f48;
    for (iVar2 = 0; iVar1 = OPENSSL_sk_num(psVar6), iVar2 < iVar1; iVar2 = iVar2 + 1) {
      ex = (X509_EXTENSION *)OPENSSL_sk_value(psVar6,iVar2);
      iVar1 = BIO_printf(bp,"%12s","");
      if (iVar1 < 1) goto LAB_00273f48;
      pAVar8 = X509_EXTENSION_get_object(ex);
      iVar1 = i2a_ASN1_OBJECT(bp,pAVar8);
      if (iVar1 < 1) goto LAB_00273f48;
      iVar1 = X509_EXTENSION_get_critical(ex);
      pcVar9 = "critical";
      if (iVar1 == 0) {
        pcVar9 = "";
      }
      iVar1 = BIO_printf(bp,": %s\n",pcVar9);
      if (iVar1 < 1) goto LAB_00273f48;
      iVar1 = X509V3_EXT_print(bp,ex,cflag,0x10);
      if (iVar1 == 0) {
        iVar1 = BIO_printf(bp,"%16s","");
        if (iVar1 < 1) goto LAB_00273f48;
        v = X509_EXTENSION_get_data(ex);
        iVar1 = ASN1_STRING_print(bp,v);
        if (iVar1 < 1) goto LAB_00273f48;
      }
      iVar1 = BIO_write(bp,&DAT_002c779c,1);
      if (iVar1 < 1) goto LAB_00273f48;
    }
    OPENSSL_sk_pop_free(psVar6,X509_EXTENSION_free);
  }
  if ((uVar10 >> 9 & 1) == 0) {
    X509_REQ_get0_signature(x,&local_8,&local_10);
    iVar2 = X509_signature_print(bp,local_10,(ASN1_STRING *)local_8);
    if (iVar2 == 0) {
LAB_00273f48:
      ERR_put_error(0xb,0x79,7,"crypto/x509/t_req.c",0xcb);
      return 0;
    }
  }
  return 1;
}

