// 功能：功能未能确认；可见对 BIO_write、ASN1_INTEGER_get 的调用。
// rea decompile_all
// name: FUN_002c0524
// address: 0x2c0524
// body: available
// range: 0x2c0524-0x2c0527 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

bool FUN_002c0524(BIO *param_1,X509 *param_2,ulong param_3,ulong param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  ASN1_INTEGER *a;
  X509_NAME *pXVar4;
  EVP_PKEY *pkey;
  char *pcVar5;
  uint uVar6;
  long lVar7;
  X509_CINF *pXVar8;
  undefined8 uVar9;
  
  if ((param_3 & 0xf0000) == 0x40000) {
    uVar9 = 10;
    iVar2 = 0xc;
  }
  else {
    iVar2 = 0x10;
    if (param_3 != 0) {
      iVar2 = 0;
    }
    uVar9 = 0x20;
  }
  pXVar8 = param_2->cert_info;
  uVar6 = (uint)param_4;
  if ((param_4 & 1) == 0) {
    iVar3 = BIO_write(param_1,"Certificate:\n",0xd);
    if (iVar3 < 1) {
      return false;
    }
    iVar3 = BIO_write(param_1,"    Data:\n",10);
    if (iVar3 < 1) {
      return false;
    }
  }
  if ((uVar6 >> 1 & 1) == 0) {
    lVar7 = ASN1_INTEGER_get(param_2->cert_info->version);
    iVar3 = BIO_printf(param_1,"%8sVersion: %lu (0x%lx)\n","",lVar7 + 1,lVar7);
    if (iVar3 < 1) {
      return false;
    }
  }
  if ((uVar6 >> 2 & 1) == 0) {
    iVar3 = BIO_write(param_1,"        Serial Number:",0x16);
    if (iVar3 < 1) {
      return false;
    }
    a = X509_get_serialNumber(param_2);
    if ((a->length < 8) || ((a->length == 8 && (-1 < (char)*a->data)))) {
      lVar7 = ASN1_INTEGER_get(a);
      pcVar5 = "";
      if (a->type == 0x102) {
        lVar7 = -lVar7;
        pcVar5 = "-";
      }
      iVar3 = BIO_printf(param_1," %s%lu (%s0x%lx)\n",pcVar5,lVar7,pcVar5,lVar7);
      if (iVar3 < 1) {
        return false;
      }
    }
    else {
      pcVar5 = "";
      if (a->type == 0x102) {
        pcVar5 = " (Negative)";
      }
      iVar3 = BIO_printf(param_1,"\n%12s%s","",pcVar5);
      if (iVar3 < 1) {
        return false;
      }
      lVar7 = 0;
      while( true ) {
        if (a->length <= (int)lVar7) break;
        pbVar1 = a->data + lVar7;
        if (a->length == (int)lVar7 + 1) {
          lVar7 = lVar7 + 1;
          iVar3 = BIO_printf(param_1,"%02x%c",(ulong)*pbVar1,10);
          if (iVar3 < 1) {
            return false;
          }
        }
        else {
          iVar3 = BIO_printf(param_1,"%02x%c",(ulong)*pbVar1,0x3a);
          lVar7 = lVar7 + 1;
          if (iVar3 < 1) {
            return false;
          }
        }
      }
    }
  }
  if (((uVar6 >> 3 & 1) == 0) &&
     (iVar3 = X509_signature_print(param_1,pXVar8->signature,(ASN1_STRING *)0x0), iVar3 < 1)) {
    return false;
  }
  if ((uVar6 >> 4 & 1) == 0) {
    iVar3 = BIO_printf(param_1,"        Issuer:%c",uVar9);
    if (iVar3 < 1) {
      return false;
    }
    pXVar4 = X509_get_issuer_name(param_2);
    iVar3 = X509_NAME_print_ex(param_1,pXVar4,iVar2,param_3);
    if (iVar3 < 0) {
      return false;
    }
    iVar3 = BIO_write(param_1,"\n",1);
    if (iVar3 < 1) {
      return false;
    }
  }
  if ((uVar6 >> 5 & 1) == 0) {
    iVar3 = BIO_write(param_1,"        Validity\n",0x11);
    if (iVar3 < 1) {
      return false;
    }
    iVar3 = BIO_write(param_1,"            Not Before: ",0x18);
    if (iVar3 < 1) {
      return false;
    }
    iVar3 = ASN1_TIME_print(param_1,param_2->cert_info->validity->notBefore);
    if (iVar3 == 0) {
      return false;
    }
    iVar3 = BIO_write(param_1,"\n            Not After : ",0x19);
    if (iVar3 < 1) {
      return false;
    }
    iVar3 = ASN1_TIME_print(param_1,param_2->cert_info->validity->notAfter);
    if (iVar3 == 0) {
      return false;
    }
    iVar3 = BIO_write(param_1,"\n",1);
    if (iVar3 < 1) {
      return false;
    }
  }
  if ((uVar6 >> 6 & 1) == 0) {
    iVar3 = BIO_printf(param_1,"        Subject:%c",uVar9);
    if (iVar3 < 1) {
      return false;
    }
    pXVar4 = X509_get_subject_name(param_2);
    iVar2 = X509_NAME_print_ex(param_1,pXVar4,iVar2,param_3);
    if (iVar2 < 0) {
      return false;
    }
    iVar2 = BIO_write(param_1,"\n",1);
    if (iVar2 < 1) {
      return false;
    }
  }
  if ((uVar6 >> 7 & 1) == 0) {
    iVar2 = BIO_write(param_1,"        Subject Public Key Info:\n",0x21);
    if (iVar2 < 1) {
      return false;
    }
    iVar2 = BIO_printf(param_1,"%12sPublic Key Algorithm: ","");
    if (iVar2 < 1) {
      return false;
    }
    iVar2 = i2a_ASN1_OBJECT(param_1,pXVar8->key->algor->algorithm);
    if (iVar2 < 1) {
      return false;
    }
    iVar2 = BIO_puts(param_1,"\n");
    if (iVar2 < 1) {
      return false;
    }
    pkey = X509_get_pubkey(param_2);
    if (pkey == (EVP_PKEY *)0x0) {
      BIO_printf(param_1,"%12sUnable to load Public Key\n","");
      ERR_print_errors(param_1);
    }
    else {
      EVP_PKEY_print_public(param_1,pkey,0x10,(ASN1_PCTX *)0x0);
      EVP_PKEY_free(pkey);
    }
  }
  if (((uVar6 >> 0xc & 1) != 0) ||
     (((pXVar8->issuerUID == (ASN1_BIT_STRING *)0x0 ||
       ((iVar2 = BIO_printf(param_1,"%8sIssuer Unique ID: ",""), 0 < iVar2 &&
        (iVar2 = X509_signature_dump(param_1,pXVar8->issuerUID,0xc), iVar2 != 0)))) &&
      ((pXVar8->subjectUID == (ASN1_BIT_STRING *)0x0 ||
       ((iVar2 = BIO_printf(param_1,"%8sSubject Unique ID: ",""), 0 < iVar2 &&
        (iVar2 = X509_signature_dump(param_1,pXVar8->subjectUID,0xc), iVar2 != 0)))))))) {
    if ((uVar6 >> 8 & 1) == 0) {
      X509V3_extensions_print(param_1,"X509v3 extensions",pXVar8->extensions,param_4,8);
    }
    if (((uVar6 >> 9 & 1) != 0) ||
       (iVar2 = X509_signature_print(param_1,param_2->sig_alg,param_2->signature), 0 < iVar2)) {
      if ((uVar6 >> 10 & 1) == 0) {
        iVar2 = X509_CERT_AUX_print(param_1,*(X509_CERT_AUX **)(param_2->sha1_hash + 8),0);
        return iVar2 != 0;
      }
      return true;
    }
  }
  return false;
}

