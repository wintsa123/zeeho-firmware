// 功能：功能未能确认；可见对 BIO_write、X509_get_version 的调用。
// rea decompile_all
// name: X509_print_ex
// address: 0x274924
// body: available
// range: 0x274924-0x274ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int X509_print_ex(BIO *bp,X509 *x,ulong nmflag,ulong cflag)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ASN1_INTEGER *a;
  X509_ALGOR *alg;
  X509_NAME *pXVar5;
  ASN1_TIME *pAVar6;
  X509_PUBKEY *pub;
  EVP_PKEY *pkey;
  stack_st_X509_EXTENSION *exts;
  char *pcVar7;
  uint uVar8;
  uchar param2;
  long lVar9;
  uchar param3;
  ASN1_STRING *local_10;
  ASN1_OBJECT *local_8;
  
  if ((nmflag & 0xf0000) == 0x40000) {
    param2 = '\n';
    iVar3 = 0xc;
  }
  else {
    iVar3 = 0x10;
    if (nmflag != 0) {
      iVar3 = 0;
    }
    param2 = ' ';
  }
  uVar8 = (uint)cflag;
  if (((cflag & 1) != 0) ||
     ((iVar2 = BIO_write(bp,"Certificate:\n",0xd), 0 < iVar2 &&
      (iVar2 = BIO_write(bp,"    Data:\n",10), 0 < iVar2)))) {
    if ((uVar8 >> 1 & 1) == 0) {
      uVar4 = X509_get_version(x);
      if (uVar4 < 3) {
        iVar2 = BIO_printf(bp,"%8sVersion: %ld (0x%lx)\n","",uVar4 + 1,uVar4);
      }
      else {
        iVar2 = BIO_printf(bp,"%8sVersion: Unknown (%ld)\n","",uVar4);
      }
      if (iVar2 < 1) goto LAB_00274d4c;
    }
    if ((uVar8 >> 2 & 1) == 0) {
      iVar2 = BIO_write(bp,"        Serial Number:",0x16);
      if (0 < iVar2) {
        a = X509_get_serialNumber(x);
        if (a->length < 9) {
          ERR_set_mark();
          uVar4 = ASN1_INTEGER_get(a);
          ERR_pop_to_mark();
          if (uVar4 != 0xffffffffffffffff) {
            if (a->type == 0x102) {
              pcVar7 = "-";
              uVar4 = -uVar4;
            }
            else {
              pcVar7 = "";
            }
            iVar2 = BIO_printf(bp," %s%lu (%s0x%lx)\n",pcVar7,uVar4,pcVar7,uVar4);
            if (0 < iVar2) goto LAB_00274a3c;
            goto LAB_00274d4c;
          }
        }
        pcVar7 = "";
        if (a->type == 0x102) {
          pcVar7 = " (Negative)";
        }
        iVar2 = BIO_printf(bp,"\n%12s%s","",pcVar7);
        if (0 < iVar2) {
          lVar9 = 0;
          do {
            if (a->length <= (int)lVar9) goto LAB_00274a3c;
            param3 = '\n';
            if (a->length != (int)lVar9 + 1) {
              param3 = ':';
            }
            pbVar1 = a->data + lVar9;
            lVar9 = lVar9 + 1;
            iVar2 = BIO_printf(bp,"%02x%c",(uint)*pbVar1,param3);
          } while (0 < iVar2);
        }
      }
    }
    else {
LAB_00274a3c:
      if ((uVar8 >> 3 & 1) == 0) {
        alg = (X509_ALGOR *)X509_get0_tbs_sigalg(x);
        iVar2 = BIO_puts(bp,"    ");
        if ((iVar2 < 1) || (iVar2 = X509_signature_print(bp,alg,(ASN1_STRING *)0x0), iVar2 < 1))
        goto LAB_00274d4c;
      }
      if ((uVar8 >> 4 & 1) == 0) {
        iVar2 = BIO_printf(bp,"        Issuer:%c",param2);
        if (0 < iVar2) {
          pXVar5 = X509_get_issuer_name(x);
          iVar2 = X509_NAME_print_ex(bp,pXVar5,iVar3,nmflag);
          if ((-1 < iVar2) && (iVar2 = BIO_write(bp,&DAT_002c779c,1), 0 < iVar2)) goto LAB_00274ad8;
        }
      }
      else {
LAB_00274ad8:
        if ((uVar8 >> 5 & 1) == 0) {
          iVar2 = BIO_write(bp,"        Validity\n",0x11);
          if ((0 < iVar2) && (iVar2 = BIO_write(bp,"            Not Before: ",0x18), 0 < iVar2)) {
            pAVar6 = (ASN1_TIME *)X509_get0_notBefore(x);
            iVar2 = ASN1_TIME_print(bp,pAVar6);
            if ((iVar2 != 0) && (iVar2 = BIO_write(bp,"\n            Not After : ",0x19), 0 < iVar2)
               ) {
              pAVar6 = (ASN1_TIME *)X509_get0_notAfter(x);
              iVar2 = ASN1_TIME_print(bp,pAVar6);
              if ((iVar2 != 0) && (iVar2 = BIO_write(bp,&DAT_002c779c,1), 0 < iVar2))
              goto LAB_00274b7c;
            }
          }
        }
        else {
LAB_00274b7c:
          if ((uVar8 >> 6 & 1) == 0) {
            iVar2 = BIO_printf(bp,"        Subject:%c",param2);
            if (0 < iVar2) {
              pXVar5 = X509_get_subject_name(x);
              iVar3 = X509_NAME_print_ex(bp,pXVar5,iVar3,nmflag);
              if ((-1 < iVar3) && (iVar3 = BIO_write(bp,&DAT_002c779c,1), 0 < iVar3))
              goto LAB_00274bd8;
            }
          }
          else {
LAB_00274bd8:
            if ((uVar8 >> 7 & 1) == 0) {
              pub = (X509_PUBKEY *)X509_get_X509_PUBKEY(x);
              X509_PUBKEY_get0_param(&local_8,(uchar **)0x0,(int *)0x0,(X509_ALGOR **)0x0,pub);
              iVar3 = BIO_write(bp,"        Subject Public Key Info:\n",0x21);
              if ((((iVar3 < 1) ||
                   (iVar3 = BIO_printf(bp,"%12sPublic Key Algorithm: ",""), iVar3 < 1)) ||
                  (iVar3 = i2a_ASN1_OBJECT(bp,local_8), iVar3 < 1)) ||
                 (iVar3 = BIO_puts(bp,"\n"), iVar3 < 1)) goto LAB_00274d4c;
              pkey = (EVP_PKEY *)X509_get0_pubkey(x);
              if (pkey == (EVP_PKEY *)0x0) {
                BIO_printf(bp,"%12sUnable to load Public Key\n","");
                ERR_print_errors(bp);
              }
              else {
                EVP_PKEY_print_public(bp,pkey,0x10,(ASN1_PCTX *)0x0);
              }
            }
            if (((uVar8 >> 0xc & 1) != 0) ||
               (((X509_get0_uids(x,&local_10,&local_8), local_10 == (ASN1_STRING *)0x0 ||
                 ((iVar3 = BIO_printf(bp,"%8sIssuer Unique ID: ",""), 0 < iVar3 &&
                  (iVar3 = X509_signature_dump(bp,local_10,0xc), iVar3 != 0)))) &&
                ((local_8 == (ASN1_OBJECT *)0x0 ||
                 ((iVar3 = BIO_printf(bp,"%8sSubject Unique ID: ",""), 0 < iVar3 &&
                  (iVar3 = X509_signature_dump(bp,(ASN1_STRING *)local_8,0xc), iVar3 != 0)))))))) {
              if ((uVar8 >> 8 & 1) == 0) {
                exts = (stack_st_X509_EXTENSION *)X509_get0_extensions(x);
                X509V3_extensions_print(bp,"X509v3 extensions",exts,cflag,8);
              }
              if ((uVar8 >> 9 & 1) == 0) {
                X509_get0_signature(&local_8,&local_10,x);
                iVar3 = X509_signature_print(bp,(X509_ALGOR *)local_10,(ASN1_STRING *)local_8);
                if (iVar3 < 1) goto LAB_00274d4c;
              }
              if ((uVar8 >> 10 & 1) == 0) {
                iVar3 = X509_aux_print(bp,x,0);
                uVar8 = (uint)(iVar3 != 0);
              }
              else {
                uVar8 = 1;
              }
              goto LAB_00274d50;
            }
          }
        }
      }
    }
  }
LAB_00274d4c:
  uVar8 = 0;
LAB_00274d50:
  CRYPTO_free((void *)0x0);
  return uVar8;
}

