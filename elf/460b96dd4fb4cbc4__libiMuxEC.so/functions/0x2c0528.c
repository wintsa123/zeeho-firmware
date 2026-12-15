// 功能：功能未能确认；可见对 BIO_write、ASN1_INTEGER_get 的调用。
// rea decompile_all
// name: X509_print_ex
// address: 0x2c0528
// body: available
// range: 0x2c0528-0x2c0acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int X509_print_ex(BIO *bp,X509 *x,ulong nmflag,ulong cflag)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  ASN1_INTEGER *a;
  X509_NAME *pXVar4;
  EVP_PKEY *pkey;
  ulong uVar5;
  char *pcVar6;
  uint uVar7;
  long lVar8;
  X509_CINF *pXVar9;
  uchar param2;
  
  if ((nmflag & 0xf0000) == 0x40000) {
    param2 = '\n';
    iVar2 = 0xc;
  }
  else {
    iVar2 = 0x10;
    if (nmflag != 0) {
      iVar2 = 0;
    }
    param2 = ' ';
  }
  pXVar9 = x->cert_info;
  uVar7 = (uint)cflag;
  if ((cflag & 1) == 0) {
    iVar3 = BIO_write(bp,"Certificate:\n",0xd);
    if (iVar3 < 1) {
      return 0;
    }
    iVar3 = BIO_write(bp,"    Data:\n",10);
    if (iVar3 < 1) {
      return 0;
    }
  }
  if ((uVar7 >> 1 & 1) == 0) {
    uVar5 = ASN1_INTEGER_get(x->cert_info->version);
    iVar3 = BIO_printf(bp,"%8sVersion: %lu (0x%lx)\n","",uVar5 + 1,uVar5);
    if (iVar3 < 1) {
      return 0;
    }
  }
  if ((uVar7 >> 2 & 1) == 0) {
    iVar3 = BIO_write(bp,"        Serial Number:",0x16);
    if (iVar3 < 1) {
      return 0;
    }
    a = X509_get_serialNumber(x);
    if ((a->length < 8) || ((a->length == 8 && (-1 < (char)*a->data)))) {
      uVar5 = ASN1_INTEGER_get(a);
      pcVar6 = "";
      if (a->type == 0x102) {
        uVar5 = -uVar5;
        pcVar6 = "-";
      }
      iVar3 = BIO_printf(bp," %s%lu (%s0x%lx)\n",pcVar6,uVar5,pcVar6,uVar5);
      if (iVar3 < 1) {
        return 0;
      }
    }
    else {
      pcVar6 = "";
      if (a->type == 0x102) {
        pcVar6 = " (Negative)";
      }
      iVar3 = BIO_printf(bp,"\n%12s%s","",pcVar6);
      if (iVar3 < 1) {
        return 0;
      }
      lVar8 = 0;
      while( true ) {
        if (a->length <= (int)lVar8) break;
        pbVar1 = a->data + lVar8;
        if (a->length == (int)lVar8 + 1) {
          lVar8 = lVar8 + 1;
          iVar3 = BIO_printf(bp,"%02x%c",(uint)*pbVar1,'\n');
          if (iVar3 < 1) {
            return 0;
          }
        }
        else {
          iVar3 = BIO_printf(bp,"%02x%c",(uint)*pbVar1,':');
          lVar8 = lVar8 + 1;
          if (iVar3 < 1) {
            return 0;
          }
        }
      }
    }
  }
  if (((uVar7 >> 3 & 1) == 0) &&
     (iVar3 = X509_signature_print(bp,pXVar9->signature,(ASN1_STRING *)0x0), iVar3 < 1)) {
    return 0;
  }
  if ((uVar7 >> 4 & 1) == 0) {
    iVar3 = BIO_printf(bp,"        Issuer:%c",param2);
    if (iVar3 < 1) {
      return 0;
    }
    pXVar4 = X509_get_issuer_name(x);
    iVar3 = X509_NAME_print_ex(bp,pXVar4,iVar2,nmflag);
    if (iVar3 < 0) {
      return 0;
    }
    iVar3 = BIO_write(bp,"\n",1);
    if (iVar3 < 1) {
      return 0;
    }
  }
  if ((uVar7 >> 5 & 1) == 0) {
    iVar3 = BIO_write(bp,"        Validity\n",0x11);
    if (iVar3 < 1) {
      return 0;
    }
    iVar3 = BIO_write(bp,"            Not Before: ",0x18);
    if (iVar3 < 1) {
      return 0;
    }
    iVar3 = ASN1_TIME_print(bp,x->cert_info->validity->notBefore);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = BIO_write(bp,"\n            Not After : ",0x19);
    if (iVar3 < 1) {
      return 0;
    }
    iVar3 = ASN1_TIME_print(bp,x->cert_info->validity->notAfter);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = BIO_write(bp,"\n",1);
    if (iVar3 < 1) {
      return 0;
    }
  }
  if ((uVar7 >> 6 & 1) == 0) {
    iVar3 = BIO_printf(bp,"        Subject:%c",param2);
    if (iVar3 < 1) {
      return 0;
    }
    pXVar4 = X509_get_subject_name(x);
    iVar2 = X509_NAME_print_ex(bp,pXVar4,iVar2,nmflag);
    if (iVar2 < 0) {
      return 0;
    }
    iVar2 = BIO_write(bp,"\n",1);
    if (iVar2 < 1) {
      return 0;
    }
  }
  if ((uVar7 >> 7 & 1) == 0) {
    iVar2 = BIO_write(bp,"        Subject Public Key Info:\n",0x21);
    if (iVar2 < 1) {
      return 0;
    }
    iVar2 = BIO_printf(bp,"%12sPublic Key Algorithm: ","");
    if (iVar2 < 1) {
      return 0;
    }
    iVar2 = i2a_ASN1_OBJECT(bp,pXVar9->key->algor->algorithm);
    if (iVar2 < 1) {
      return 0;
    }
    iVar2 = BIO_puts(bp,"\n");
    if (iVar2 < 1) {
      return 0;
    }
    pkey = X509_get_pubkey(x);
    if (pkey == (EVP_PKEY *)0x0) {
      BIO_printf(bp,"%12sUnable to load Public Key\n","");
      ERR_print_errors(bp);
    }
    else {
      EVP_PKEY_print_public(bp,pkey,0x10,(ASN1_PCTX *)0x0);
      EVP_PKEY_free(pkey);
    }
  }
  if (((uVar7 >> 0xc & 1) != 0) ||
     (((pXVar9->issuerUID == (ASN1_BIT_STRING *)0x0 ||
       ((iVar2 = BIO_printf(bp,"%8sIssuer Unique ID: ",""), 0 < iVar2 &&
        (iVar2 = X509_signature_dump(bp,pXVar9->issuerUID,0xc), iVar2 != 0)))) &&
      ((pXVar9->subjectUID == (ASN1_BIT_STRING *)0x0 ||
       ((iVar2 = BIO_printf(bp,"%8sSubject Unique ID: ",""), 0 < iVar2 &&
        (iVar2 = X509_signature_dump(bp,pXVar9->subjectUID,0xc), iVar2 != 0)))))))) {
    if ((uVar7 >> 8 & 1) == 0) {
      X509V3_extensions_print(bp,"X509v3 extensions",pXVar9->extensions,cflag,8);
    }
    if (((uVar7 >> 9 & 1) != 0) ||
       (iVar2 = X509_signature_print(bp,x->sig_alg,x->signature), 0 < iVar2)) {
      if ((uVar7 >> 10 & 1) == 0) {
        iVar2 = X509_CERT_AUX_print(bp,*(X509_CERT_AUX **)(x->sha1_hash + 8),0);
        return (uint)(iVar2 != 0);
      }
      return 1;
    }
  }
  return 0;
}

